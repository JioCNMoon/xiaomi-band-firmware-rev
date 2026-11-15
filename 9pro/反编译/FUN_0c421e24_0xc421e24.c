//  @ 0xc421e24  (thumb)

void FUN_0c421e24(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  uint uVar7;
  undefined1 *unaff_r9;
  int *unaff_r10;
  undefined1 *puVar8;
  uint in_r12;
  uint uVar9;
  uint in_lr;
  char in_ZR;
  float fVar10;
  float fVar11;
  float fVar12;
  
  do {
    if (in_ZR == '\0') {
      if (param_4 <= param_2) {
        param_2 = param_2 - param_4 * (param_2 / param_4);
      }
    }
    else {
      param_2 = param_2 & in_r12;
    }
    piVar3 = *(int **)(*unaff_r4 + param_2 * 4);
    if (piVar3 == (int *)0x0) goto LAB_0c421e7a;
    piVar3 = (int *)*piVar3;
    while( true ) {
      if (piVar3 == (int *)0x0) goto LAB_0c421e7a;
      uVar4 = piVar3[1];
      if (in_lr == 0) {
        uVar4 = uVar4 & in_r12;
      }
      else if (param_4 <= uVar4) {
        uVar4 = uVar4 - param_4 * (uVar4 / param_4);
      }
      if (param_2 != uVar4) goto LAB_0c421e7a;
      puVar8 = unaff_r8;
      if (*(char *)(piVar3 + 2) == (char)*unaff_r10) break;
      piVar3 = (int *)*piVar3;
    }
    while( true ) {
      unaff_r5 = *(int **)(unaff_r7 + 4);
      unaff_r8 = puVar8 + 0x10;
      if ((unaff_r5 == (int *)0x0) || (unaff_r8 == unaff_r9)) {
        func_0x0c422928(unaff_r5);
        puVar8 = puVar8 + 0x14;
        goto LAB_0c421f82;
      }
      *(undefined1 *)(unaff_r5 + 2) = *unaff_r8;
      func_0x0c477d7a(unaff_r5 + 3,puVar8 + 0x14);
      param_2 = (uint)*(byte *)(unaff_r5 + 2);
      unaff_r5[1] = param_2;
      *(int *)(unaff_r7 + 4) = *unaff_r5;
      param_4 = unaff_r4[1];
      unaff_r10 = unaff_r5 + 2;
      if (param_4 != 0) break;
LAB_0c421e7a:
      fVar10 = (float)(unaff_r4[3] + 1);
      fVar11 = (float)param_4 * (float)unaff_r4[4];
      if ((fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) || (param_4 == 0)) {
        func_0x0c488238(fVar10 / (float)unaff_r4[4]);
        func_0x0c38675c();
      }
      uVar7 = unaff_r4[1];
      uVar4 = unaff_r5[1];
      uVar9 = uVar7 - 1;
      if ((uVar7 & uVar9) == 0) {
        uVar4 = uVar4 & uVar9;
      }
      else if (uVar7 <= uVar4) {
        uVar4 = uVar4 - uVar7 * (uVar4 / uVar7);
      }
      piVar3 = *(int **)(*unaff_r4 + uVar4 * 4);
      if (piVar3 == (int *)0x0) {
        *unaff_r5 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r5;
        *(undefined4 *)(*unaff_r4 + uVar4 * 4) = 0x200d6220;
        if (*unaff_r5 != 0) {
          uVar4 = *(uint *)(*unaff_r5 + 4);
          if ((uVar7 & uVar9) == 0) {
            uVar4 = uVar4 & uVar9;
          }
          else if (uVar7 <= uVar4) {
            uVar4 = uVar4 - uVar7 * (uVar4 / uVar7);
          }
          *(int **)(*unaff_r4 + uVar4 * 4) = unaff_r5;
        }
      }
      else {
        *unaff_r5 = *piVar3;
        *piVar3 = (int)unaff_r5;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      puVar8 = unaff_r8;
    }
    in_r12 = param_4 - 1;
    in_lr = param_4 & in_r12;
    in_ZR = in_lr == 0;
  } while( true );
LAB_0c421f82:
  if (unaff_r9 == puVar8 + -4) {
    return;
  }
  uVar4 = unaff_r4[1];
  uVar7 = (uint)(byte)puVar8[-4];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1;
    if ((uVar4 & uVar9) == 0) {
      unaff_r6 = uVar7 & uVar9;
    }
    else {
      unaff_r6 = uVar7;
      if (uVar4 <= uVar7) {
        unaff_r6 = uVar7 - uVar4 * (uVar7 / uVar4);
      }
    }
    piVar3 = *(int **)(*unaff_r4 + unaff_r6 * 4);
    if (piVar3 != (int *)0x0) {
      for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        uVar1 = piVar3[1];
        if (uVar7 != uVar1) {
          if ((uVar4 & uVar9) == 0) {
            uVar1 = uVar1 & uVar9;
          }
          else if (uVar4 <= uVar1) {
            uVar1 = uVar1 - uVar4 * (uVar1 / uVar4);
          }
          if (unaff_r6 != uVar1) break;
        }
        if (*(byte *)(piVar3 + 2) == uVar7) goto LAB_0c421f7e;
      }
    }
  }
  piVar3 = (int *)func_0x0c4916d8(0x18);
  if (piVar3 != (int *)0xfffffff8) {
    *(undefined1 *)(piVar3 + 2) = puVar8[-4];
    func_0x0c07813e(piVar3 + 3,puVar8);
  }
  *piVar3 = 0;
  fVar11 = (float)unaff_r4[4];
  fVar10 = (float)(unaff_r4[3] + 1);
  fVar12 = (float)uVar4 * fVar11;
  piVar3[1] = uVar7;
  if ((fVar10 != fVar12 && fVar10 < fVar12 == (NAN(fVar10) || NAN(fVar12))) || (uVar4 == 0)) {
    if (uVar4 < 3) {
      uVar9 = 0;
    }
    else if ((uVar4 - 1 & uVar4) == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
    uVar9 = (uVar9 ^ 1) + uVar4 * 2;
    fVar10 = (float)func_0x0c488238(fVar10 / fVar11);
    uVar4 = (uint)(0.0 < fVar10) * (int)fVar10;
    if (uVar4 < uVar9) {
      uVar4 = uVar9;
    }
    func_0x0c38675c(0x200d6218,uVar4);
    uVar4 = unaff_r4[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r6 = uVar7 & uVar4 - 1;
    }
    else {
      unaff_r6 = uVar7;
      if (uVar4 <= uVar7) {
        unaff_r6 = uVar7 - uVar4 * (uVar7 / uVar4);
      }
    }
  }
  iVar2 = *unaff_r4;
  piVar5 = *(int **)(iVar2 + unaff_r6 * 4);
  if (piVar5 == (int *)0x0) {
    iVar6 = unaff_r4[2];
    unaff_r4[2] = (int)piVar3;
    *piVar3 = iVar6;
    *(undefined4 *)(iVar2 + unaff_r6 * 4) = 0x200d6220;
    if (*piVar3 != 0) {
      uVar7 = *(uint *)(*piVar3 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar7 = uVar7 & uVar4 - 1;
      }
      else if (uVar4 <= uVar7) {
        uVar7 = uVar7 - uVar4 * (uVar7 / uVar4);
      }
      *(int **)(*unaff_r4 + uVar7 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar5;
    *piVar5 = (int)piVar3;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c421f7e:
  puVar8 = puVar8 + 0x10;
  goto LAB_0c421f82;
}


