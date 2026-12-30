// FUN_0c4b3d2c @ 0xc4b3d2c  (thumb)

void FUN_0c4b3d2c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  bool bVar5;
  undefined4 uStack00000000;
  int iStack00000004;
  
  iVar1 = *(int *)(unaff_r5 + 0x30);
  *(undefined1 *)(unaff_r7 + 8) = unaff_r8;
  *unaff_r6 = iVar1;
  *(uint *)(unaff_r7 + 4) =
       (uint)CONCAT12(*(undefined1 *)(unaff_r7 + 0x1b),*(undefined2 *)(unaff_r7 + 0x18)) |
       iVar1 << 0x18;
  iStack00000004 = unaff_r7 + 4;
  FUN_0c130d20(6,0x2cbaf5e0,0x2cb3b960,0x2cd260c0);
  iVar1 = sgateway(unaff_r5 + 0x180);
  uVar2 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar2,0x2010ce5c,0x99);
  func_0x0c4c8420(uVar2,0x130);
  func_0x0c4c8830(uVar2,2);
  func_0x0c4c8bf8(uVar2);
  if (iVar1 == 0x73a1) {
    uVar3 = 0x2cba8fd8;
    goto LAB_0c4b3dce;
  }
  if (iVar1 < 0x73a2) {
    if (iVar1 == 0x739f) {
      uVar3 = 0x2cba9014;
      goto LAB_0c4b3dce;
    }
    if (iVar1 == 0x73a0) {
      uVar3 = 0x2cba9028;
      goto LAB_0c4b3dce;
    }
  }
  else if (iVar1 == 0x823f) {
    uVar3 = 0x2cba9000;
    goto LAB_0c4b3dce;
  }
  uVar3 = 0x2cba8fec;
LAB_0c4b3dce:
  uVar3 = FUN_0c125c38(uVar3);
  func_0x0c4c8d60(uVar2,0x2cb446b0,uVar3,unaff_r7 + 4);
  func_0x0c4c9188(uVar2,2,0,0x18);
  uVar3 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar3,0x144);
  FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8bf8(uVar3,0);
  uVar4 = FUN_0c125c38(0x2cbaf608);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c9188(uVar3,2,0,0xad);
  func_0x0c4c8090(uVar3);
  iVar1 = func_0x0c4c79b0(uVar3);
  if (iVar1 < 0xfb) {
    if (iVar1 < 0xc9) {
      if (0xb4 < iVar1) {
        FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
      }
    }
    else {
      func_0x0c4c9188(uVar2,2,0,0x34);
      func_0x0c4c9188(uVar3,2,0,0x96);
    }
  }
  else {
    iVar1 = FUN_0c3fb858();
    if (iVar1 == 0x12) {
      FUN_0c3ff898(uVar3,0x2010cef8,0xff,0);
      func_0x0c4c9188(uVar3,2,0,0xaf);
    }
    else {
      FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
      func_0x0c4c9188(uVar2,2,0,0x34);
      func_0x0c4c9188(uVar3,2,0,0x82);
    }
  }
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar2,0x2cbaf620);
  func_0x0c4c9188(uVar2,2,0,0x1d6);
  uVar3 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar3,0x130);
  func_0x0c4c8d78(uVar3,0x4a,0);
  FUN_0c3ff898(uVar3,0x2010ce5c,0x99,0);
  uVar4 = FUN_0c125c38(0x2cbaf644);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8830(uVar3,2,0);
  uStack00000000 = 0xfffffffc;
  func_0x0c4c8ef0(uVar3,uVar2,0xb,0);
  if (cRam201136c4 == '\0') {
    uVar2 = func_0x0c4c81e0();
    func_0x0c4c8628(uVar2,0xb4,0x46);
    func_0x0c4c83f8(uVar2,0,0);
    func_0x0c4c89c0(uVar2,0,0);
    func_0x0c4c7c60(uVar2,0,0);
    func_0x0c4c80a0(uVar2,0,0);
    func_0x0c4c93c0(uVar2,0,0);
    func_0x0c4c8770(uVar2,0,0);
    func_0x0c4c91b0(uVar2,0x10);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c83f0(uVar2,&UNK_0c5732b5,4,0);
    func_0x0c4c9188(uVar2,2,0,0);
  }
  else {
    FUN_0c130d20(4,0x2cbaf658,0x2cb3b960,0x2cd260c0);
  }
  FUN_0c4b36b4();
  FUN_0c125c38(0x2cbaf690);
  uVar2 = FUN_0c4b3a20();
  func_0x0c4c9188(uVar2,2,0,0x2d6);
  func_0x0c4c83f0(uVar2,&UNK_0c573315,7,0);
  FUN_0c125c38(0x2cbaf6a4);
  uVar3 = FUN_0c4b3a20();
  uStack00000000 = 8;
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
  func_0x0c4c83f0(uVar3,&UNK_0c573315,7,1);
  func_0x0c4c93c0();
  iVar1 = func_0x0c4c81d8();
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      uVar2 = *(undefined4 *)(**(int **)(unaff_r4 + 8) + iVar1 * 4);
      func_0x0c4c8960(uVar2,0x4000);
      FUN_0c4b3a98(uVar2);
      bVar5 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar5);
  }
  return;
}


