// FUN_0c06f3bc @ 0xc06f3bc  (thumb)

void FUN_0c06f3bc(int param_1,int param_2,short *param_3,int param_4,int *param_5,int param_6,
                 int param_7,int param_8)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short sVar10;
  short *psVar11;
  int iVar12;
  short *psVar13;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  
  if (0 < param_7) {
    iVar6 = (param_6 + param_8) * 2;
    if (0 < param_6 + param_8) {
      piStack_38 = (int *)(param_4 + -4);
      psVar11 = param_3 + param_7 * 5;
      psVar13 = (short *)(iVar6 + -2 + param_2);
      iStack_40 = param_1;
      iStack_3c = param_2;
      do {
        sVar1 = *param_3;
        piStack_38 = piStack_38 + 1;
        sVar2 = param_3[1];
        sVar3 = param_3[2];
        psVar7 = (short *)(iStack_3c + -2);
        sVar4 = param_3[3];
        sVar5 = param_3[4];
        psVar8 = (short *)(iStack_40 + -2);
        psVar9 = (short *)(*piStack_38 * -2 + -2 + iStack_3c);
        do {
          psVar7 = psVar7 + 1;
          sVar10 = *psVar7;
          psVar8 = psVar8 + 1;
          *psVar8 = sVar10;
          iVar12 = (int)sVar10 -
                   (((int)psVar9[-1] * (int)sVar5 +
                     (int)*psVar9 * (int)sVar4 +
                     (int)psVar9[1] * (int)sVar3 +
                     (int)psVar9[2] * (int)sVar2 + (int)psVar9[3] * (int)sVar1 >> 0xd) + 1 >> 1);
          if (iVar12 < 0x8000) {
            if (iVar12 + 0x8000 < 0 == SCARRY4(iVar12,0x8000)) {
              sVar10 = (short)iVar12;
            }
            else {
              sVar10 = -0x8000;
            }
          }
          else {
            sVar10 = 0x7fff;
          }
          *psVar8 = sVar10;
          *psVar8 = (short)((ulonglong)((longlong)*param_5 * (longlong)sVar10) >> 0x10);
          psVar9 = psVar9 + 1;
        } while (psVar13 != psVar7);
        param_3 = param_3 + 5;
        iStack_40 = iStack_40 + iVar6;
        param_5 = param_5 + 1;
        iStack_3c = iStack_3c + param_6 * 2;
        psVar13 = psVar13 + param_6;
      } while (param_3 != psVar11);
    }
  }
  return;
}


