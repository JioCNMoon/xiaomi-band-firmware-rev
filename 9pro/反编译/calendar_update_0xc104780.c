// calendar_update @ 0xc104780  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int calendar_update(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  int *unaff_r10;
  
  iVar4 = *param_1;
  if (((iVar4 < *(int *)(unaff_r8 + 0x1c)) &&
      (((*(byte *)(*(int *)(unaff_r5 + 0x30) + iVar4 * 0x10 + 8) ^ *(byte *)(unaff_r6 + 2)) & 0x3f)
       == 0)) && (iVar2 = FUN_0c1013c8(), iVar2 != 0)) {
    return iVar4;
  }
  iVar2 = *(int *)(unaff_r8 + 0x1c);
  iVar4 = *(int *)(unaff_r5 + 0x10);
  *unaff_r10 = iVar2;
  unaff_r10[1] = iVar2 >> 0x1f;
  *(undefined1 *)(unaff_r10 + 2) = 3;
  uVar1 = confirm_btn_click_handler();
  *(undefined4 *)(unaff_r5 + 0x30) = uVar1;
  for (; iVar4 < *(int *)(unaff_r5 + 0x10); iVar4 = iVar4 + 1) {
    *(undefined1 *)(*(int *)(unaff_r5 + 0x30) + iVar4 * 0x10 + 8) = 0;
  }
  iVar4 = unaff_r6[1];
  piVar3 = (int *)(*(int *)(unaff_r5 + 0x30) + iVar2 * 0x10);
  *piVar3 = *unaff_r6;
  piVar3[1] = iVar4;
  *(char *)(piVar3 + 2) = (char)unaff_r6[2];
  *(int *)(unaff_r8 + 0x1c) = *(int *)(unaff_r8 + 0x1c) + 1;
  if ((((int)((uint)*(byte *)(unaff_r6 + 2) << 0x19) < 0) &&
      ((int)((uint)*(byte *)(unaff_r5 + 5) << 0x1a) < 0)) &&
     ((*(byte *)(*unaff_r6 + 5) & 0x18) != 0)) {
    FUN_0c0f80b4();
  }
  return iVar2;
}


