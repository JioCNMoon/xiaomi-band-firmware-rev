// FUN_0c2e5314 @ 0xc2e5314  (thumb)

void FUN_0c2e5314(int param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  if (*(char *)(iVar4 + 0x2c) == '\0') {
    iVar7 = *param_2;
    iVar6 = param_2[1];
    psVar5 = *(short **)(iVar4 + 0x14);
    *(undefined1 *)(iVar4 + 0x2c) = 1;
    if (psVar5 == (short *)0x0) {
      iVar2 = 3;
      goto LAB_0c2e5486;
    }
    if (*(char *)(iVar4 + 0x2d) == '\0') {
      sVar1 = *psVar5;
    }
    else {
      iVar2 = *(int *)(iVar4 + 0xc);
      if ((*(uint *)(iVar2 + 8) < (int)*(short *)(iVar2 + 0x14) + (int)*(short *)(iVar2 + 0x38) + 1U
          ) && (iVar2 = FUN_0c2de13c(iVar2,0,1), iVar2 != 0)) goto LAB_0c2e5486;
      sVar1 = *psVar5;
      if (0 < sVar1) {
        *(short *)(*(int *)(psVar5 + 6) + (sVar1 + 0x7fffffff) * 2) = psVar5[1] + -1;
        sVar1 = *psVar5;
      }
    }
    *psVar5 = sVar1 + 1;
    iVar2 = *(int *)(iVar4 + 0xc);
    if ((*(uint *)(iVar2 + 4) < (int)*(short *)(iVar2 + 0x16) + (int)*(short *)(iVar2 + 0x3a) + 1U)
       && (iVar2 = FUN_0c2de13c(iVar2,1,0), iVar2 != 0)) goto LAB_0c2e5486;
    iVar2 = *(int *)(iVar4 + 0x14);
    if (*(char *)(iVar4 + 0x2d) != '\0') {
      iVar3 = *(int *)(iVar2 + 4);
      iVar9 = *(int *)(iVar2 + 8);
      iVar8 = (int)*(short *)(iVar2 + 2);
      *(int *)(iVar3 + iVar8 * 8) = iVar7 >> 10;
      *(int *)(iVar3 + iVar8 * 8 + 4) = iVar6 >> 10;
      *(undefined1 *)(iVar9 + iVar8) = 1;
    }
    *(short *)(iVar2 + 2) = *(short *)(iVar2 + 2) + 1;
  }
  iVar6 = *(int *)(iVar4 + 0xc);
  if (((int)*(short *)(iVar6 + 0x16) + (int)*(short *)(iVar6 + 0x3a) + 3U <= *(uint *)(iVar6 + 4))
     || (iVar2 = FUN_0c2de13c(iVar6,3,0), iVar2 == 0)) {
    iVar6 = *(int *)(iVar4 + 0x14);
    if (*(char *)(iVar4 + 0x2d) != '\0') {
      iVar7 = param_2[3];
      iVar2 = (int)*(short *)(iVar6 + 2);
      iVar3 = *(int *)(iVar6 + 4);
      iVar8 = *(int *)(iVar6 + 8);
      *(int *)(iVar3 + iVar2 * 8) = param_2[2] >> 10;
      *(int *)(iVar3 + iVar2 * 8 + 4) = iVar7 >> 10;
      *(undefined1 *)(iVar8 + iVar2) = 2;
    }
    *(short *)(iVar6 + 2) = *(short *)(iVar6 + 2) + 1;
    iVar6 = *(int *)(iVar4 + 0x14);
    if (*(char *)(iVar4 + 0x2d) != '\0') {
      iVar7 = param_2[5];
      iVar2 = (int)*(short *)(iVar6 + 2);
      iVar3 = *(int *)(iVar6 + 4);
      iVar8 = *(int *)(iVar6 + 8);
      *(int *)(iVar3 + iVar2 * 8) = param_2[4] >> 10;
      *(int *)(iVar3 + iVar2 * 8 + 4) = iVar7 >> 10;
      *(undefined1 *)(iVar8 + iVar2) = 2;
    }
    *(short *)(iVar6 + 2) = *(short *)(iVar6 + 2) + 1;
    iVar6 = *(int *)(iVar4 + 0x14);
    if (*(char *)(iVar4 + 0x2d) != '\0') {
      iVar4 = param_2[7];
      iVar7 = (int)*(short *)(iVar6 + 2);
      iVar2 = *(int *)(iVar6 + 4);
      iVar3 = *(int *)(iVar6 + 8);
      *(int *)(iVar2 + iVar7 * 8) = param_2[6] >> 10;
      *(int *)(iVar2 + iVar7 * 8 + 4) = iVar4 >> 10;
      *(undefined1 *)(iVar3 + iVar7) = 1;
    }
    *(short *)(iVar6 + 2) = *(short *)(iVar6 + 2) + 1;
    return;
  }
LAB_0c2e5486:
  if (**(int **)(param_1 + 0x18) != 0) {
    return;
  }
  **(int **)(param_1 + 0x18) = iVar2;
  return;
}


