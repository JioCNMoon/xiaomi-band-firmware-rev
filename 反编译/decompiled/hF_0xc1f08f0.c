/* hF @ 0xc1f08f0 */

undefined8 hF(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x18) = 6;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  if (*(int *)(unaff_r7 + 0x10) != 0) {
    iVar3 = 0;
    do {
      while( true ) {
        iVar2 = *(int *)(unaff_r8 + iVar3 * 8);
        if ((0xd3 < iVar2) &&
           (piVar1 = *(int **)(*(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) + iVar2 * 4),
           iVar2 = *piVar1 + -1, *piVar1 = iVar2, iVar2 < 1)) break;
        iVar3 = iVar3 + 1;
        if (unaff_r5 == iVar3) goto code_r0x0c1f053e;
      }
      iVar3 = iVar3 + 1;
      func_0x0c1b3b04();
    } while (unaff_r5 != iVar3);
code_r0x0c1f053e:
    (**(code **)(*(int *)(unaff_r4 + 0x10) + 4))
              (*(int *)(unaff_r4 + 0x10) + 0x10,*(undefined4 *)(unaff_r7 + 0x10));
  }
  if ((0xfffffff4 < *(uint *)(unaff_r7 + 0x14)) &&
     (iVar3 = *unaff_r11, *unaff_r11 = iVar3 + -1, iVar3 + -1 < 1)) {
    func_0x0c1b8234(*(undefined4 *)(unaff_r4 + 0x10));
  }
  return CONCAT44(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c));
}

