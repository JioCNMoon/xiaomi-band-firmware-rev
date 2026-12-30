// FUN_0c09f802 @ 0xc09f802  (thumb)

int FUN_0c09f802(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  int unaff_r9;
  
  uVar2 = 0x1fffffff;
  if (unaff_r6 == 2) {
    iVar5 = 0;
    do {
      iVar4 = *(int *)(**(int **)(unaff_r4 + 8) + iVar5 * 4);
      iVar1 = FUN_0c0761ec(iVar4,0x40001);
      if ((iVar1 == 0) && (iVar1 = FUN_0c0761d4(iVar4,0x1000), iVar1 != 0)) {
        iVar1 = *(int *)(iVar4 + 0x24) + unaff_r8;
        if ((*(int *)(unaff_r7 + 0x14) <= iVar1) &&
           ((uVar3 = iVar1 - (*(int *)(unaff_r4 + 0x24) - *(int *)(unaff_r7 + 8)),
            iVar1 <= *(int *)(unaff_r7 + 0x10) &&
            ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) <
             (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)))))) {
          uVar2 = uVar3;
        }
      }
      iVar5 = iVar5 + 1;
    } while (unaff_r9 != iVar5);
  }
  else {
    *(int *)(unaff_r7 + 4) = unaff_r8;
    iVar5 = 0;
    do {
      iVar4 = *(int *)(**(int **)(unaff_r4 + 8) + iVar5 * 4);
      iVar1 = FUN_0c0761ec(iVar4,0x40001);
      if (((iVar1 == 0) && (iVar1 = FUN_0c0761d4(iVar4,0x1000), iVar1 != 0)) && (unaff_r6 == 3)) {
        iVar1 = *(int *)(iVar4 + 0x1c) + ((*(int *)(iVar4 + 0x24) - *(int *)(iVar4 + 0x1c)) + 1) / 2
                + *(int *)(unaff_r7 + 4);
        if (((*(int *)(unaff_r7 + 0x14) <= iVar1) &&
            (uVar3 = iVar1 - (*(int *)(unaff_r4 + 0x1c) + *(int *)(unaff_r7 + 0xc) +
                             ((((*(int *)(unaff_r4 + 0x24) - *(int *)(unaff_r4 + 0x1c)) + 1) -
                              *(int *)(unaff_r7 + 0xc)) - *(int *)(unaff_r7 + 8)) / 2),
            iVar1 <= *(int *)(unaff_r7 + 0x10))) &&
           ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) <
            (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)))) {
          uVar2 = uVar3;
        }
      }
      iVar5 = iVar5 + 1;
    } while (unaff_r9 != iVar5);
  }
  if (uVar2 == 0x1fffffff) {
    return 0;
  }
  return -uVar2;
}


