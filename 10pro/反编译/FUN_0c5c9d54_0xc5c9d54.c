// FUN_0c5c9d54 @ 0xc5c9d54  (thumb)

void FUN_0c5c9d54(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c130d20(7,0x2cbf2b44);
  if (*(char *)(param_1 + 0x6c) == '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    FUN_0c130d20(7,0x2cbf2b60);
    return;
  }
  FUN_0c130d20(7,0x2cbf20fc);
  uVar4 = *(undefined4 *)(param_1 + 0x7c);
  iVar1 = FUN_0c13083c(uVar4,0x2cbf2b78);
  if (iVar1 == 0) {
    iVar1 = FUN_0c13083c(uVar4,0x2cbf2b80);
    if (iVar1 == 0) {
      FUN_0c5c99a8(param_1 + 0x70);
      return;
    }
    func_0x0c4c8960(iRam2012043c,0x10);
    func_0x0c4c84c8(iRam2012043c,0xc);
    iVar1 = func_0x0c4c81d8(iRam2012043c);
    iVar2 = func_0x0c4c81e0(iRam2012043c,0);
    if (iVar2 == 0) {
      return;
    }
    func_0x0c4c84c8(iVar2,0xc);
    func_0x0c4c8500(iVar2,0x18,0);
    func_0x0c4c8628(iVar2,0x144,0x200007d1);
    func_0x0c4c8cb8(iVar2,0xffffff,0);
    func_0x0c4c83f8(iVar2,0x19,0);
    func_0x0c4c93c0(iVar2,0x14,0);
    func_0x0c4c8240(iVar2,0);
    func_0x0c4c8770(iVar2,0,0);
    uVar4 = func_0x0c4c86e0(iRam2012043c,iVar1 + -2);
    func_0x0c4c8ef0(iVar2,uVar4,0xe,0,0x10);
    func_0x0c4c9550(iVar2,0);
    if (*(int *)(*(int *)(param_1 + 0x74) + 0x10) != 0) {
      uVar4 = func_0x0c4c8f30(iVar2);
      uVar3 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar4,uVar3,0);
      func_0x0c4c8a70(uVar4,0xffffff,0);
      func_0x0c4c8da0(uVar4,0xff,0);
      func_0x0c4c8bf8(uVar4,0);
      func_0x0c4c8420(uVar4,0x130);
      func_0x0c4c8830(uVar4,1,0);
      func_0x0c4c9188(uVar4,2,0,0);
      func_0x0c4c9490(uVar4,*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10));
      FUN_0c5cc444(uVar4);
      FUN_0c130d20(6,0x2cbf2b88);
      FUN_0c130d20(7,0x2cbf2188,*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10));
    }
    uVar4 = FUN_0c5c4ec0(iRam2012043c,iVar2);
    func_0x0c4c9550(uVar4,0);
    return;
  }
  if (iRam2012043c == 0) {
    return;
  }
  if (cRam20121110 == '\0') {
    func_0x0c4c8a30();
    func_0x0c4c8960(iRam2012043c,0x10);
    uVar4 = func_0x0c4c8f30(iRam2012043c);
    FwErrCode(uVar4,0);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    func_0x0c4c8da0(uVar4,0x99,0);
    func_0x0c4c8bf8(uVar4,0);
    func_0x0c4c8420(uVar4,0x130);
    func_0x0c4c8830(uVar4,2,0);
    func_0x0c4c9188(uVar4,2,0,0x3c);
    func_0x0c4c9490(uVar4,0x20121cdc);
  }
  else {
    uVar4 = 0;
  }
  iVar1 = func_0x0c4c81d8(iRam2012043c);
  iVar2 = func_0x0c4c81e0(iRam2012043c,0);
  if (iVar2 == 0) {
    return;
  }
  func_0x0c4c8500(iVar2,0x18,0);
  func_0x0c4c8628(iVar2,0x144,0x200007d1);
  func_0x0c4c8cb8(iVar2,0xffffff,0);
  func_0x0c4c83f8(iVar2,0x19,0);
  func_0x0c4c93c0(iVar2,0x14,0);
  func_0x0c4c8240(iVar2,0);
  func_0x0c4c8770(iVar2,0);
  if (cRam20121110 == '\0') {
    func_0x0c4c8ef0(iVar2,uVar4,0xe,0,10);
  }
  else {
    uVar4 = func_0x0c4c86e0(iRam2012043c,iVar1 + -2);
    func_0x0c4c8ef0(iVar2,uVar4,0xe,0,10);
  }
  if (**(int **)(param_1 + 0x74) == 0) {
    if ((*(int **)(param_1 + 0x74))[4] == 0) goto LAB_0c5c9f14;
    uVar4 = func_0x0c4c8f30(iVar2);
    CheckRegActual(uVar4,0);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    func_0x0c4c8da0(uVar4,0x99,0);
    func_0x0c4c8bf8(uVar4,0);
    func_0x0c4c8420(uVar4,0x172);
    func_0x0c4c8830(uVar4,1,0);
  }
  else {
    iVar1 = func_0x0c4c8f30(iVar2);
    FwErrCode(iVar1,0);
    func_0x0c4c8a70(iVar1,0xffffff,0);
    func_0x0c4c8da0(iVar1,0xff,0);
    func_0x0c4c8bf8(iVar1,0);
    func_0x0c4c8420(iVar1,0x130);
    func_0x0c4c8830(iVar1,1,0);
    func_0x0c4c9188(iVar1,1,0x18,0);
    func_0x0c4c9490(iVar1,**(undefined4 **)(param_1 + 0x74));
    FUN_0c130d20(7,0x2cbf2244,**(undefined4 **)(param_1 + 0x74));
    if (*(int *)(*(int *)(param_1 + 0x74) + 0x10) == 0) goto LAB_0c5c9f14;
    uVar4 = func_0x0c4c8f30(iVar2);
    CheckRegActual(uVar4,0);
    func_0x0c4c8a70(uVar4,0xffffff,0);
    func_0x0c4c8da0(uVar4,0x99,0);
    func_0x0c4c8bf8(uVar4,0);
    func_0x0c4c8420(uVar4,0x172);
    func_0x0c4c8830(uVar4,1,0);
    if (iVar1 != 0) {
      func_0x0c4c8ef0(uVar4,iVar1,0xd,0,0);
    }
  }
  func_0x0c4c9490(uVar4,*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10));
  FUN_0c130d20(7,0x2cbf2188,*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10));
LAB_0c5c9f14:
  uVar4 = FUN_0c5c4ec0(iRam2012043c,iVar2);
  func_0x0c4c9550(uVar4,0);
  func_0x0c4c9550(iVar2,0);
  if (cRam20121110 == '\0') {
    lvx_imgbar(iRam2012043c);
  }
  return;
}


