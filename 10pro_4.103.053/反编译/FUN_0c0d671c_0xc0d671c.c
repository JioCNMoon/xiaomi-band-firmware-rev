// FUN_0c0d671c @ 0xc0d671c  (thumb)

void FUN_0c0d671c(int param_1,int param_2,int param_3,int param_4,short param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int aiStack_38 [5];
  
  if (0 < param_2) {
    if (param_2 < 0x439) {
      iVar12 = 2;
    }
    else {
      iVar12 = 4;
    }
    iVar9 = 0;
LAB_0c0d6744:
    do {
      iVar8 = iVar9;
      iVar9 = iVar8;
      do {
        iVar9 = iVar9 + 1;
        if (param_2 <= iVar9) break;
      } while (*(char *)(param_1 + iVar9) == *(char *)(param_1 + iVar8));
      iVar11 = iVar9 - iVar8;
      if ((((param_5 == 0) || (param_4 < iVar8)) || (iVar9 < param_3)) && (iVar11 <= iVar12)) {
        iVar2 = iVar8 + -1;
        if (((-1 < iVar2) && (iVar9 < param_2)) &&
           (*(char *)(param_1 + iVar2) == *(char *)(param_1 + iVar9))) {
          for (; iVar8 < iVar9; iVar8 = iVar8 + 1) {
            *(undefined1 *)(param_1 + iVar8) = *(undefined1 *)(param_1 + iVar2);
          }
          goto LAB_0c0d6744;
        }
        iVar2 = iVar8 + iVar11 / 2;
        uVar10 = iVar2 - 6;
        iVar2 = iVar2 + 6;
        uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
        if (param_2 <= iVar2) {
          iVar2 = param_2 + -1;
        }
        FUN_0c0c1d48(aiStack_38,0,0x10);
        for (; (int)uVar10 <= iVar2; uVar10 = uVar10 + 1) {
          uVar4 = (uint)*(byte *)(param_1 + uVar10);
          if (uVar4 < 4) {
            aiStack_38[uVar4] = aiStack_38[uVar4] + 1;
          }
        }
        iVar1 = 1;
        iVar2 = -1;
        iVar3 = 0;
        piVar13 = aiStack_38;
        do {
          iVar5 = *piVar13;
          if (iVar2 < iVar5) {
            iVar1 = iVar3;
          }
          iVar3 = iVar3 + 1;
          if (iVar2 < iVar5) {
            iVar2 = iVar5;
          }
          piVar13 = piVar13 + 1;
        } while (iVar3 != 4);
        if (iVar9 < iVar8) {
          iVar11 = 0;
        }
        FUN_0c0c1d48(param_1 + iVar8,iVar1,iVar11);
      }
    } while (iVar9 < param_2);
    if (0x3c < param_2) {
      iVar12 = 0;
      pcVar6 = (char *)(param_1 + -1);
      do {
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 == '\x03') {
          *pcVar6 = '\x01';
          iVar12 = iVar12 + 1;
        }
      } while (pcVar6 != (char *)(param_1 + 0x27));
      if (0x294 < param_2) {
        iVar9 = 0;
        pcVar6 = (char *)(param_2 + -0x28 + param_1);
        do {
          pcVar7 = pcVar6 + 1;
          if (*pcVar6 == '\x02') {
            *pcVar6 = '\x01';
            iVar9 = iVar9 + 1;
          }
          pcVar6 = pcVar7;
        } while (pcVar7 != (char *)(param_1 + param_2));
        if ((0 < iVar12) || (0 < iVar9)) {
          func_0x0c0eeacc(2,0x200a75b6,0x200a7596,(int)cRam2ce47c6a,0x200a75b6,iVar12,iVar9);
        }
      }
    }
  }
  return;
}


