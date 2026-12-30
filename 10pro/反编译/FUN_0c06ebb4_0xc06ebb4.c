// FUN_0c06ebb4 @ 0xc06ebb4  (thumb)

void FUN_0c06ebb4(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 short *param_6,int param_7,short *param_8,int param_9,int param_10)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *unaff_r4;
  int iVar8;
  int unaff_r5;
  short *unaff_r6;
  int unaff_r8;
  short *unaff_r9;
  short *unaff_r10;
  int unaff_r11;
  int in_r12;
  short *in_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
code_r0x0c06ebb4:
  if (!(bool)in_ZR && in_NG == in_OV) {
    unaff_r5 = param_4;
  }
  if (unaff_r8 <= param_3) {
    do {
      iVar5 = 0x8000 - ((int)*in_lr + (int)*param_6);
      if (iVar5 < unaff_r5) {
        param_2 = unaff_r8;
        unaff_r5 = iVar5;
      }
      if (-1 < unaff_r5) {
        return;
      }
      if (param_2 == 0) {
        *unaff_r10 = (short)in_r12;
      }
      else if (param_2 == unaff_r8) {
        *in_lr = -0x8000 - *param_6;
      }
      else {
        iVar5 = 0;
        if (0 < param_2) {
          psVar1 = unaff_r9 + -1;
          psVar3 = psVar1 + param_2;
          do {
            psVar1 = psVar1 + 1;
            iVar5 = iVar5 + *psVar1;
          } while (psVar3 != psVar1);
        }
        iVar6 = (int)unaff_r9[param_2] >> 1;
        iVar5 = iVar5 + iVar6;
        if (param_2 < unaff_r8) {
          iVar8 = 0x8000;
          iVar4 = unaff_r8;
          psVar1 = param_8;
          do {
            psVar1 = psVar1 + -1;
            iVar4 = iVar4 + -1;
            iVar8 = iVar8 - *psVar1;
          } while (param_2 != iVar4);
        }
        else {
          iVar8 = 0x8000;
        }
        iVar8 = iVar8 - iVar6;
        iVar4 = ((int)unaff_r10[param_2] + (int)unaff_r10[param_2 + -1] & 1U) +
                ((int)unaff_r10[param_2] + (int)unaff_r10[param_2 + -1] >> 1);
        if (iVar8 < iVar5) {
          if (iVar5 < iVar4) {
LAB_0c06ed1c:
            sVar2 = (short)iVar5;
          }
          else {
            if (iVar4 < iVar8) goto LAB_0c06ed42;
LAB_0c06ed3a:
            sVar2 = (short)iVar4;
          }
        }
        else {
          if (iVar4 <= iVar8) {
            if (iVar5 <= iVar4) goto LAB_0c06ed3a;
            goto LAB_0c06ed1c;
          }
LAB_0c06ed42:
          sVar2 = (short)iVar8;
        }
        sVar2 = sVar2 - (short)iVar6;
        unaff_r10[param_2 + -1] = sVar2;
        unaff_r10[param_2] = sVar2 + unaff_r9[param_2];
      }
      unaff_r11 = unaff_r11 + -1;
      if (unaff_r11 == 0) {
        FUN_0c066058();
        iVar5 = (int)*unaff_r10;
        if ((int)*unaff_r10 < (int)*unaff_r9) {
          iVar5 = (int)*unaff_r9;
        }
        *unaff_r10 = (short)iVar5;
        if (unaff_r8 < 2) {
          iVar5 = 0x8000 - *(short *)((int)unaff_r9 + param_9);
          if (unaff_r10[param_10] <= iVar5) {
            iVar5 = (int)unaff_r10[param_10];
          }
          unaff_r10[param_10] = (short)iVar5;
        }
        else {
          psVar1 = unaff_r9;
          psVar3 = unaff_r10;
          do {
            psVar1 = psVar1 + 1;
            psVar3 = psVar3 + 1;
            iVar8 = (int)*psVar3;
            iVar6 = iVar5 + *psVar1;
            if (iVar6 < 0x8000) {
              iVar5 = -0x8000;
              if (iVar6 + 0x8000 < 0 == SCARRY4(iVar6,0x8000)) {
                iVar5 = (int)(short)iVar6;
              }
              if (iVar5 < iVar8) {
                iVar5 = iVar8;
              }
              *psVar3 = (short)iVar5;
            }
            else {
              iVar5 = 0x7fff;
              if (0x7fff < iVar8) {
                iVar5 = iVar8;
              }
              *psVar3 = (short)iVar5;
            }
          } while ((short *)((int)unaff_r10 + param_9 + -2) != psVar3);
          iVar5 = 0x8000 - *(short *)((int)unaff_r9 + param_9);
          if (unaff_r10[param_10] <= iVar5) {
            iVar5 = (int)unaff_r10[param_10];
          }
          iVar6 = unaff_r8 + -2;
          unaff_r10[param_10] = (short)iVar5;
          sVar2 = unaff_r10[unaff_r8 + -1];
          psVar1 = unaff_r9 + unaff_r8;
          psVar3 = unaff_r10 + unaff_r8 + -1;
          do {
            psVar1 = psVar1 + -1;
            psVar3 = psVar3 + -1;
            iVar5 = (int)sVar2 - (int)*psVar1;
            if ((int)*psVar3 <= (int)sVar2 - (int)*psVar1) {
              iVar5 = (int)*psVar3;
            }
            iVar6 = iVar6 + -1;
            sVar2 = (short)iVar5;
            *psVar3 = sVar2;
          } while (iVar6 != -1);
        }
        return;
      }
      iVar5 = (int)*unaff_r10;
      in_r12 = (int)*unaff_r9;
      unaff_r5 = iVar5 - in_r12;
      if (1 < unaff_r8) goto code_r0x0c06eb42;
      param_2 = 0;
    } while( true );
  }
  goto LAB_0c06eb98;
code_r0x0c06eb42:
  if (unaff_r8 < 4) {
    param_2 = 0;
    param_3 = 1;
  }
  else {
    iVar6 = 2;
    param_2 = 0;
    param_3 = 1;
    do {
      iVar4 = (int)unaff_r10[param_3] - (iVar5 + unaff_r9[param_3]);
      iVar8 = unaff_r5;
      if (iVar4 < unaff_r5) {
        iVar8 = iVar4;
      }
      iVar5 = (int)unaff_r10[iVar6];
      iVar7 = iVar5 - ((int)unaff_r9[iVar6] + (int)unaff_r10[param_3]);
      if (iVar4 < unaff_r5) {
        param_2 = param_3;
      }
      unaff_r5 = iVar8;
      if (iVar7 < iVar8) {
        param_2 = iVar6;
        unaff_r5 = iVar7;
      }
      iVar6 = iVar6 + 2;
      param_3 = param_3 + 2;
    } while (iVar6 < param_7);
  }
  unaff_r4 = unaff_r10 + param_3 + 0x7fffffff;
  unaff_r6 = unaff_r9 + param_3 + 0x7fffffff;
LAB_0c06eb98:
  unaff_r6 = unaff_r6 + 1;
  param_4 = (int)unaff_r4[1] - ((int)*unaff_r4 + (int)*unaff_r6);
  in_OV = SBORROW4(unaff_r5,param_4);
  in_NG = unaff_r5 - param_4 < 0;
  in_ZR = unaff_r5 == param_4;
  if (param_4 < unaff_r5) {
    param_2 = param_3;
  }
  param_3 = param_3 + 1;
  unaff_r4 = unaff_r4 + 1;
  goto code_r0x0c06ebb4;
}


