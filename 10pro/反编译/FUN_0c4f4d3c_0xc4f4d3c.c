// FUN_0c4f4d3c @ 0xc4f4d3c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f4d3c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  
  func_0x0c4c7fa0(param_1,0x2cbaadc8);
  func_0x0c4c9188(param_1,9,0);
  *(undefined1 *)(unaff_r7 + 0x36) = 0xe5;
  *(undefined2 *)(unaff_r7 + 0x34) = 0x2c20;
  func_0x0c4c85c8(param_1,*(undefined4 *)(unaff_r7 + 0x34),0);
  func_0x0c4c7d08(param_1,0xff,0);
  iVar1 = func_0x0c4c8d58();
  func_0x0c4c7fa0(iVar1,0x2cbbdca8);
  func_0x0c4c9188(iVar1,2,0,0x70);
  iVar1 = *(int *)(iVar1 + 0x48);
  uVar2 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
  uVar3 = FUN_0c125c38(uRam2cd1a650);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,2,0,iVar1 + 0x88);
  *(undefined4 *)(unaff_r7 + 0xa4) = 0;
  uVar3 = FUN_0c125c38(uRam2cd1a704);
  *(undefined4 *)(unaff_r7 + 0x98) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x9c) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0xa0) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x90) = 0;
  *(undefined4 *)(unaff_r7 + 0x94) = 0;
  FUN_0c988364(uVar2,unaff_r7 + 0x90);
  iVar1 = func_0x0c4c9448(uVar2,0,9);
  uVar2 = _FUN_0c4f50b4;
  iVar4 = *(int *)(unaff_r7 + 0x94);
  *(int *)(unaff_r7 + 0x8c) = iVar1;
  FUN_0c130d20(6,0x2cbbd3e8,0x2cb7aa24,uVar2);
  FUN_0c4f15f0();
  if (0x18c < iVar1 + iVar4 + 0x3a) {
    func_0x0c4c93c0();
  }
  return;
}


