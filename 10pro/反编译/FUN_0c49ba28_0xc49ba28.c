// FUN_0c49ba28 @ 0xc49ba28  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c49ba28(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  if (unaff_r4 != 0) {
    *(int *)param_1 = param_1;
    *(undefined4 *)(param_1 + 4) = param_3;
    *(undefined4 *)(param_1 + 8) = unaff_r6;
    *(undefined4 *)(param_1 + 0xc) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c4c9188(uRam201127c4,2,0,0x38,param_3);
  FUN_0c130d20(6,0x2cbab688,0x2cbab674,0x2cd24cf4,param_1,uRam201128e8);
  if (cRam200d2e3c == '\0') {
    func_0x0c4c8960(uRam201127c4,1);
  }
  iVar1 = FUN_0c9dcf28();
  if ((iVar1 == 0) || (iVar1 = FUN_0c9e0990(), iVar1 != 0)) {
    func_0x0c4c8960(uRam201127c4,1);
  }
  else {
    iVar1 = FUN_0c9dcf28();
    if (iVar1 == 0) {
      func_0x0c4c8960(uRam201127c4,1);
      uRam201127cc = 1;
    }
    else if (cRam200d2e3c != '\0') {
      uVar2 = FUN_0c125c38(0x2cbab6b8);
      FUN_0c12a8bc(0x201127d0,0x24,uVar2);
      func_0x0c4c9490(uRam201127c4,0x201127d0);
      iVar1 = FUN_0c3fb858();
      if ((iVar1 == 0x19) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x15)) {
        uVar2 = uRam201127c4;
        uVar3 = FUN_0c125c38(0x2cbab6b8);
        func_0x0c4c9490(uVar2,uVar3);
      }
      uVar2 = uRam201127c4;
      uVar3 = Keyboard(0x2010ce5c);
      func_0x0c4c8e78(uVar2,uVar3,0);
      func_0x0c4c91b0(uRam201127c4,1);
      iVar1 = FUN_0c3fb834();
      if (iVar1 != 0) {
        func_0x0c4c8830(uRam201127c4,3,0);
      }
    }
  }
  iVar1 = func_0x0c4c81c0(uRam201127c4,1);
  if (iVar1 == 0) {
    func_0x0c4c8ef0(iRam201127b0,uRam201127c4,0xe,0,8);
  }
  else {
    func_0x0c4c9188(iRam201127b0,2,0,0x38);
  }
  func_0x0c4c8ef0(uRam201127c8,iRam201127b0,0xe,0,8);
  func_0x0c4c8ef0(iRam201127b4,uRam201127c8,0xe,0,0x10);
  func_0x0c4c8ef0(uRam201127b8,iRam201127b4,0xe,0,8);
  func_0x0c4c8ef0(uRam201127bc,uRam201127b8,0xe,0,8);
  func_0x0c4c8ef0(uRam201127c0,uRam201127bc,0xe,0,8);
  iVar1 = iRam201127b0;
  if (*(int *)(iRam201127b0 + 0x50) != 0) {
    uVar2 = func_0x0c4c8150();
    func_0x0c4c8518(*(undefined4 *)(iVar1 + 0x50),uVar2);
    if (cRam200d2e3c == '\0') {
      func_0x0c4c9288(*(undefined4 *)(iVar1 + 0x50),2);
    }
    else {
      func_0x0c4c9288(*(undefined4 *)(iVar1 + 0x50),3);
    }
  }
  iVar1 = iRam201127b4;
  if (*(int *)(iRam201127b4 + 0x50) != 0) {
    uVar2 = func_0x0c4c8150();
    func_0x0c4c8518(*(undefined4 *)(iVar1 + 0x50),uVar2);
    if (cRam200d2e58 == '\0') {
      func_0x0c4c9288(*(undefined4 *)(iVar1 + 0x50),2);
    }
    else {
      func_0x0c4c9288(*(undefined4 *)(iVar1 + 0x50),3);
    }
  }
  iVar1 = FUN_0c9e0990();
  if (iVar1 != 0) {
    func_0x0c4c91b0();
    func_0x0c4c91b0(uRam201127bc,1);
    func_0x0c4c91b0(uRam201127c0,1);
    return;
  }
  func_0x0c4c8960(uRam201127b8,1);
  func_0x0c4c8960(uRam201127bc,1);
  func_0x0c4c8960(uRam201127c0,1);
  func_0x0c4c8800(uRam201128e0,0,0,1);
  return;
}


