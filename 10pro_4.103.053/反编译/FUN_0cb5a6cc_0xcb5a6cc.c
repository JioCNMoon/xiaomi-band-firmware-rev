// FUN_0cb5a6cc @ 0xcb5a6cc  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

int FUN_0cb5a6cc(float *param_1,float *param_2,float *param_3,float *param_4,char *param_5)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  iStack_54 = 0;
  iStack_50 = 0;
  uStack_4c = 0;
  fVar11 = (float)(longlong)((int)(*param_1 * 31.25) - iRam2014cc08);
  fVar12 = (float)(longlong)((int)(param_1[1] * 31.25) - iRam2014cc0c);
  iVar7 = (int)(param_1[2] * 31.25) - iRam2014cc10;
  iVar3 = FUN_0cb5a550();
  fVar13 = (float)(longlong)iVar7;
  if (iVar3 != 0) {
    FUN_0cb5a18c(0x2014c8ec,uRam2014c8f8);
  }
  if (((int)uRam2014c8f8 < 0x20) || ((uRam2014c8f8 & 0xf) != 0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if (uRam2014c8f8 != uRam2014c900) {
      iVar7 = FUN_0cb5a2a4(0x2014c694,&iStack_48);
      if (iVar7 == 1) {
        iRam2014cbf4 = iStack_44;
        iVar8 = uRam2014c8f8 - 0x10;
        iRam2014cbf8 = iStack_40;
        iRam2014cbfc = iStack_3c;
        iRam2014cc00 = iStack_48;
        iVar7 = uRam2014c8f8 * 0xc + 0x2014c694;
        while( true ) {
          iVar3 = 1;
          if ((int)uRam2014c8f8 <= iVar8) break;
          iVar9 = *(int *)(iVar7 + -0xc0) - iStack_44;
          iVar6 = *(int *)(iVar7 + -0xbc) - iStack_40;
          iVar8 = iVar8 + 1;
          iVar3 = *(int *)(iVar7 + -0xb8) - iStack_3c;
          FUN_0ca9f204((float)(longlong)(iVar3 * iVar3 + iVar9 * iVar9 + iVar6 * iVar6));
          iVar7 = iVar7 + 0xc;
        }
      }
      uRam2014c900 = uRam2014c8f8;
      if (iVar3 == 1) {
        if (iRam2014cc00 - 0x1d5U < 0x88c) {
          FUN_0cb5a09c();
          iRam2014c904 = iRam2014cbf4;
          iRam2014c908 = iRam2014cbf8;
          iRam2014c90c = iRam2014cbfc;
          iRam2014c910 = iRam2014cc00;
          iRam200f12d4 = iRam2014cc00;
          FUN_0cb59ec8(iRam2014cc08,iRam2014cc0c,iRam2014cc10);
          FUN_0cb59ec8(iRam2014cc08,iRam2014cc0c,iRam2014cc10);
          iRam200f12d8 = 0;
          iRam2014c650 = 1;
        }
        else {
          FUN_0cb59ec8(iRam2014cc08,iRam2014cc0c,iRam2014cc10);
          FUN_0cb59ec8(iRam2014cc08,iRam2014cc0c,iRam2014cc10);
          iRam2014cc18 = FUN_0cb5a060(&iRam2014cbf4,&iRam2014c904,&iStack_54);
          uVar4 = FUN_0ca9d338(iStack_54 * iStack_54 + iStack_50 * iStack_50);
          uVar10 = FUN_0caa097c(uVar4);
          iRam2014cc1c = FUN_0ca9d96c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          iRam2014cc14 = iRam2014c910 - iRam2014cc00;
          if (iRam2014cc14 < 0) {
            iRam2014cc14 = -iRam2014cc14;
          }
          if (((iRam2014cc18 < 0x9d) && (iRam2014cc1c < 0x9d)) && (iRam2014cc14 < 0x9d)) {
            iRam2014c650 = iRam2014c650 + 1;
          }
          else {
            iRam2014c650 = 0;
          }
          if (iRam2014cc00 - 0x1d5U < 0x88c) {
            if (iRam2014c650 < 2) {
              iVar3 = 0;
              uRam2014c900 = 0;
              FUN_0cb5a138();
              iRam2014c650 = 0;
            }
            else {
              FUN_0cb5a09c();
              iRam2014c904 = iRam2014cbf4;
              iRam2014c908 = iRam2014cbf8;
              iRam2014c90c = iRam2014cbfc;
              iRam2014c910 = iRam2014cc00;
              iRam200f12d4 = iRam2014cc00;
              FUN_0cb59ec8(iRam2014cc08,iRam2014cc0c,iRam2014cc10);
            }
          }
          else {
            iVar3 = 0;
            uRam2014c900 = 0;
            iRam200f12d8 = 1;
            iRam2014c650 = 0;
            cRam2014c914 = '\0';
            FUN_0cb5a138();
          }
          if (0x2f < (int)uRam2014c900) {
            FUN_0cb5a1bc(0x18);
          }
        }
      }
      else {
        uRam2014c900 = 0;
        iRam200f12d8 = 1;
        cRam2014c914 = '\0';
        iRam2014c650 = 0;
        FUN_0cb5a138();
      }
    }
  }
  uVar4 = FUN_0ca9d35c(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13);
  uVar10 = FUN_0caa097c(uVar4);
  cVar2 = cRam2014c914;
  if (iRam200f12d8 == 1) goto LAB_0cb5a882;
  iVar7 = FUN_0ca9d96c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  iVar7 = iVar7 - iRam200f12d4;
  if (iVar7 < 0) {
    iVar7 = -iVar7;
  }
  if (iVar7 < 0xfa) {
    cVar5 = '\x03';
LAB_0cb5aa98:
    cVar2 = cRam2014c914;
    if (cVar5 == cRam2014c914) goto LAB_0cb5a882;
  }
  else {
    if (iVar7 < 500) {
      cVar5 = '\x02';
      goto LAB_0cb5aa98;
    }
    if (iVar7 < 1000) {
      cVar5 = '\x01';
      goto LAB_0cb5aa98;
    }
    cVar5 = '\0';
  }
  sRam2014cbf0 = sRam2014cbf0 + 1;
  cVar2 = cVar5;
  if (0x18 < sRam2014cbf0) {
    sRam2014cbf0 = 0;
    FUN_0cb5a138();
    iRam2014c650 = 0;
    iRam200f12d8 = 1;
    uRam2014c900 = 0;
    cVar2 = '\0';
  }
LAB_0cb5a882:
  cRam2014c914 = cVar2;
  cRam2014c64c = cRam2014c914;
  *param_2 = fVar11 / 31.25;
  param_2[1] = fVar12 / 31.25;
  param_2[2] = fVar13 / 31.25;
  *param_3 = (float)(longlong)iRam2014cc08 / 31.25;
  lVar1 = (longlong)iRam2014cc10;
  param_3[1] = (float)(longlong)iRam2014cc0c / 31.25;
  cVar2 = cRam2014c64c;
  param_3[2] = (float)lVar1 / 31.25;
  *param_5 = cVar2;
  *param_4 = (float)(longlong)iRam200f12d4;
  return iVar3;
}


