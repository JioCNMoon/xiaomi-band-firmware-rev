/* ActStrView @ 0xc1d229c */

undefined4 ActStrView(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  undefined2 *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
  iVar2 = func_0x0c1d1f0c();
  if (iVar2 == 0) {
    iVar2 = *(int *)(unaff_r4 + 8);
    if (*(int *)(unaff_r4 + 0x10) == 0) {
      if (0 < unaff_r5) {
        *(char *)(*(int *)(unaff_r4 + 4) + iVar2 + 0x10) =
             (char)*(undefined2 *)(unaff_r9 + unaff_r8 * 2);
        if (unaff_r5 != 1) {
          iVar2 = 1;
          do {
            unaff_r6 = unaff_r6 + 1;
            iVar3 = *(int *)(unaff_r4 + 4) + iVar2;
            iVar2 = iVar2 + 1;
            *(char *)(iVar3 + *(int *)(unaff_r4 + 8) + 0x10) = (char)*unaff_r6;
          } while (unaff_r5 != iVar2);
        }
        iVar2 = *(int *)(unaff_r4 + 8);
      }
    }
    else {
      func_0x0c4c8e04(*(int *)(unaff_r4 + 4) + (iVar2 + 8) * 2);
      iVar2 = *(int *)(unaff_r4 + 8);
    }
    uVar1 = 0;
    *(int *)(unaff_r4 + 8) = unaff_r5 + iVar2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

