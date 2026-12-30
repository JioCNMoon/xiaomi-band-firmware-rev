// FUN_0c3da77c @ 0xc3da77c  (thumb)

undefined4 FUN_0c3da77c(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = *param_3;
  if (uVar2 != 0) {
    uVar2 = uVar2 | (bRam200d6ce8 & 0xf) << 0x13;
  }
  *param_4 = uVar2;
  uVar2 = param_4[1];
  bVar1 = (byte)(param_3[5] >> 2) & 1;
  *(byte *)(param_4 + 1) = (byte)uVar2 & 0xfe | bVar1;
  *(byte *)(param_4 + 1) = (byte)uVar2 & 0xfc | bVar1 | (byte)((param_3[5] >> 3 & 1) << 1);
  param_4[2] = param_3[1];
  param_4[3] = param_3[2];
  *(short *)(param_4 + 4) = (short)param_3[3];
  *(undefined2 *)((int)param_4 + 0x12) = *(undefined2 *)((int)param_3 + 0xe);
  *(short *)(param_4 + 5) = (short)param_3[4];
  *(undefined2 *)((int)param_4 + 0x16) = *(undefined2 *)((int)param_3 + 0x12);
  return 0;
}


