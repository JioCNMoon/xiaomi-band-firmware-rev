// FUN_0c096f86 @ 0xc096f86  (thumb)

void FUN_0c096f86(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  *param_2 = *param_1;
  param_2[1] = 0;
  param_2[2] = param_1[2];
  param_2[3] = 0;
  param_2[4] = (uint)*(ushort *)(param_1 + 3);
  param_2[5] = 0;
  sVar1 = *(short *)((int)param_1 + 0xe);
  param_2[6] = (int)sVar1;
  param_2[7] = (int)sVar1 >> 0x1f;
  sVar1 = *(short *)(param_1 + 4);
  param_2[8] = (int)sVar1;
  param_2[9] = (int)sVar1 >> 0x1f;
  param_2[10] = param_1[5];
  param_2[0xb] = 0;
  param_2[0xc] = (uint)*(ushort *)(param_1 + 1);
  param_2[0xd] = 0;
  uVar2 = param_1[7];
  param_2[0xe] = param_1[6];
  param_2[0xf] = uVar2;
  sVar1 = *(short *)(param_1 + 0x14);
  param_2[0x10] = (int)sVar1;
  param_2[0x11] = (int)sVar1 >> 0x1f;
  uVar2 = param_1[0x17];
  param_2[0x12] = param_1[0x16];
  param_2[0x13] = uVar2;
  param_2[0x18] = param_1[8];
  param_2[0x19] = 0;
  param_2[0x1a] = param_1[0xc];
  param_2[0x1b] = 0;
  param_2[0x1c] = param_1[0x10];
  param_2[0x1d] = 0;
  param_2[0x1e] = param_1[0x10];
  param_2[0x1f] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  return;
}


