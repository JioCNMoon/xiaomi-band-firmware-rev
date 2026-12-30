// FUN_0c5d3240 @ 0xc5d3240  (thumb)

void FUN_0c5d3240(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uVar5;
  int unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 0x3c) = param_1;
  *(int *)(unaff_r7 + 0x40) = unaff_r4;
  iVar1 = FUN_0c5d0898();
  if ((iVar1 != 0) &&
     ((*(char *)(unaff_r4 + 0x11) == '\x10' || (*(char *)(unaff_r4 + 0x11) == '\x15')))) {
    unaff_r8 = FUN_0c125c38(uRam2cd413f0);
    FUN_0c125c38(uRam2cd413e8);
    uVar3 = FUN_0c125c38(0x2cbbdac0);
    *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
    *(undefined **)(unaff_r7 + 0x24) = &UNK_0c693825;
  }
  iVar1 = FUN_0c5d0898();
  if ((iVar1 != 0) && (*(char *)(unaff_r4 + 0x11) == '\x11')) {
    unaff_r8 = FUN_0c125c38(uRam2cd413f0);
    FUN_0c125c38(uRam2cd413ec);
  }
  iVar1 = defineProperties();
  if (unaff_r9 != 8) {
    FUN_0c40a130(iVar1,1,0x2cb974dc,unaff_r8);
    uVar3 = *(undefined4 *)(iVar1 + 0x4c);
    uVar5 = *(undefined4 *)(iVar1 + 0x54);
    iVar2 = *(int *)(iVar1 + 0x58);
    func_0x0c4c9188(uVar3,2,0,0x18);
    func_0x0c4c8420(uVar5,0x144);
    func_0x0c4c8ef0(uVar5,uVar3,0xe,0);
    if (iVar2 == 0) {
      uVar4 = *(undefined4 *)(iVar1 + 0x68);
      uVar3 = *(undefined4 *)(iVar1 + 0x6c);
      func_0x0c4c8628(uVar4,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 8) = 0x2222;
      *(undefined1 *)(unaff_r7 + 10) = 0x22;
      func_0x0c4c8cb8(uVar4,*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c8628(uVar3,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
      func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
      func_0x0c4c8ef0(uVar4,uVar5,0xe,0);
    }
    else {
      func_0x0c4c8420(iVar2,0x144);
      *(undefined1 *)(unaff_r7 + 6) = 0xe5;
      *(undefined2 *)(unaff_r7 + 4) = 0xe5e5;
      func_0x0c4c8a70(iVar2,*(undefined4 *)(unaff_r7 + 4),0);
      uVar3 = Keyboard(0x2010ce2c);
      func_0x0c4c8e78(iVar2,uVar3,0);
      func_0x0c4c8ef0(iVar2,uVar5,0xe,0);
      uVar4 = *(undefined4 *)(iVar1 + 0x68);
      uVar3 = *(undefined4 *)(iVar1 + 0x6c);
      func_0x0c4c8628(uVar4,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 8) = 0x2222;
      *(undefined1 *)(unaff_r7 + 10) = 0x22;
      func_0x0c4c8cb8(uVar4,*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c8628(uVar3,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
      func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
      func_0x0c4c8ef0(uVar4,iVar2,0xe,0);
    }
    func_0x0c4c8ef0(uVar3,uVar4,0xe,0);
    return;
  }
  FUN_0c40a130(iVar1,1,0x2cb974dc,unaff_r8);
  uVar5 = *(undefined4 *)(iVar1 + 0x4c);
  uVar3 = *(undefined4 *)(iVar1 + 0x54);
  iVar2 = *(int *)(iVar1 + 0x58);
  func_0x0c4c9188(uVar5,2,0,0x18);
  func_0x0c4c8420(uVar3,0x144);
  func_0x0c4c8ef0(uVar3,uVar5,0xe,0);
  if (iVar2 != 0) {
    func_0x0c4c8420(iVar2,0x144);
    *(undefined2 *)(unaff_r7 + 4) = 0xe5e5;
    *(undefined1 *)(unaff_r7 + 6) = 0xe5;
    func_0x0c4c8a70(iVar2,*(undefined4 *)(unaff_r7 + 4),0);
    uVar5 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(iVar2,uVar5,0);
    func_0x0c4c8ef0(iVar2,uVar3,0xe,0);
    uVar3 = *(undefined4 *)(iVar1 + 0x68);
    func_0x0c4c8628(uVar3,0x144,0x58);
    func_0x0c4c8ef0(uVar3,iVar2,0xe,0);
    return;
  }
  uVar5 = *(undefined4 *)(iVar1 + 0x68);
  func_0x0c4c8628(uVar5,0x144,0x58);
  func_0x0c4c8ef0(uVar5,uVar3,0xe,0);
  return;
}


