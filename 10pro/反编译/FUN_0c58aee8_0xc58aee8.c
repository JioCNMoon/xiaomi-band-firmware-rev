// FUN_0c58aee8 @ 0xc58aee8  (thumb)

void FUN_0c58aee8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_r4;
  undefined4 uVar5;
  int unaff_r5;
  char *unaff_r10;
  int iStack00000000;
  int iStack0000000c;
  
  iStack00000000 = param_4;
  iStack0000000c = param_3;
  FUN_0c98ae7c();
  func_0x0c4c93c0(*(undefined4 *)(*unaff_r4 + 0x1c),10,0x70000);
  iVar2 = FUN_0c98ac84();
  iVar3 = FUN_0c98acc8();
  if (*unaff_r10 == '\0') {
    if (iVar2 < unaff_r5) {
      FUN_0c98abcc();
    }
    else if (unaff_r5 < iVar3) {
      FUN_0c98abcc();
    }
  }
  else if (iVar2 != unaff_r5) {
    FUN_0c98abcc();
    *unaff_r10 = '\0';
  }
  iVar3 = FUN_0c134990();
  iVar4 = *(int *)(iVar3 + 4);
  iVar3 = *(int *)(iVar3 + 8);
  FUN_0c98e298();
  iStack00000000 = iVar4 / 0x3c + iVar3;
  iStack0000000c = iVar2;
  FUN_0c130d20(6,0x2cbe12e8,0x2cbe1664,0x2cd3bcd8);
  iVar2 = func_0x0c4c81c0(*(undefined4 *)(*unaff_r4 + 0x20),1);
  if (iVar2 != 0) {
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0x20),1);
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 0x18),1);
  }
  func_0x0c4c7af8(*(undefined4 *)(*unaff_r4 + 0x18),0,0x2cbbd668);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),1,6,0xce);
  iVar2 = FUN_0c3fb858();
  if ((iVar2 == 9) || (iVar2 == 0x12)) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),3,0xfffffffa,0xce);
  }
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x20);
  uVar1 = FUN_0c125c38(0x2cbd9580);
  func_0x0c4c9490(uVar5,uVar1);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x20),1,10,0x123);
  }
  else {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x20),3,0xfffffff6,0x123);
  }
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x24),2,0,0x154);
  return;
}


