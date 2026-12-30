// FUN_0c06eb00 @ 0xc06eb00  (thumb)

void FUN_0c06eb00(undefined4 param_1,short *param_2,int param_3)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int unaff_r8;
  short *unaff_r10;
  int iVar13;
  
  iVar6 = param_3 + 0x7fffffff;
  iVar13 = 0x14;
  do {
    iVar8 = (int)*unaff_r10;
    iVar11 = iVar8 - *param_2;
    if (unaff_r8 < 2) {
      iVar4 = 0;
    }
    else {
      if (unaff_r8 < 4) {
        iVar4 = 0;
        iVar7 = 1;
      }
      else {
        iVar1 = 2;
        iVar4 = 0;
        iVar7 = 1;
        do {
          iVar9 = (int)unaff_r10[iVar7] - (iVar8 + param_2[iVar7]);
          iVar12 = iVar11;
          if (iVar9 < iVar11) {
            iVar12 = iVar9;
          }
          iVar8 = (int)unaff_r10[iVar1];
          iVar10 = iVar8 - ((int)param_2[iVar1] + (int)unaff_r10[iVar7]);
          if (iVar9 < iVar11) {
            iVar4 = iVar7;
          }
          iVar11 = iVar12;
          if (iVar10 < iVar12) {
            iVar4 = iVar1;
            iVar11 = iVar10;
          }
          iVar1 = iVar1 + 2;
          iVar7 = iVar7 + 2;
        } while (iVar1 < unaff_r8 + -1);
      }
      psVar2 = param_2 + iVar7 + 0x7fffffff;
      psVar5 = unaff_r10 + iVar7 + 0x7fffffff;
      do {
        psVar2 = psVar2 + 1;
        iVar8 = (int)psVar5[1] - ((int)*psVar5 + (int)*psVar2);
        if (iVar8 < iVar11) {
          iVar4 = iVar7;
        }
        iVar7 = iVar7 + 1;
        if (iVar8 < iVar11) {
          iVar11 = iVar8;
        }
        psVar5 = psVar5 + 1;
      } while (iVar7 < unaff_r8);
    }
    iVar8 = 0x8000 - ((int)unaff_r10[iVar6] + (int)param_2[param_3 + -0x80000000]);
    if (iVar8 < iVar11) {
      iVar4 = unaff_r8;
      iVar11 = iVar8;
    }
    if (-1 < iVar11) {
      return;
    }
    if (iVar4 == 0) {
      *unaff_r10 = *param_2;
    }
    else if (iVar4 == unaff_r8) {
      unaff_r10[iVar6] = -0x8000 - param_2[param_3 + -0x80000000];
    }
    else {
      iVar11 = 0;
      if (0 < iVar4) {
        psVar2 = param_2 + -1;
        psVar5 = psVar2 + iVar4;
        do {
          psVar2 = psVar2 + 1;
          iVar11 = iVar11 + *psVar2;
        } while (psVar5 != psVar2);
      }
      iVar8 = (int)param_2[iVar4] >> 1;
      iVar11 = iVar11 + iVar8;
      if (iVar4 < unaff_r8) {
        iVar7 = 0x8000;
        iVar1 = unaff_r8;
        psVar2 = param_2 + param_3 + -0x7fffffff;
        do {
          psVar2 = psVar2 + -1;
          iVar1 = iVar1 + -1;
          iVar7 = iVar7 - *psVar2;
        } while (iVar4 != iVar1);
      }
      else {
        iVar7 = 0x8000;
      }
      iVar7 = iVar7 - iVar8;
      iVar1 = ((int)unaff_r10[iVar4] + (int)unaff_r10[iVar4 + -1] & 1U) +
              ((int)unaff_r10[iVar4] + (int)unaff_r10[iVar4 + -1] >> 1);
      if (iVar7 < iVar11) {
        if (iVar11 < iVar1) {
LAB_0c06ed1c:
          sVar3 = (short)iVar11;
        }
        else {
          if (iVar1 < iVar7) goto LAB_0c06ed42;
LAB_0c06ed3a:
          sVar3 = (short)iVar1;
        }
      }
      else {
        if (iVar1 <= iVar7) {
          if (iVar11 <= iVar1) goto LAB_0c06ed3a;
          goto LAB_0c06ed1c;
        }
LAB_0c06ed42:
        sVar3 = (short)iVar7;
      }
      sVar3 = sVar3 - (short)iVar8;
      unaff_r10[iVar4 + -1] = sVar3;
      unaff_r10[iVar4] = sVar3 + param_2[iVar4];
    }
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  FUN_0c066058();
  iVar13 = (int)*unaff_r10;
  if ((int)*unaff_r10 < (int)*param_2) {
    iVar13 = (int)*param_2;
  }
  *unaff_r10 = (short)iVar13;
  if (unaff_r8 < 2) {
    iVar13 = 0x8000 - param_2[param_3 + -0x80000000];
    if ((int)unaff_r10[iVar6] <= 0x8000 - param_2[param_3 + -0x80000000]) {
      iVar13 = (int)unaff_r10[iVar6];
    }
    unaff_r10[iVar6] = (short)iVar13;
  }
  else {
    psVar2 = param_2;
    psVar5 = unaff_r10;
    do {
      while( true ) {
        psVar2 = psVar2 + 1;
        psVar5 = psVar5 + 1;
        iVar8 = (int)*psVar5;
        iVar11 = iVar13 + *psVar2;
        if (iVar11 < 0x8000) break;
        iVar13 = 0x7fff;
        if (0x7fff < iVar8) {
          iVar13 = iVar8;
        }
        *psVar5 = (short)iVar13;
        if (unaff_r10 + iVar6 == psVar5) goto LAB_0c06ec4c;
      }
      iVar13 = -0x8000;
      if (iVar11 + 0x8000 < 0 == SCARRY4(iVar11,0x8000)) {
        iVar13 = (int)(short)iVar11;
      }
      if (iVar13 < iVar8) {
        iVar13 = iVar8;
      }
      *psVar5 = (short)iVar13;
    } while (unaff_r10 + iVar6 != psVar5);
LAB_0c06ec4c:
    iVar13 = 0x8000 - param_2[param_3 + -0x80000000];
    if ((int)unaff_r10[iVar6] <= 0x8000 - param_2[param_3 + -0x80000000]) {
      iVar13 = (int)unaff_r10[iVar6];
    }
    iVar11 = unaff_r8 + -2;
    unaff_r10[iVar6] = (short)iVar13;
    sVar3 = unaff_r10[unaff_r8 + -1];
    param_2 = param_2 + unaff_r8;
    psVar2 = unaff_r10 + unaff_r8 + -1;
    do {
      param_2 = param_2 + -1;
      psVar2 = psVar2 + -1;
      iVar6 = (int)sVar3 - (int)*param_2;
      if ((int)*psVar2 <= (int)sVar3 - (int)*param_2) {
        iVar6 = (int)*psVar2;
      }
      iVar11 = iVar11 + -1;
      sVar3 = (short)iVar6;
      *psVar2 = sVar3;
    } while (iVar11 != -1);
  }
  return;
}


