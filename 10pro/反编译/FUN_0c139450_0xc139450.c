// FUN_0c139450 @ 0xc139450  (thumb)

uint FUN_0c139450(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0xffffffed;
  }
  else if (param_3 == 0) {
    uVar2 = 0xffffffea;
  }
  else if ((int)(((uint)*(ushort *)(param_1 + 0x1c) - (uint)*(byte *)(param_1 + 0x19)) - param_4) <
           (int)param_3) {
    uVar2 = 0xffffffa6;
  }
  else {
    iVar1 = FUN_0c136504(0);
    if ((iVar1 * 0xc4 < (int)param_3) || (iVar1 = FUN_0c13ca80(param_1,0), iVar1 != 0)) {
      uVar2 = 0xfffffff4;
    }
    else {
      FUN_0c136590(*(undefined4 *)(param_1 + 0x2c),param_4 & ~((int)param_4 >> 0x1f),0);
      uVar2 = FUN_0c1361f0(*(undefined4 *)(param_1 + 0x2c),param_2,param_3,param_4,0);
      if (param_3 != uVar2) {
        FUN_0c13cae0(param_1);
        return uVar2;
      }
      *(short *)(param_1 + 0x3a) = (short)uVar2;
      uVar2 = uVar2 & 0xffff;
    }
  }
  return uVar2;
}


