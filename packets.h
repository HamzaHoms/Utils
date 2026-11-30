/*
 * packets.h
 *
 *  Created on: Nov 28, 2026
 *      Author: Hamza
 */

#ifndef PACKETS_H_
#define PACKETS_H_

#define MAX_PACKET_SIZE 255


typedef struct
{
  uint32_t _size;
  uint8_t* _dp;
} Packet_t;

Packet_t CreatePacket(uint32_t size, uint8_t* data, uint32_t data_len);
void FreePacket(Packet_t packet);

void WritePacket(Packet_t packet);
void ReadPacket(Packet_t packet, uint8_t* buf, uint32_t buf_size);

#endif /* PACKETS_H_ */
