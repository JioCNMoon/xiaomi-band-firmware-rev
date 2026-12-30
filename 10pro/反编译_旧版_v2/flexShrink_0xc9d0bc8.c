// flexShrink @ 0xc9d0bc8  (FUN_0c3a2658)

undefined4 flexShrink(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = func_0x0c9d5f6c();
  uVar5 = *param_3;
  if (uVar5 != 0) {
    uVar5 = uVar5 | (uVar4 & 0xf) << 0x13;
  }
  *param_4 = uVar5;
  uVar5 = param_3[1];
  if (uVar5 != 0) {
    uVar5 = uVar5 | (uVar4 & 0xf) << 0x13;
  }
  param_4[1] = uVar5;
  *(byte *)(param_4 + 2) = (byte)param_4[2] & 0xfe | (byte)param_3[2] & 1;
  bVar1 = (byte)param_4[2];
  bVar2 = (byte)((param_3[2] >> 1 & 1) << 1);
  *(byte *)(param_4 + 2) = bVar1 & 0xfd | bVar2;
  bVar3 = (byte)((param_3[2] >> 2 & 1) << 2);
  *(byte *)(param_4 + 2) = bVar1 & 0xf9 | bVar2 | bVar3;
  *(byte *)(param_4 + 2) = bVar1 & 0xf1 | bVar2 | bVar3 | (byte)((param_3[2] >> 3 & 1) << 3);
  *(undefined2 *)((int)param_4 + 10) = *(undefined2 *)((int)param_3 + 0x1e);
  param_4[3] = param_3[3];
  param_4[4] = param_3[4];
  *(short *)(param_4 + 5) = (short)param_3[5];
  *(undefined2 *)((int)param_4 + 0x16) = *(undefined2 *)((int)param_3 + 0x16);
  *(short *)(param_4 + 6) = (short)param_3[6];
  *(undefined2 *)((int)param_4 + 0x1a) = *(undefined2 *)((int)param_3 + 0x1a);
  if ((int)((uint)(byte)param_4[2] << 0x1e) < 0) {
    uVar5 = param_3[8];
    if (uVar5 != 0) {
      uVar5 = uVar5 | (uVar4 & 0xf) << 0x13;
    }
    param_4[7] = uVar5;
    *(short *)(param_4 + 8) = (short)param_3[9];
    *(undefined2 *)((int)param_4 + 0x22) = *(undefined2 *)((int)param_3 + 0x26);
  }
  return 0;
}


