// FUN_0c5d356c @ 0xc5d356c  (thumb)

void FUN_0c5d356c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r7;
  undefined4 uVar5;
  int unaff_r9;
  
  uVar2 = FUN_0c125c38(uRam2cd413f0);
  FUN_0c125c38(uRam2cd413ec);
  iVar1 = defineProperties();
  if (unaff_r9 != 8) {
    FUN_0c40a130(iVar1,1,0x2cb974dc,uVar2);
    uVar2 = *(undefined4 *)(iVar1 + 0x4c);
    uVar5 = *(undefined4 *)(iVar1 + 0x54);
    iVar3 = *(int *)(iVar1 + 0x58);
    func_0x0c4c9188(uVar2,2,0,0x18);
    func_0x0c4c8420(uVar5,0x144);
    func_0x0c4c8ef0(uVar5,uVar2,0xe,0);
    if (iVar3 == 0) {
      uVar4 = *(undefined4 *)(iVar1 + 0x68);
      uVar2 = *(undefined4 *)(iVar1 + 0x6c);
      func_0x0c4c8628(uVar4,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 8) = 0x2222;
      *(undefined1 *)(unaff_r7 + 10) = 0x22;
      func_0x0c4c8cb8(uVar4,*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c8628(uVar2,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
      func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
      func_0x0c4c8ef0(uVar4,uVar5,0xe,0);
    }
    else {
      func_0x0c4c8420(iVar3,0x144);
      *(undefined1 *)(unaff_r7 + 6) = 0xe5;
      *(undefined2 *)(unaff_r7 + 4) = 0xe5e5;
      func_0x0c4c8a70(iVar3,*(undefined4 *)(unaff_r7 + 4),0);
      uVar2 = Keyboard(0x2010ce2c);
      func_0x0c4c8e78(iVar3,uVar2,0);
      func_0x0c4c8ef0(iVar3,uVar5,0xe,0);
      uVar4 = *(undefined4 *)(iVar1 + 0x68);
      uVar2 = *(undefined4 *)(iVar1 + 0x6c);
      func_0x0c4c8628(uVar4,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 8) = 0x2222;
      *(undefined1 *)(unaff_r7 + 10) = 0x22;
      func_0x0c4c8cb8(uVar4,*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c8628(uVar2,0x144,0x58);
      *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
      func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
      func_0x0c4c8ef0(uVar4,iVar3,0xe,0);
    }
    func_0x0c4c8ef0(uVar2,uVar4,0xe,0);
    return;
  }
  FUN_0c40a130(iVar1,1,0x2cb974dc,uVar2);
  uVar5 = *(undefined4 *)(iVar1 + 0x4c);
  uVar2 = *(undefined4 *)(iVar1 + 0x54);
  iVar3 = *(int *)(iVar1 + 0x58);
  func_0x0c4c9188(uVar5,2,0,0x18);
  func_0x0c4c8420(uVar2,0x144);
  func_0x0c4c8ef0(uVar2,uVar5,0xe,0);
  if (iVar3 != 0) {
    func_0x0c4c8420(iVar3,0x144);
    *(undefined2 *)(unaff_r7 + 4) = 0xe5e5;
    *(undefined1 *)(unaff_r7 + 6) = 0xe5;
    func_0x0c4c8a70(iVar3,*(undefined4 *)(unaff_r7 + 4),0);
    uVar5 = Keyboard(0x2010ce2c);
    func_0x0c4c8e78(iVar3,uVar5,0);
    func_0x0c4c8ef0(iVar3,uVar2,0xe,0);
    uVar2 = *(undefined4 *)(iVar1 + 0x68);
    func_0x0c4c8628(uVar2,0x144,0x58);
    func_0x0c4c8ef0(uVar2,iVar3,0xe,0);
    return;
  }
  uVar5 = *(undefined4 *)(iVar1 + 0x68);
  func_0x0c4c8628(uVar5,0x144,0x58);
  func_0x0c4c8ef0(uVar5,uVar2,0xe,0);
  return;
}


