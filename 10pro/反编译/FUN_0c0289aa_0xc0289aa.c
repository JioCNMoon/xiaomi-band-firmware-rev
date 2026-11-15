// FUN_0c0289aa @ 0xc0289aa  (FUN_0c3a2658)

void FUN_0c0289aa(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char in_ZR;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (in_ZR != '\0') {
    func_0x0c028c48(0x11,0x2009e1a0,0x200b0898);
    uVar4 = func_0x0c02933c(0x200b087a,0x3da,0x2009e1cf);
  }
  uRam200b08b6 = (undefined1)uVar4;
  bVar1 = (int)uVar4 == 0;
  if (bVar1) {
    iVar2 = 0x89;
  }
  else {
    iVar2 = 0x70;
  }
  uRam200b08d6 = (undefined2)iVar2;
  iVar3 = (int)sRam200b2784;
  func_0x0c023edc(0x3133,&stack0xfffffff6,0x200b2784,iVar2,bVar1,(int)((ulonglong)uVar4 >> 0x20));
  UnsignedSaturate(iVar3 + iVar2,9);
  UnsignedDoesSaturate(iVar3 + iVar2,9);
  func_0x0c023f8c(0x3133);
  return;
}


