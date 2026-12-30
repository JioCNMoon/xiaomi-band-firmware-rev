// FUN_0c38e0c0 @ 0xc38e0c0  (thumb)

int * FUN_0c38e0c0(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  char in_ZR;
  float fVar4;
  float fVar5;
  float fVar6;
  
  while (in_ZR != '\0') {
    do {
      if (unaff_r9 == unaff_r5[2]) goto LAB_0c38e0c8;
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c38e0f2;
      uVar2 = unaff_r5[1];
    } while (unaff_r9 == uVar2);
    if (param_2 == 0) {
      uVar2 = uVar2 & param_3;
    }
    else if (unaff_r4 <= uVar2) {
      uVar2 = uVar2 - unaff_r4 * (uVar2 / unaff_r4);
    }
    in_ZR = unaff_r6 == uVar2;
  }
LAB_0c38e0f2:
  unaff_r5 = (int *)FUN_0c4916d8(0x14);
  if (unaff_r5 != (int *)0xfffffff8) {
    unaff_r5[2] = *unaff_r10;
    *(undefined1 *)(unaff_r5 + 3) = 0;
    unaff_r5[4] = 0;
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
  piVar3 = *(int **)(iVar1 + unaff_r6 * 4);
  if (piVar3 == (int *)0x0) {
    *unaff_r5 = unaff_r8[2];
    unaff_r8[2] = (int)unaff_r5;
    *(int **)(iVar1 + unaff_r6 * 4) = unaff_r8 + 2;
    if (*unaff_r5 != 0) {
      uVar2 = *(uint *)(*unaff_r5 + 4);
      if ((unaff_r4 & unaff_r4 - 1) == 0) {
        uVar2 = uVar2 & unaff_r4 - 1;
      }
      else if (unaff_r4 <= uVar2) {
        uVar2 = uVar2 - unaff_r4 * (uVar2 / unaff_r4);
      }
      *(int **)(*unaff_r8 + uVar2 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar3;
    *piVar3 = (int)unaff_r5;
  }
  unaff_r8[3] = unaff_r8[3] + 1;
LAB_0c38e0c8:
  return unaff_r5 + 3;
}


