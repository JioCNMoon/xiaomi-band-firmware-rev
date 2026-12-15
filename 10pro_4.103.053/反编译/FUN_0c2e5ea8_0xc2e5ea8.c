// FUN_0c2e5ea8 @ 0xc2e5ea8  (thumb)

void FUN_0c2e5ea8(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  psVar5 = *(short **)(iVar3 + 0x14);
  if (psVar5 == (short *)0x0) {
    *(undefined1 *)(iVar3 + 0x2c) = 0;
    return;
  }
  sVar1 = *psVar5;
  iVar6 = (int)sVar1;
  iVar4 = (int)psVar5[1];
  if (iVar6 < 2) {
    if (iVar6 == 0) {
      if (iVar4 < 2) goto LAB_0c2e5f12;
      iVar8 = 0;
      iVar9 = 0;
LAB_0c2e5ede:
      iVar7 = *(int *)(psVar5 + 2);
      if (((*(int *)(iVar7 + iVar8) == *(int *)(iVar7 + (iVar4 + 0x1fffffff) * 8)) &&
          (*(int *)(iVar8 + iVar7 + 4) == *(int *)(iVar7 + (iVar4 + 0x1fffffff) * 8 + 4))) &&
         (*(char *)(*(int *)(psVar5 + 4) + iVar4 + -1) == '\x01')) {
        sVar2 = psVar5[1] + -1;
        iVar4 = (int)sVar2;
        psVar5[1] = sVar2;
      }
    }
    else {
      if (iVar4 == 0) goto LAB_0c2e5f5c;
      iVar9 = 0;
      if (1 < iVar4) goto LAB_0c2e5eda;
    }
    if (iVar6 < 1) goto LAB_0c2e5f12;
  }
  else {
    iVar9 = *(short *)(*(int *)(psVar5 + 6) + (iVar6 + 0x7ffffffe) * 2) + 1;
    if (iVar9 == iVar4) {
LAB_0c2e5f5c:
      *psVar5 = sVar1 + -1;
      goto LAB_0c2e5f12;
    }
    if (1 < iVar4) {
LAB_0c2e5eda:
      iVar8 = iVar9 << 3;
      goto LAB_0c2e5ede;
    }
  }
  sVar2 = (short)(iVar4 + -1);
  if (iVar4 + -1 == iVar9) {
    *psVar5 = sVar1 + -1;
    psVar5[1] = sVar2;
    *(undefined1 *)(iVar3 + 0x2c) = 0;
    return;
  }
  *(short *)(*(int *)(psVar5 + 6) + (iVar6 + 0x7fffffff) * 2) = sVar2;
LAB_0c2e5f12:
  *(undefined1 *)(iVar3 + 0x2c) = 0;
  return;
}


