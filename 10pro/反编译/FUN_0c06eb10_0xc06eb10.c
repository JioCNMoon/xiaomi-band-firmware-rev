// FUN_0c06eb10 @ 0xc06eb10  (thumb)

void FUN_0c06eb10(int param_1,undefined4 param_2,int param_3,short *param_4)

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
  short *psVar12;
  int unaff_r8;
  short *unaff_r9;
  short *unaff_r10;
  int iVar13;
  
  iVar13 = 0x14;
  do {
    iVar7 = (int)*unaff_r10;
    iVar10 = iVar7 - *unaff_r9;
    if (unaff_r8 < 2) {
      iVar4 = 0;
    }
    else {
      if (unaff_r8 < 4) {
        iVar4 = 0;
        iVar6 = 1;
      }
      else {
        iVar1 = 2;
        iVar4 = 0;
        iVar6 = 1;
        do {
          iVar8 = (int)unaff_r10[iVar6] - (iVar7 + unaff_r9[iVar6]);
          iVar11 = iVar10;
          if (iVar8 < iVar10) {
            iVar11 = iVar8;
          }
          iVar7 = (int)unaff_r10[iVar1];
          iVar9 = iVar7 - ((int)unaff_r9[iVar1] + (int)unaff_r10[iVar6]);
          if (iVar8 < iVar10) {
            iVar4 = iVar6;
          }
          iVar10 = iVar11;
          if (iVar9 < iVar11) {
            iVar4 = iVar1;
            iVar10 = iVar9;
          }
          iVar1 = iVar1 + 2;
          iVar6 = iVar6 + 2;
        } while (iVar1 < unaff_r8 + -1);
      }
      psVar2 = unaff_r9 + iVar6 + 0x7fffffff;
      psVar5 = unaff_r10 + iVar6 + 0x7fffffff;
      do {
        psVar2 = psVar2 + 1;
        iVar7 = (int)psVar5[1] - ((int)*psVar5 + (int)*psVar2);
        if (iVar7 < iVar10) {
          iVar4 = iVar6;
        }
        iVar6 = iVar6 + 1;
        if (iVar7 < iVar10) {
          iVar10 = iVar7;
        }
        psVar5 = psVar5 + 1;
      } while (iVar6 < unaff_r8);
    }
    iVar7 = 0x8000 - ((int)unaff_r10[param_3] + (int)*(short *)((int)unaff_r9 + param_1));
    if (iVar7 < iVar10) {
      iVar4 = unaff_r8;
      iVar10 = iVar7;
    }
    if (-1 < iVar10) {
      return;
    }
    if (iVar4 == 0) {
      *unaff_r10 = *unaff_r9;
    }
    else if (iVar4 == unaff_r8) {
      unaff_r10[param_3] = -0x8000 - *(short *)((int)unaff_r9 + param_1);
    }
    else {
      iVar10 = 0;
      if (0 < iVar4) {
        psVar2 = unaff_r9 + -1;
        psVar5 = psVar2 + iVar4;
        do {
          psVar2 = psVar2 + 1;
          iVar10 = iVar10 + *psVar2;
        } while (psVar5 != psVar2);
      }
      iVar7 = (int)unaff_r9[iVar4] >> 1;
      iVar10 = iVar10 + iVar7;
      if (iVar4 < unaff_r8) {
        iVar6 = 0x8000;
        iVar1 = unaff_r8;
        psVar2 = param_4;
        do {
          psVar2 = psVar2 + -1;
          iVar1 = iVar1 + -1;
          iVar6 = iVar6 - *psVar2;
        } while (iVar4 != iVar1);
      }
      else {
        iVar6 = 0x8000;
      }
      iVar6 = iVar6 - iVar7;
      iVar1 = ((int)unaff_r10[iVar4] + (int)unaff_r10[iVar4 + -1] & 1U) +
              ((int)unaff_r10[iVar4] + (int)unaff_r10[iVar4 + -1] >> 1);
      if (iVar6 < iVar10) {
        if (iVar10 < iVar1) {
LAB_0c06ed1c:
          sVar3 = (short)iVar10;
        }
        else {
          if (iVar1 < iVar6) goto LAB_0c06ed42;
LAB_0c06ed3a:
          sVar3 = (short)iVar1;
        }
      }
      else {
        if (iVar1 <= iVar6) {
          if (iVar10 <= iVar1) goto LAB_0c06ed3a;
          goto LAB_0c06ed1c;
        }
LAB_0c06ed42:
        sVar3 = (short)iVar6;
      }
      sVar3 = sVar3 - (short)iVar7;
      unaff_r10[iVar4 + -1] = sVar3;
      unaff_r10[iVar4] = sVar3 + unaff_r9[iVar4];
    }
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  FUN_0c066058();
  iVar13 = (int)*unaff_r10;
  if ((int)*unaff_r10 < (int)*unaff_r9) {
    iVar13 = (int)*unaff_r9;
  }
  *unaff_r10 = (short)iVar13;
  if (unaff_r8 < 2) {
    iVar13 = 0x8000 - *(short *)((int)unaff_r9 + param_1);
    if (unaff_r10[param_3] <= iVar13) {
      iVar13 = (int)unaff_r10[param_3];
    }
    unaff_r10[param_3] = (short)iVar13;
  }
  else {
    psVar12 = (short *)((int)unaff_r10 + param_1 + -2);
    psVar2 = unaff_r9;
    psVar5 = unaff_r10;
    do {
      while( true ) {
        psVar2 = psVar2 + 1;
        psVar5 = psVar5 + 1;
        iVar7 = (int)*psVar5;
        iVar10 = iVar13 + *psVar2;
        if (iVar10 < 0x8000) break;
        iVar13 = 0x7fff;
        if (0x7fff < iVar7) {
          iVar13 = iVar7;
        }
        *psVar5 = (short)iVar13;
        if (psVar12 == psVar5) goto LAB_0c06ec4c;
      }
      iVar13 = -0x8000;
      if (iVar10 + 0x8000 < 0 == SCARRY4(iVar10,0x8000)) {
        iVar13 = (int)(short)iVar10;
      }
      if (iVar13 < iVar7) {
        iVar13 = iVar7;
      }
      *psVar5 = (short)iVar13;
    } while (psVar12 != psVar5);
LAB_0c06ec4c:
    iVar13 = 0x8000 - *(short *)((int)unaff_r9 + param_1);
    if (unaff_r10[param_3] <= iVar13) {
      iVar13 = (int)unaff_r10[param_3];
    }
    iVar10 = unaff_r8 + -2;
    unaff_r10[param_3] = (short)iVar13;
    sVar3 = unaff_r10[unaff_r8 + -1];
    psVar2 = unaff_r9 + unaff_r8;
    psVar5 = unaff_r10 + unaff_r8 + -1;
    do {
      psVar2 = psVar2 + -1;
      psVar5 = psVar5 + -1;
      iVar13 = (int)sVar3 - (int)*psVar2;
      if ((int)*psVar5 <= (int)sVar3 - (int)*psVar2) {
        iVar13 = (int)*psVar5;
      }
      iVar10 = iVar10 + -1;
      sVar3 = (short)iVar13;
      *psVar5 = sVar3;
    } while (iVar10 != -1);
  }
  return;
}


