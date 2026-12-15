// FUN_0c2e2220 @ 0xc2e2220  (thumb)

void FUN_0c2e2220(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  psVar5 = *(short **)(param_1 + 0x14);
  if (psVar5 == (short *)0x0) {
    return;
  }
  sVar1 = *psVar5;
  iVar6 = (int)sVar1;
  iVar4 = (int)psVar5[1];
  if (iVar6 < 2) {
    if (iVar6 == 0) {
      if (iVar4 < 2) {
        return;
      }
      iVar3 = 0;
      iVar8 = 0;
      goto LAB_0c2e224e;
    }
    if (iVar4 == 0) goto LAB_0c2e22b8;
    iVar3 = 0;
    if (1 < iVar4) goto LAB_0c2e224a;
  }
  else {
    iVar3 = *(short *)(*(int *)(psVar5 + 6) + (iVar6 + 0x7ffffffe) * 2) + 1;
    if (iVar3 == iVar4) {
LAB_0c2e22b8:
      *psVar5 = sVar1 + -1;
      return;
    }
    if (iVar4 < 2) goto LAB_0c2e226e;
LAB_0c2e224a:
    iVar8 = iVar3 << 3;
LAB_0c2e224e:
    iVar7 = *(int *)(psVar5 + 2);
    if (((*(int *)(iVar7 + iVar8) == *(int *)(iVar7 + (iVar4 + 0x1fffffff) * 8)) &&
        (*(int *)(iVar8 + iVar7 + 4) == *(int *)(iVar7 + (iVar4 + 0x1fffffff) * 8 + 4))) &&
       (*(char *)(*(int *)(psVar5 + 4) + iVar4 + -1) == '\x01')) {
      sVar2 = psVar5[1] + -1;
      iVar4 = (int)sVar2;
      psVar5[1] = sVar2;
    }
  }
  if (iVar6 < 1) {
    return;
  }
LAB_0c2e226e:
  sVar2 = (short)(iVar4 + -1);
  if (iVar4 + -1 != iVar3) {
    *(short *)(*(int *)(psVar5 + 6) + (iVar6 + 0x7fffffff) * 2) = sVar2;
    return;
  }
  *psVar5 = sVar1 + -1;
  psVar5[1] = sVar2;
  return;
}


