// FUN_0c3a9090 @ 0xc3a9090  (thumb)

void FUN_0c3a9090(uint param_1,uint param_2,int *param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint unaff_r9;
  uint *puVar6;
  uint *unaff_r10;
  undefined4 unaff_r11;
  float fVar7;
  float fVar8;
  float fVar9;
  
LAB_0c3a9050:
  puVar6 = unaff_r10;
  if (unaff_r6 != param_4) goto LAB_0c3a9092;
LAB_0c3a9054:
  unaff_r10 = unaff_r8;
  if (unaff_r9 != param_3[2]) {
    param_3 = (int *)*param_3;
    unaff_r10 = puVar6;
    goto LAB_0c3a9044;
  }
  do {
    unaff_r8 = unaff_r10 + 2;
    if ((uint *)unaff_r7[1] == unaff_r10) {
      return;
    }
    unaff_r5 = unaff_r4[1];
    unaff_r9 = *unaff_r10;
    if (unaff_r5 != 0) {
      param_2 = unaff_r5 - 1;
      param_1 = unaff_r5 & param_2;
      if (param_1 == 0) {
        unaff_r6 = unaff_r9 & param_2;
      }
      else {
        unaff_r6 = unaff_r9;
        if (unaff_r5 <= unaff_r9) {
          unaff_r6 = unaff_r9 - unaff_r5 * (unaff_r9 / unaff_r5);
        }
      }
      param_3 = *(int **)(*unaff_r4 + unaff_r6 * 4);
      if (param_3 != (int *)0x0) {
        param_3 = (int *)*param_3;
LAB_0c3a9044:
        if (param_3 != (int *)0x0) break;
      }
    }
LAB_0c3a9092:
    piVar1 = (int *)FUN_0c4916d8(0x10);
    if ((uint *)(piVar1 + 2) != (uint *)0x0) {
      uVar2 = unaff_r10[1];
      piVar1[2] = *unaff_r10;
      piVar1[3] = uVar2;
    }
    *piVar1 = 0;
    fVar8 = (float)unaff_r4[4];
    fVar7 = (float)(unaff_r4[3] + 1);
    fVar9 = (float)unaff_r5 * fVar8;
    piVar1[1] = unaff_r9;
    if ((fVar7 != fVar9 && fVar7 < fVar9 == (NAN(fVar7) || NAN(fVar9))) || (unaff_r5 == 0)) {
      *unaff_r7 = piVar1;
      FUN_0c488238(fVar7 / fVar8);
      FUN_0c37ee90();
      unaff_r5 = unaff_r4[1];
      piVar1 = (int *)*unaff_r7;
      if ((unaff_r5 & unaff_r5 - 1) == 0) {
        unaff_r6 = unaff_r9 & unaff_r5 - 1;
      }
      else {
        unaff_r6 = unaff_r9;
        if (unaff_r5 <= unaff_r9) {
          unaff_r6 = unaff_r9 - unaff_r5 * (unaff_r9 / unaff_r5);
        }
      }
    }
    iVar3 = *unaff_r4;
    piVar4 = *(int **)(iVar3 + unaff_r6 * 4);
    if (piVar4 == (int *)0x0) {
      iVar5 = unaff_r4[2];
      unaff_r4[2] = (int)piVar1;
      *piVar1 = iVar5;
      *(undefined4 *)(iVar3 + unaff_r6 * 4) = unaff_r11;
      if (*piVar1 != 0) {
        uVar2 = *(uint *)(*piVar1 + 4);
        if ((unaff_r5 & unaff_r5 - 1) == 0) {
          uVar2 = uVar2 & unaff_r5 - 1;
        }
        else if (unaff_r5 <= uVar2) {
          uVar2 = uVar2 - unaff_r5 * (uVar2 / unaff_r5);
        }
        *(int **)(*unaff_r4 + uVar2 * 4) = piVar1;
      }
    }
    else {
      *piVar1 = *piVar4;
      *piVar4 = (int)piVar1;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    unaff_r10 = unaff_r8;
  } while( true );
  param_4 = param_3[1];
  puVar6 = unaff_r10;
  if (unaff_r9 != param_4) goto code_r0x0c3a904c;
  goto LAB_0c3a9054;
code_r0x0c3a904c:
  if (param_1 == 0) {
    param_4 = param_4 & param_2;
  }
  else if (unaff_r5 <= param_4) {
    param_4 = param_4 - unaff_r5 * (param_4 / unaff_r5);
  }
  goto LAB_0c3a9050;
}


