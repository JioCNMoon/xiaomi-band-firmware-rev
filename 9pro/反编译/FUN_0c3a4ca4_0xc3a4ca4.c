//  @ 0xc3a4ca4  (thumb)

void FUN_0c3a4ca4(undefined4 param_1,uint param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *unaff_r4;
  undefined1 *unaff_r5;
  int *unaff_r6;
  uint uVar9;
  int unaff_r7;
  undefined1 *unaff_r8;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int unaff_r9;
  int *unaff_r10;
  uint in_r12;
  uint in_lr;
  float fVar12;
  float fVar13;
  float fVar14;
  
  do {
    if (param_3 == (int *)0x0) goto LAB_0c3a4cec;
    param_3 = (int *)*param_3;
    while( true ) {
      if (param_3 == (int *)0x0) goto LAB_0c3a4cec;
      uVar3 = param_3[1];
      if (in_lr == 0) {
        uVar3 = uVar3 & in_r12;
      }
      else if (param_4 <= uVar3) {
        uVar3 = uVar3 - param_4 * (uVar3 / param_4);
      }
      if (param_2 != uVar3) goto LAB_0c3a4cec;
      puVar10 = unaff_r5;
      if (*(char *)(param_3 + 2) == (char)*unaff_r10) break;
      param_3 = (int *)*param_3;
    }
    while( true ) {
      unaff_r6 = *(int **)(unaff_r7 + 0x2c);
      unaff_r5 = puVar10 + 0x10;
      puVar11 = unaff_r5;
      if ((unaff_r6 == (int *)0x0) || (unaff_r9 = unaff_r9 + -1, puVar11 = unaff_r8, unaff_r9 == 0))
      {
        func_0x0c422928(unaff_r6);
        puVar11 = puVar11 + 4;
        goto LAB_0c3a4df8;
      }
      *(undefined1 *)(unaff_r6 + 2) = *unaff_r5;
      func_0x0c477d7a(unaff_r6 + 3,puVar10 + 0x14);
      param_2 = (uint)*(byte *)(unaff_r6 + 2);
      unaff_r6[1] = param_2;
      *(int *)(unaff_r7 + 0x2c) = *unaff_r6;
      param_4 = unaff_r4[1];
      unaff_r10 = unaff_r6 + 2;
      if (param_4 != 0) break;
LAB_0c3a4cec:
      fVar12 = (float)(unaff_r4[3] + 1);
      fVar13 = (float)param_4 * (float)unaff_r4[4];
      if ((fVar12 != fVar13 && fVar12 < fVar13 == (NAN(fVar12) || NAN(fVar13))) || (param_4 == 0)) {
        func_0x0c488238(fVar12 / (float)unaff_r4[4]);
        func_0x0c38675c();
      }
      uVar9 = unaff_r4[1];
      uVar3 = unaff_r6[1];
      uVar1 = uVar9 - 1;
      if ((uVar9 & uVar1) == 0) {
        uVar3 = uVar3 & uVar1;
      }
      else if (uVar9 <= uVar3) {
        uVar3 = uVar3 - uVar9 * (uVar3 / uVar9);
      }
      piVar4 = *(int **)(*unaff_r4 + uVar3 * 4);
      if (piVar4 == (int *)0x0) {
        *unaff_r6 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r6;
        *(undefined4 *)(*unaff_r4 + uVar3 * 4) = 0x200d6248;
        if (*unaff_r6 != 0) {
          uVar3 = *(uint *)(*unaff_r6 + 4);
          if ((uVar9 & uVar1) == 0) {
            uVar3 = uVar3 & uVar1;
          }
          else if (uVar9 <= uVar3) {
            uVar3 = uVar3 - uVar9 * (uVar3 / uVar9);
          }
          *(int **)(*unaff_r4 + uVar3 * 4) = unaff_r6;
        }
      }
      else {
        *unaff_r6 = *piVar4;
        *piVar4 = (int)unaff_r6;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      puVar10 = unaff_r5;
    }
    in_r12 = param_4 - 1;
    in_lr = param_4 & in_r12;
    if (in_lr == 0) {
      param_2 = param_2 & in_r12;
    }
    else if (param_4 <= param_2) {
      param_2 = param_2 - param_4 * (param_2 / param_4);
    }
    param_3 = *(int **)(*unaff_r4 + param_2 * 4);
  } while( true );
LAB_0c3a4df8:
  if (unaff_r8 == puVar11 + -4) {
    do {
      puVar10 = unaff_r8 + -0x10;
      func_0x0c0761d8(unaff_r8 + -0xc);
      unaff_r8 = puVar10;
    } while (puVar10 != (undefined1 *)(unaff_r7 + 0x30));
    return;
  }
  uVar9 = unaff_r4[1];
  uVar3 = (uint)(byte)puVar11[-4];
  if (uVar9 != 0) {
    uVar1 = uVar9 - 1;
    if ((uVar9 & uVar1) == 0) {
      uVar7 = uVar3 & uVar1;
LAB_0c3a4dce:
      *(uint *)(unaff_r7 + 0x18) = uVar7;
    }
    else {
      if (uVar9 <= uVar3) {
        uVar7 = uVar3 - uVar9 * (uVar3 / uVar9);
        goto LAB_0c3a4dce;
      }
      *(uint *)(unaff_r7 + 0x18) = uVar3;
    }
    piVar4 = *(int **)(*unaff_r4 + *(int *)(unaff_r7 + 0x18) * 4);
    if (piVar4 != (int *)0x0) {
      for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar7 = piVar4[1];
        if (uVar3 != uVar7) {
          if ((uVar9 & uVar1) == 0) {
            uVar7 = uVar7 & uVar1;
          }
          else if (uVar9 <= uVar7) {
            uVar7 = uVar7 - uVar9 * (uVar7 / uVar9);
          }
          if (*(uint *)(unaff_r7 + 0x18) != uVar7) break;
        }
        if (*(byte *)(piVar4 + 2) == uVar3) goto LAB_0c3a4df4;
      }
    }
  }
  piVar4 = (int *)func_0x0c4916d8(0x18);
  if (piVar4 != (int *)0xfffffff8) {
    *(undefined1 *)(piVar4 + 2) = puVar11[-4];
    func_0x0c07813e(piVar4 + 3,puVar11);
  }
  *piVar4 = 0;
  fVar13 = (float)unaff_r4[4];
  fVar12 = (float)(unaff_r4[3] + 1);
  fVar14 = (float)uVar9 * fVar13;
  piVar4[1] = uVar3;
  if ((fVar12 != fVar14 && fVar12 < fVar14 == (NAN(fVar12) || NAN(fVar14))) || (uVar9 == 0)) {
    if (uVar9 < 3) {
      uVar1 = 0;
    }
    else if ((uVar9 - 1 & uVar9) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    uVar1 = (uVar1 ^ 1) + uVar9 * 2;
    fVar12 = (float)func_0x0c488238(fVar12 / fVar13);
    uVar9 = (uint)(0.0 < fVar12) * (int)fVar12;
    if (uVar9 < uVar1) {
      uVar9 = uVar1;
    }
    func_0x0c38675c(0x200d6240,uVar9);
    uVar9 = unaff_r4[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar3 = uVar3 & uVar9 - 1;
    }
    else {
      if (uVar3 < uVar9) {
        *(uint *)(unaff_r7 + 0x18) = uVar3;
        goto LAB_0c3a4ed2;
      }
      uVar3 = uVar3 - uVar9 * (uVar3 / uVar9);
    }
    *(uint *)(unaff_r7 + 0x18) = uVar3;
  }
LAB_0c3a4ed2:
  iVar2 = *unaff_r4;
  iVar8 = *(int *)(unaff_r7 + 0x18);
  piVar5 = *(int **)(iVar2 + iVar8 * 4);
  if (piVar5 == (int *)0x0) {
    iVar6 = unaff_r4[2];
    unaff_r4[2] = (int)piVar4;
    *piVar4 = iVar6;
    *(undefined4 *)(iVar2 + iVar8 * 4) = 0x200d6248;
    if (*piVar4 != 0) {
      uVar3 = *(uint *)(*piVar4 + 4);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar3 = uVar3 & uVar9 - 1;
      }
      else if (uVar9 <= uVar3) {
        uVar3 = uVar3 - uVar9 * (uVar3 / uVar9);
      }
      *(int **)(*unaff_r4 + uVar3 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar5;
    *piVar5 = (int)piVar4;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c3a4df4:
  puVar11 = puVar11 + 0x10;
  goto LAB_0c3a4df8;
}


