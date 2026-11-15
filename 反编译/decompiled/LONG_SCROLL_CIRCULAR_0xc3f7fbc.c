/* LONG_SCROLL_CIRCULAR @ 0xc3f7fbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LONG_SCROLL_CIRCULAR(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r8;
  
  func_0x0c4c890c(param_1,_DAT_0c3f7fd0);
  if (*(undefined4 **)(unaff_r7 + 0xc) == (undefined4 *)0x0) {
    if (*(int *)(unaff_r4 + 4) != 0) {
      func_0x0c4c958c();
    }
    if (*(int *)(unaff_r4 + 8) != 0) {
      func_0x0c4c958c();
    }
  }
  else {
    **(undefined4 **)(unaff_r7 + 0xc) = unaff_r8;
    if (*(int *)(unaff_r4 + 4) == 0) {
      iVar2 = *(int *)(unaff_r4 + 8);
    }
    else {
      uVar1 = func_0x0c4c958c();
      *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4) = uVar1;
      iVar2 = *(int *)(unaff_r4 + 8);
    }
    if (iVar2 != 0) {
      uVar1 = func_0x0c4c958c();
      *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 8) = uVar1;
    }
  }
  return;
}

