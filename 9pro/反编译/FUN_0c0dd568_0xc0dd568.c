// FUN_0c0dd568 @ 0xc0dd568  (thumb)

void FUN_0c0dd568(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *puVar1;
  int *unaff_r9;
  undefined4 unaff_r10;
  int iVar2;
  
LAB_0c0dd59a:
  puVar1 = unaff_r8;
  unaff_r6 = unaff_r6 + 1;
  unaff_r8 = puVar1 + 1;
  if (*(int *)(unaff_r4 + 0x148) <= unaff_r6) {
    *(undefined4 *)(unaff_r5 + 0xc) = 0;
    *(undefined4 *)(unaff_r5 + 0x10) = 0;
    *(undefined4 *)(unaff_r5 + 0x14) = 0xfffffff0;
    *(undefined4 *)(unaff_r5 + 0x38) = *(undefined4 *)(unaff_r4 + 0x114);
    return;
  }
  unaff_r9 = unaff_r9 + 1;
  iVar2 = *unaff_r9;
  if (*(int *)(unaff_r4 + 0xdc) == 0) goto LAB_0c0dd570;
  if (*(int *)(unaff_r4 + 400) == 0) goto LAB_0c0dd56a;
  goto LAB_0c0dd554;
LAB_0c0dd56a:
  if (*(int *)(unaff_r4 + 0x198) == 0) {
LAB_0c0dd570:
    func_0x0c4349c0(*(undefined4 *)(unaff_r5 + *(int *)(iVar2 + 0x14) * 4 + 0x3c),0,0x40);
    *unaff_r8 = unaff_r10;
    puVar1[5] = unaff_r10;
    if ((*(int *)(unaff_r4 + 0xdc) == 0) || (*(int *)(unaff_r4 + 400) != 0)) {
LAB_0c0dd554:
      func_0x0c4349c0(*(undefined4 *)(unaff_r5 + *(int *)(iVar2 + 0x18) * 4 + 0x7c),0,0x100);
    }
  }
  goto LAB_0c0dd59a;
}


