// FUN_0c10f844 @ 0xc10f844  (thumb)

undefined4 FUN_0c10f844(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint *unaff_r9;
  int unaff_r10;
  
  if (unaff_r5[6] != (*unaff_r9 | 0x10000)) {
    *(undefined1 *)(unaff_r5 + 4) = 0;
    *(undefined8 *)(unaff_r5 + 2) = *(undefined8 *)(unaff_r9 + 2);
    uVar3 = *unaff_r9;
    unaff_r5[7] = 0;
    unaff_r5[6] = uVar3 | 0x10000;
    iVar2 = FUN_0c110ba4(unaff_r5[0xb],unaff_r5 + 5,1);
    if (iVar2 < 0) {
      FUN_0c12697c();
      FUN_0c0f979c(*(undefined4 *)(unaff_r7 + 4));
      piVar1 = (int *)FUN_0c1245bc();
      *piVar1 = -iVar2;
      return 0xffffffff;
    }
    iVar2 = *unaff_r5;
    *(int *)unaff_r5[1] = iVar2;
    *(int *)(iVar2 + 4) = unaff_r5[1];
    *unaff_r5 = 0;
    unaff_r5[1] = 0;
    *unaff_r5 = *(int *)(unaff_r6 + 0x24);
    unaff_r5[1] = unaff_r10;
    *(int **)(*(int *)(unaff_r6 + 0x24) + 4) = unaff_r5;
    *(int **)(unaff_r6 + 0x24) = unaff_r5;
  }
  FUN_0c12697c();
  FUN_0c0f979c(*(undefined4 *)(unaff_r7 + 4));
  return 0;
}


