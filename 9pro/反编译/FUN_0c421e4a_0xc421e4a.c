//  @ 0xc421e4a  (thumb)

void FUN_0c421e4a(int *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *unaff_r4;
  int *unaff_r5;
  uint uVar6;
  uint unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  uint uVar7;
  undefined1 *unaff_r9;
  byte *unaff_r10;
  undefined1 *puVar8;
  uint unaff_r11;
  uint in_r12;
  uint uVar9;
  uint in_lr;
  float fVar10;
  float fVar11;
  float fVar12;
  
code_r0x0c421e4a:
  puVar8 = unaff_r8;
  if (unaff_r11 != *unaff_r10) {
    param_1 = (int *)*param_1;
    goto LAB_0c421e34;
  }
  do {
    unaff_r5 = *(int **)(unaff_r7 + 4);
    unaff_r8 = puVar8 + 0x10;
    if ((unaff_r5 == (int *)0x0) || (unaff_r8 == unaff_r9)) {
      func_0x0c422928(unaff_r5);
      puVar8 = puVar8 + 0x14;
      break;
    }
    *(undefined1 *)(unaff_r5 + 2) = *unaff_r8;
    func_0x0c477d7a(unaff_r5 + 3,puVar8 + 0x14);
    param_2 = (uint)*(byte *)(unaff_r5 + 2);
    unaff_r5[1] = param_2;
    *(int *)(unaff_r7 + 4) = *unaff_r5;
    param_4 = unaff_r4[1];
    unaff_r10 = (byte *)(unaff_r5 + 2);
    if (param_4 != 0) {
      in_r12 = param_4 - 1;
      in_lr = param_4 & in_r12;
      if (in_lr == 0) {
        param_2 = param_2 & in_r12;
      }
      else if (param_4 <= param_2) {
        param_2 = param_2 - param_4 * (param_2 / param_4);
      }
      param_1 = *(int **)(*unaff_r4 + param_2 * 4);
      if (param_1 != (int *)0x0) {
        param_1 = (int *)*param_1;
LAB_0c421e34:
        if (param_1 != (int *)0x0) {
          uVar6 = param_1[1];
          if (in_lr == 0) {
            uVar6 = uVar6 & in_r12;
          }
          else if (param_4 <= uVar6) {
            uVar6 = uVar6 - param_4 * (uVar6 / param_4);
          }
          if (param_2 == uVar6) goto code_r0x0c421e46;
        }
      }
    }
    fVar10 = (float)(unaff_r4[3] + 1);
    fVar11 = (float)param_4 * (float)unaff_r4[4];
    if ((fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) || (param_4 == 0)) {
      func_0x0c488238(fVar10 / (float)unaff_r4[4]);
      func_0x0c38675c();
    }
    uVar7 = unaff_r4[1];
    uVar6 = unaff_r5[1];
    uVar9 = uVar7 - 1;
    if ((uVar7 & uVar9) == 0) {
      uVar6 = uVar6 & uVar9;
    }
    else if (uVar7 <= uVar6) {
      uVar6 = uVar6 - uVar7 * (uVar6 / uVar7);
    }
    piVar1 = *(int **)(*unaff_r4 + uVar6 * 4);
    if (piVar1 == (int *)0x0) {
      *unaff_r5 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r5;
      *(undefined4 *)(*unaff_r4 + uVar6 * 4) = 0x200d6220;
      if (*unaff_r5 != 0) {
        uVar6 = *(uint *)(*unaff_r5 + 4);
        if ((uVar7 & uVar9) == 0) {
          uVar6 = uVar6 & uVar9;
        }
        else if (uVar7 <= uVar6) {
          uVar6 = uVar6 - uVar7 * (uVar6 / uVar7);
        }
        *(int **)(*unaff_r4 + uVar6 * 4) = unaff_r5;
      }
    }
    else {
      *unaff_r5 = *piVar1;
      *piVar1 = (int)unaff_r5;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar8 = unaff_r8;
  } while( true );
LAB_0c421f82:
  if (unaff_r9 == puVar8 + -4) {
    return;
  }
  uVar6 = unaff_r4[1];
  uVar7 = (uint)(byte)puVar8[-4];
  if (uVar6 != 0) {
    uVar9 = uVar6 - 1;
    if ((uVar6 & uVar9) == 0) {
      unaff_r6 = uVar7 & uVar9;
    }
    else {
      unaff_r6 = uVar7;
      if (uVar6 <= uVar7) {
        unaff_r6 = uVar7 - uVar6 * (uVar7 / uVar6);
      }
    }
    piVar1 = *(int **)(*unaff_r4 + unaff_r6 * 4);
    if (piVar1 != (int *)0x0) {
      for (piVar1 = (int *)*piVar1; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
        uVar2 = piVar1[1];
        if (uVar7 != uVar2) {
          if ((uVar6 & uVar9) == 0) {
            uVar2 = uVar2 & uVar9;
          }
          else if (uVar6 <= uVar2) {
            uVar2 = uVar2 - uVar6 * (uVar2 / uVar6);
          }
          if (unaff_r6 != uVar2) break;
        }
        if (*(byte *)(piVar1 + 2) == uVar7) goto LAB_0c421f7e;
      }
    }
  }
  piVar1 = (int *)func_0x0c4916d8(0x18);
  if (piVar1 != (int *)0xfffffff8) {
    *(undefined1 *)(piVar1 + 2) = puVar8[-4];
    func_0x0c07813e(piVar1 + 3,puVar8);
  }
  *piVar1 = 0;
  fVar11 = (float)unaff_r4[4];
  fVar10 = (float)(unaff_r4[3] + 1);
  fVar12 = (float)uVar6 * fVar11;
  piVar1[1] = uVar7;
  if ((fVar10 != fVar12 && fVar10 < fVar12 == (NAN(fVar10) || NAN(fVar12))) || (uVar6 == 0)) {
    if (uVar6 < 3) {
      uVar9 = 0;
    }
    else if ((uVar6 - 1 & uVar6) == 0) {
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
    uVar9 = (uVar9 ^ 1) + uVar6 * 2;
    fVar10 = (float)func_0x0c488238(fVar10 / fVar11);
    uVar6 = (uint)(0.0 < fVar10) * (int)fVar10;
    if (uVar6 < uVar9) {
      uVar6 = uVar9;
    }
    func_0x0c38675c(0x200d6218,uVar6);
    uVar6 = unaff_r4[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_r6 = uVar7 & uVar6 - 1;
    }
    else {
      unaff_r6 = uVar7;
      if (uVar6 <= uVar7) {
        unaff_r6 = uVar7 - uVar6 * (uVar7 / uVar6);
      }
    }
  }
  iVar3 = *unaff_r4;
  piVar4 = *(int **)(iVar3 + unaff_r6 * 4);
  if (piVar4 == (int *)0x0) {
    iVar5 = unaff_r4[2];
    unaff_r4[2] = (int)piVar1;
    *piVar1 = iVar5;
    *(undefined4 *)(iVar3 + unaff_r6 * 4) = 0x200d6220;
    if (*piVar1 != 0) {
      uVar7 = *(uint *)(*piVar1 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar7 = uVar7 & uVar6 - 1;
      }
      else if (uVar6 <= uVar7) {
        uVar7 = uVar7 - uVar6 * (uVar7 / uVar6);
      }
      *(int **)(*unaff_r4 + uVar7 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar4;
    *piVar4 = (int)piVar1;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c421f7e:
  puVar8 = puVar8 + 0x10;
  goto LAB_0c421f82;
code_r0x0c421e46:
  unaff_r11 = (uint)*(byte *)(param_1 + 2);
  goto code_r0x0c421e4a;
}


