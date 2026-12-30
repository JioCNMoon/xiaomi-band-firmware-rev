// FUN_0c541e08 @ 0xc541e08  (thumb)

void FUN_0c541e08(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_80;
  char acStack_74 [8];
  undefined1 auStack_6c [32];
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  int iStack_44;
  
  uStack_80 = FUN_0c131664(0);
  FUN_0c1349ac(&uStack_80,auStack_4c);
  func_0x0c4c8980(auStack_6c,0,0x20);
  readjust_scroll(acStack_74,10);
  if (acStack_74[0] == '\x01') {
    if (iStack_44 < 0xc) {
      FUN_0c12a83c(auStack_6c,0x2cbcbd18);
      iVar4 = iStack_44;
    }
    else {
      iVar4 = iStack_44 % 0xc;
      if (iVar4 == 0) {
        iVar4 = 0xc;
      }
      FUN_0c12a83c(auStack_6c,0x2cbcbd18,iVar4,uStack_48);
      iVar4 = iStack_44;
    }
  }
  else {
    FUN_0c12a83c(auStack_6c,0x2cbe5ea4,iStack_44,uStack_48);
    iVar4 = iStack_44;
  }
  if (param_2 == 1) {
    FUN_0c541d64(param_1,iVar4,uStack_48);
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c4c9490(uVar1,auStack_6c);
    func_0x0c4c8ef0(uVar1,param_1,1,0x14,0x28);
    FUN_0c3ff898(uVar1,0x2010cf4c,0xff,0);
  }
  else {
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c4c9490(uVar1,auStack_6c);
    func_0x0c4c8ef0(uVar1,param_1,1,0x11,0x92);
    FUN_0c3ff898(uVar1,0x2010d06c,0xff,0);
  }
  if (acStack_74[0] == '\x01') {
    uVar2 = func_0x0c4c8f30(param_1);
    if (iVar4 < 0xc) {
      uVar3 = 0x2cbcdd28;
    }
    else {
      uVar3 = 0x2cbcdd38;
    }
    uVar3 = FUN_0c125c38(uVar3);
    func_0x0c4c9490(uVar2,uVar3);
    if (param_2 == 2) {
      func_0x0c4c8ef0(uVar2,uVar1,0x15,4,0xffffffef);
      FUN_0c3ff898(uVar2,0x2010d00c,0xff,0);
    }
    else {
      func_0x0c4c8ef0(uVar2,uVar1,0x15,6,0xfffffff1);
      FUN_0c3ff898(uVar2,0x2010d000,0xff,0);
    }
  }
  return;
}


