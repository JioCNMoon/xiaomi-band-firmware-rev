// FUN_0c824db4 @ 0xc824db4  (thumb)

int FUN_0c824db4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [36];
  
  iVar1 = FUN_0ca4eea8(param_1,0x2ccb16d8,0x17);
  if (iVar1 == 0) {
    if ((*(char *)(param_1 + 0x17) != ':') || (iVar1 = FUN_0ca4803c(param_1 + 0x18), iVar1 < 1)) {
      iVar1 = 0x150;
    }
    iVar1 = FUN_0c81ea28(iVar1);
    if (iVar1 != 0) {
      iVar2 = FUN_0c20010c();
      if (iVar2 != 0) {
        FUN_0ca46938(auStack_38,0x20,0x2cc4c484,iVar1);
        FUN_0c1ffbe0(iVar2,0x2cc6836c,auStack_38);
        return iVar2;
      }
      FUN_0c81eb1c(iVar1);
    }
  }
  iVar1 = func_0x0c597140(param_1,0x2cc75e6c);
  if (iVar1 == 0) {
    iVar1 = FUN_0c20010c();
    if (iVar1 != 0) {
      uVar3 = FUN_0c81eacc();
      FUN_0c1ffa50(iVar1,0x2ccd3afc,uVar3);
      return iVar1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


