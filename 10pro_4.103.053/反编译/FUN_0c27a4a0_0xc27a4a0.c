// FUN_0c27a4a0 @ 0xc27a4a0  (thumb)

void FUN_0c27a4a0(int param_1,uint *param_2)

{
  uint uVar1;
  
  *param_2 = *(uint *)(param_1 + 0x8c) & 0xffff00ff | (*(uint *)(param_1 + 0x88) & 0xff) << 8;
  param_2[1] = 0;
  param_2[2] = (uint)*(ushort *)(param_1 + 0x1c);
  param_2[3] = 0;
  param_2[4] = *(uint *)(param_1 + 0x10);
  param_2[5] = 0;
  param_2[6] = *(uint *)(param_1 + 0x14);
  param_2[7] = 0;
  param_2[8] = *(uint *)(param_1 + 0x18);
  param_2[9] = 0;
  param_2[10] = *(uint *)(param_1 + 0x84) & 0xffff00ff | (*(uint *)(param_1 + 0x80) & 0xff) << 8;
  param_2[0xb] = 0;
  *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_2 + 0xe) = *(undefined8 *)(param_1 + 0x28);
  param_2[0x10] = *(uint *)(param_1 + 4);
  param_2[0x11] = 0;
  uVar1 = *(uint *)(param_1 + 0x34);
  param_2[0x12] = *(uint *)(param_1 + 0x30);
  param_2[0x13] = uVar1;
  uVar1 = *(uint *)(param_1 + 0x44);
  param_2[0x18] = *(uint *)(param_1 + 0x40);
  param_2[0x19] = uVar1;
  param_2[0x1a] = *(uint *)(param_1 + 0x48);
  uVar1 = *(uint *)(param_1 + 0x74);
  param_2[0x1c] = *(uint *)(param_1 + 0x70);
  param_2[0x1d] = uVar1;
  param_2[0x1e] = *(uint *)(param_1 + 0x78);
  uVar1 = *(uint *)(param_1 + 100);
  param_2[0x20] = *(uint *)(param_1 + 0x60);
  param_2[0x21] = uVar1;
  param_2[0x22] = *(uint *)(param_1 + 0x68);
  uVar1 = *(uint *)(param_1 + 0x54);
  param_2[0x24] = *(uint *)(param_1 + 0x50);
  param_2[0x25] = uVar1;
  uVar1 = *(uint *)(param_1 + 0x58);
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x26] = uVar1;
  return;
}


