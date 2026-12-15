// FUN_0c12310c @ 0xc12310c  (thumb)

void FUN_0c12310c(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  int iStack_40;
  int iStack_3c;
  
  iVar4 = *(int *)(param_1 + 0x24);
  psVar5 = *(short **)(param_1 + 0x18);
  if (0 < param_4) {
    iStack_40 = 0;
    iStack_3c = 0;
    do {
      iVar12 = 0;
      psVar11 = psVar5;
      do {
        sVar1 = *psVar11;
        psVar11 = psVar11 + 1;
        iVar8 = (int)sVar1 << (param_6 & 0xff);
        iVar13 = (int)*psVar11 - (int)sVar1 << (param_6 & 0xff);
        if (iVar13 < 1) {
LAB_0c123210:
          *(undefined4 *)(param_3 + (*(int *)(param_1 + 8) * iStack_3c + iVar12) * 4) = 1;
        }
        else {
          iVar7 = 0;
          piVar2 = (int *)(param_2 + (iStack_40 + iVar8 + 0x3fffffff) * 4);
          iVar9 = 0;
          iVar6 = 0;
          do {
            piVar2 = piVar2 + 1;
            iVar3 = *piVar2;
            iVar6 = iVar6 + 1;
            if (iVar9 < iVar3) {
              iVar9 = iVar3;
            }
            if (iVar3 <= iVar7) {
              iVar7 = iVar3;
            }
          } while (iVar13 != iVar6);
          iVar13 = -iVar7;
          if (-iVar7 < iVar9) {
            iVar13 = iVar9;
          }
          if (iVar13 == 0) goto LAB_0c123210;
          iVar7 = 0;
          iVar9 = (int)*psVar11 << (param_6 & 0xff);
          uVar10 = (0x11 - LZCOUNT(iVar13)) +
                   ((int)(param_6 + ((int)*(short *)(*(int *)(param_1 + 0x30) + iVar12 * 2) >> 3) +
                         1) >> 1);
          piVar2 = (int *)(param_2 + (iStack_40 + iVar8) * 4);
          if ((int)uVar10 < 1) {
            do {
              iVar8 = iVar8 + 1;
              sVar1 = (short)(*piVar2 << (-uVar10 & 0xff));
              iVar7 = (int)sVar1 * (int)sVar1 + iVar7;
              piVar2 = piVar2 + 1;
            } while (iVar8 < iVar9);
            if (uVar10 == 0) goto LAB_0c1231d2;
            iVar8 = FUN_0c121964(iVar7);
            iVar8 = iVar8 >> (-uVar10 & 0xff);
          }
          else {
            do {
              iVar8 = iVar8 + 1;
              sVar1 = (short)(*piVar2 >> (uVar10 & 0xff));
              iVar7 = (int)sVar1 * (int)sVar1 + iVar7;
              piVar2 = piVar2 + 1;
            } while (iVar8 < iVar9);
LAB_0c1231d2:
            iVar8 = FUN_0c121964(iVar7);
            iVar8 = iVar8 << (uVar10 & 0xff);
          }
          *(int *)(param_3 + (*(int *)(param_1 + 8) * iStack_3c + iVar12) * 4) = iVar8 + 1;
        }
        iVar12 = iVar12 + 1;
      } while (psVar5 + param_4 != psVar11);
      iStack_40 = iStack_40 + (iVar4 << (param_6 & 0xff));
      iStack_3c = iStack_3c + 1;
    } while (iStack_3c < param_5);
  }
  return;
}


