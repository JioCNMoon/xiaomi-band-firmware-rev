// FUN_0c541d58 @ 0xc541d58  (thumb)

/* WARNING: Instruction at (ram,0x0c541dd0) overlaps instruction at (ram,0x0c541dce)
    */

void FUN_0c541d58(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined8 uStack_80;
  char acStack_74 [8];
  undefined1 auStack_6c [32];
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  int iStack_44;
  
  if (in_ZR || in_NG != in_OV) {
    if (0xbc < unaff_r4) {
      param_3 = unaff_r4 << 0xd;
    }
    coprocessor_function(0xe,0xe,7,in_cr14,in_cr15,in_cr14);
    uVar1 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar1,0x2cbcdf3c);
    func_0x0c4c9188(uVar1,1,0xd9,0x6f);
    uVar2 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar2,0x2cbcdf68);
    func_0x0c4c9188(uVar2,9,0);
    uVar1 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar1,0x2cbcdf94);
    func_0x0c4c9188(uVar1,9,0);
    func_0x0c4c7bf0(uVar2,(param_2 % 0xc) * 300 + param_3 * 5);
    func_0x0c4c7bf0(uVar1,param_3 * 0x3c);
    return;
  }
  software_interrupt(0x68);
  software_interrupt(0x94);
  uStack_80 = FUN_0c131664(0,param_2,&stack0x000002ac);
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
    func_0x0c4c8ef0(uVar1,param_1,1,0x14);
    FUN_0c3ff898(uVar1,0x2010cf4c,0xff,0);
  }
  else {
    uVar1 = func_0x0c4c8f30(param_1);
    func_0x0c4c9490(uVar1,auStack_6c);
    func_0x0c4c8ef0(uVar1,param_1,1,0x11);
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
      func_0x0c4c8ef0(uVar2,uVar1,0x15,4);
      FUN_0c3ff898(uVar2,0x2010d00c,0xff,0);
    }
    else {
      func_0x0c4c8ef0(uVar2,uVar1,0x15,6);
      FUN_0c3ff898(uVar2,0x2010d000,0xff,0);
    }
  }
  return;
}


