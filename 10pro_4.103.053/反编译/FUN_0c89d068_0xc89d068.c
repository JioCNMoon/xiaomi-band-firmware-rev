// FUN_0c89d068 @ 0xc89d068  (thumb)

void FUN_0c89d068(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  *param_3 = param_1;
  param_3[1] = param_2;
  bVar1 = func_0x0c596100(param_1,param_2,0x59);
  *(byte *)(param_3 + 0x16) = bVar1;
  if (bVar1 < 3) {
    return;
  }
  uVar3 = func_0x0c596100(param_1,param_2,0x58);
  *(char *)((int)param_3 + 0x3a) = (char)((uint)uVar3 >> 0x10);
  *(short *)(param_3 + 0xe) = (short)uVar3;
  uVar3 = func_0x0c596100(param_1,param_2,0x5b);
  param_3[0x12] = uVar3;
  uVar3 = func_0x0c596100(param_1,param_2,0x5c);
  param_3[0x11] = uVar3;
  bVar1 = func_0x0c596100(param_1,param_2,0x5d);
  *(byte *)(param_3 + 0x17) = *(byte *)(param_3 + 0x17) & 0xf8 | bVar1 & 7;
  if (param_2 != 0) {
    uVar4 = func_0x0c596100(param_1,param_2,0x67);
    *(byte *)(param_3 + 0x17) = *(byte *)(param_3 + 0x17) & 199 | (byte)((uVar4 & 7) << 3);
  }
  uVar3 = func_0x0c596100(param_1,param_2,0x5a);
  param_3[0xb] = uVar3;
  uVar2 = func_0x0c596100(param_1,0,0x27);
  *(undefined1 *)((int)param_3 + 0x59) = uVar2;
  uVar2 = func_0x0c596100(param_1,param_2,0x5e);
  *(undefined1 *)((int)param_3 + 0x5a) = uVar2;
  return;
}


