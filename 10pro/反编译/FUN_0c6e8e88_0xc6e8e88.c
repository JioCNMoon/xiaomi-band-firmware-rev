// FUN_0c6e8e88 @ 0xc6e8e88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6e8e88(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                float *param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
                int param_11,int param_12,int param_13,int param_14)

{
  longlong lVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  float *unaff_r8;
  float *unaff_r9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  int in_s15;
  float unaff_s16;
  float fVar13;
  float fVar14;
  float fVar15;
  char *in_stack_00000060;
  
  fVar13 = (float)(longlong)in_s15;
  iVar9 = *unaff_r4;
  fVar14 = (float)(longlong)(param_2 - param_4);
  iVar5 = FUN_0c6e8cb0();
  fVar15 = (float)(longlong)(param_3 - iVar9);
  if (iVar5 != 0) {
    FUN_0c6e88ec(0x20137250,uRam2013725c);
  }
  if (((int)uRam2013725c < 0x20) || ((uRam2013725c & 0xf) != 0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    if (uRam2013725c != uRam20137264) {
      iVar9 = FUN_0c6e8a04(0x20136ff8,&param_11);
      uVar3 = uRam2013725c;
      piVar2 = _FUN_0c6e90ac;
      if (iVar9 == 1) {
        *_FUN_0c6e90ac = param_12;
        iVar10 = uVar3 - 0x10;
        piVar2[1] = param_13;
        piVar2[2] = param_14;
        piVar2[3] = param_11;
        iVar9 = uVar3 * 0xc + 0x20136ff8;
        while( true ) {
          iVar5 = 1;
          if ((int)uRam2013725c <= iVar10) break;
          iVar11 = *(int *)(iVar9 + -0xc0) - param_12;
          iVar8 = *(int *)(iVar9 + -0xbc) - param_13;
          iVar10 = iVar10 + 1;
          iVar5 = *(int *)(iVar9 + -0xb8) - param_14;
          _fusion_pb_dispatch((float)(longlong)(iVar5 * iVar5 + iVar11 * iVar11 + iVar8 * iVar8));
          iVar9 = iVar9 + 0xc;
        }
      }
      piVar2 = _FUN_0c6e90ac;
      uRam20137264 = uRam2013725c;
      if (iVar5 == 1) {
        if (_FUN_0c6e90ac[3] - 0x1d5U < 0x88c) {
          FUN_0c6e87fc();
          iRam20137268 = *piVar2;
          iRam2013726c = piVar2[1];
          iRam20137270 = piVar2[2];
          iRam200e0f48 = piVar2[3];
          iRam20137274 = iRam200e0f48;
          FUN_0c6e8628(*unaff_r5,*unaff_r7,*unaff_r4);
          FUN_0c6e8628(*unaff_r5,*unaff_r7,*unaff_r4);
          iRam200e0f4c = 0;
          iRam20136fb4 = 1;
        }
        else {
          FUN_0c6e8628(*unaff_r5,*unaff_r7,iRam20137574);
          FUN_0c6e8628(*unaff_r5,*unaff_r7,iRam20137574);
          iRam2013757c = FUN_0c6e87c0(piVar2,0x20137268,&param_8);
          uVar6 = FUN_0c67ddd8(param_8 * param_8 + param_9 * param_9);
          uVar12 = FUN_0c681464(uVar6);
          iRam20137580 = FUN_0c67e40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
          iRam20137578 = iRam20137274 - piVar2[3];
          if (iRam20137578 < 0) {
            iRam20137578 = -iRam20137578;
          }
          if (((iRam2013757c < 0x9d) && (iRam20137580 < 0x9d)) && (iRam20137578 < 0x9d)) {
            iRam20136fb4 = iRam20136fb4 + 1;
          }
          else {
            iRam20136fb4 = 0;
          }
          if (piVar2[3] - 0x1d5U < 0x88c) {
            if (iRam20136fb4 < 2) {
              iVar5 = 0;
              uRam20137264 = 0;
              FUN_0c6e8898();
              iRam20136fb4 = 0;
            }
            else {
              FUN_0c6e87fc();
              iRam20137268 = iRam20137558;
              iRam2013726c = iRam2013755c;
              iRam20137270 = iRam20137560;
              iRam20137274 = iRam20137564;
              iRam200e0f48 = iRam20137564;
              FUN_0c6e8628(*unaff_r5,iRam20137570,iRam20137574);
            }
          }
          else {
            iVar5 = 0;
            uRam20137264 = 0;
            iRam200e0f4c = 1;
            iRam20136fb4 = 0;
            cRam20137278 = '\0';
            FUN_0c6e8898();
          }
          if (0x2f < (int)uRam20137264) {
            FUN_0c6e891c(0x18);
          }
        }
      }
      else {
        uRam20137264 = 0;
        iRam200e0f4c = 1;
        cRam20137278 = '\0';
        iRam20136fb4 = 0;
        FUN_0c6e8898();
      }
    }
  }
  uVar6 = FUN_0c67ddfc(fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15);
  uVar12 = FUN_0c681464(uVar6);
  cVar4 = cRam20137278;
  if (iRam200e0f4c == 1) goto LAB_0c6e8fe2;
  iVar9 = FUN_0c67e40c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  iVar9 = iVar9 - iRam200e0f48;
  if (iVar9 < 0) {
    iVar9 = -iVar9;
  }
  if (iVar9 < 0xfa) {
    cVar7 = '\x03';
LAB_0c6e91f8:
    cVar4 = cRam20137278;
    if (cVar7 == cRam20137278) goto LAB_0c6e8fe2;
  }
  else {
    if (iVar9 < 500) {
      cVar7 = '\x02';
      goto LAB_0c6e91f8;
    }
    if (iVar9 < 1000) {
      cVar7 = '\x01';
      goto LAB_0c6e91f8;
    }
    cVar7 = '\0';
  }
  sRam20137554 = sRam20137554 + 1;
  cVar4 = cVar7;
  if (0x18 < sRam20137554) {
    sRam20137554 = 0;
    FUN_0c6e8898();
    iRam20136fb4 = 0;
    iRam200e0f4c = 1;
    uRam20137264 = 0;
    cVar4 = '\0';
  }
LAB_0c6e8fe2:
  cRam20137278 = cVar4;
  cRam20136fb0 = cRam20137278;
  *unaff_r8 = fVar13 / unaff_s16;
  unaff_r8[1] = fVar14 / unaff_s16;
  unaff_r8[2] = fVar15 / unaff_s16;
  *unaff_r9 = (float)(longlong)*unaff_r5 / unaff_s16;
  lVar1 = (longlong)iRam20137574;
  unaff_r9[1] = (float)(longlong)iRam20137570 / unaff_s16;
  cVar4 = cRam20136fb0;
  unaff_r9[2] = (float)lVar1 / unaff_s16;
  *in_stack_00000060 = cVar4;
  *param_6 = (float)(longlong)iRam200e0f48;
  return iVar5;
}


