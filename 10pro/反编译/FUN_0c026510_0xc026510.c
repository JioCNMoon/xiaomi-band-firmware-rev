// FUN_0c026510 @ 0xc026510  (FUN_0c3a2658)

void FUN_0c026510(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  
  iVar2 = (int)cRam200b2787;
  sVar3 = (short)cRam200b2782;
  func_0x0c023edc(0x312e,&stack0xffffffee,param_3,0x200b2782,param_1,param_2);
  uVar1 = UnsignedSaturate(iVar2 + param_1,9);
  UnsignedDoesSaturate(iVar2 + param_1,9);
  func_0x0c023f8c(0x312e);
  func_0x0c023edc(0x312f,&stack0xffffffee);
  func_0x0c023f8c(0x312f);
  func_0x0c023edc(0x3130,&stack0xffffffee);
  func_0x0c023f8c(0x3130);
  if ((uint)(ushort)(sVar3 + 0x8a) < (uVar1 & 0xffff)) {
    uRam200c7880 = uRam200c7880 | 4;
  }
  else {
    uRam200c7880 = uRam200c7880 & 0xfffb;
  }
  return;
}


