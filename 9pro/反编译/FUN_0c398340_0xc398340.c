// FUN_0c398340 @ 0xc398340  (thumb)

int * FUN_0c398340(uint param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  undefined1 in_ZR;
  undefined1 in_CY;
  float fVar4;
  float fVar5;
  float fVar6;
  
code_r0x0c398340:
  if (!(bool)in_CY || (bool)in_ZR) {
    param_4 = param_4 - unaff_r4 * param_1;
  }
  do {
    if (unaff_r6 != param_4) {
LAB_0c398346:
      unaff_r5 = (int *)FUN_0c4916d8(0x18);
      if (unaff_r5 != (int *)0xfffffff8) {
        unaff_r5[2] = *unaff_r10;
        unaff_r5[3] = 0;
        unaff_r5[4] = 0;
        unaff_r5[5] = 0;
      }
      *unaff_r5 = 0;
      fVar5 = (float)unaff_r8[4];
      fVar4 = (float)(unaff_r8[3] + 1);
      fVar6 = (float)unaff_r4 * fVar5;
      unaff_r5[1] = unaff_r9;
      if ((fVar4 != fVar6 && fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6))) || (unaff_r4 == 0)) {
        FUN_0c488238(fVar4 / fVar5);
        FUN_0c37ee90();
        unaff_r4 = unaff_r8[1];
        if ((unaff_r4 & unaff_r4 - 1) == 0) {
          unaff_r6 = unaff_r9 & unaff_r4 - 1;
        }
        else {
          unaff_r6 = unaff_r9;
          if (unaff_r4 <= unaff_r9) {
            unaff_r6 = unaff_r9 - unaff_r4 * (unaff_r9 / unaff_r4);
          }
        }
      }
      iVar1 = *unaff_r8;
      piVar2 = *(int **)(iVar1 + unaff_r6 * 4);
      if (piVar2 == (int *)0x0) {
        *unaff_r5 = unaff_r8[2];
        unaff_r8[2] = (int)unaff_r5;
        *(int **)(iVar1 + unaff_r6 * 4) = unaff_r8 + 2;
        if (*unaff_r5 != 0) {
          uVar3 = *(uint *)(*unaff_r5 + 4);
          if ((unaff_r4 & unaff_r4 - 1) == 0) {
            uVar3 = uVar3 & unaff_r4 - 1;
          }
          else if (unaff_r4 <= uVar3) {
            uVar3 = uVar3 - unaff_r4 * (uVar3 / unaff_r4);
          }
          *(int **)(*unaff_r8 + uVar3 * 4) = unaff_r5;
        }
      }
      else {
        *unaff_r5 = *piVar2;
        *piVar2 = (int)unaff_r5;
      }
      unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c39831c:
      return unaff_r5 + 3;
    }
    do {
      if (unaff_r9 == unaff_r5[2]) goto LAB_0c39831c;
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c398346;
      param_4 = unaff_r5[1];
    } while (unaff_r9 == param_4);
    if (param_2 != 0) break;
    param_4 = param_4 & param_3;
  } while( true );
  in_CY = param_4 <= unaff_r4;
  in_ZR = unaff_r4 == param_4;
  if (!(bool)in_CY || (bool)in_ZR) {
    param_1 = param_4 / unaff_r4;
  }
  goto code_r0x0c398340;
}


