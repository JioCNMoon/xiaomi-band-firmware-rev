// FUN_0c008b1c @ 0xc008b1c  (thumb)

void FUN_0c008b1c(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = (int)cRam20082c7e;
  sVar3 = (short)cRam20082c82;
  FUN_0c006454(0x312e,&stack0xffffffe6,param_3,0x20082c82,param_1,param_2);
  uVar1 = UnsignedSaturate(iVar2 + param_1,9);
  UnsignedDoesSaturate(iVar2 + param_1,9);
  FUN_0c006504(0x312e);
  FUN_0c006454(0x312f,&stack0xffffffe6);
  FUN_0c006504(0x312f);
  FUN_0c006454(0x3130,&stack0xffffffe6);
  FUN_0c006504(0x3130);
  if ((uint)(ushort)(sVar3 + 0x8a) < (uVar1 & 0xffff)) {
    uRam20095c44 = uRam20095c44 | 4;
  }
  else {
    uRam20095c44 = uRam20095c44 & 0xfffb;
  }
  return;
}


