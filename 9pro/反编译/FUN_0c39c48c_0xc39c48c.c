//  @ 0xc39c48c  (thumb)

void FUN_0c39c48c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_2;
  uVar1 = func_0x0c434888();
  func_0x0c0781a8(unaff_r7 + 8,*(undefined4 *)(unaff_r7 + 4),uVar1);
  func_0x0c07813e(unaff_r7 + 0x14,unaff_r7 + 8);
  FUN_0c39c0a8();
  func_0x0c0761d8(unaff_r7 + 0x14);
  iVar3 = *(int *)(*(int *)(unaff_r4 + 0x264) + 0x1c);
  if (iVar3 != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f) < 0) {
      iVar2 = *(int *)(unaff_r7 + 0x10);
    }
    else {
      iVar2 = unaff_r7 + 9;
    }
    uVar1 = func_0x0c3b4be0(iVar2);
    func_0x0c1c2fca(iVar3,uVar1,0);
  }
  func_0x0c0761d8(unaff_r7 + 8);
  return;
}


