/* heartrate_off_body_enable @ 0xc792c5c */

void heartrate_off_body_enable(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar6;
  uint unaff_r8;
  uint *unaff_r9;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *in_r12;
  int iVar10;
  int in_lr;
  
  if (param_1 >> 0x1c == 0) {
    unaff_r8 = 0;
  }
  else if (param_2 <= unaff_r8) {
    unaff_r8 = unaff_r8 - param_2 * (unaff_r8 / param_2);
  }
  if (param_3 != unaff_r8) {
    *(undefined4 **)(*(int *)(unaff_r6 + 0x78) + unaff_r8 * 4) = in_r12;
  }
  *in_r12 = *unaff_r4;
  *unaff_r4 = 0;
  *(int *)(unaff_r6 + 0x84) = *(int *)(unaff_r6 + 0x84) + -1;
  if ((int)((uint)*(byte *)(in_lr + 0x14) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(in_lr + 0x1c),*(uint *)(in_lr + 0x14) & 0xfffffffe);
  }
  func_0x0c6888b8();
  iVar8 = *unaff_r5;
  uVar3 = unaff_r5[1];
  uVar2 = *(uint *)(unaff_r6 + 0x54);
  uVar9 = uVar2 - 1;
  uVar7 = uVar2 & uVar9;
  if (uVar7 == 0) {
    uVar3 = uVar3 & uVar9;
  }
  else if (uVar2 <= uVar3) {
    uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
  }
  iVar10 = *(int *)(unaff_r6 + 0x50);
  iVar6 = uVar3 * 4;
  piVar5 = *(int **)(iVar10 + uVar3 * 4);
  do {
    piVar4 = piVar5;
    piVar5 = (int *)*piVar4;
  } while (piVar5 != unaff_r5);
  if (piVar4 == (int *)(unaff_r6 + 0x58)) {
    if (iVar8 == 0) {
      *(undefined4 *)(iVar10 + iVar6) = 0;
      if (*piVar5 == 0) goto code_r0x0c792caa;
      uVar1 = *(uint *)(*piVar5 + 4);
      if (uVar7 != 0) goto code_r0x0c792b72;
code_r0x0c792aee:
      uVar1 = uVar9 & uVar1;
      goto code_r0x0c792af2;
    }
    uVar1 = *(uint *)(iVar8 + 4);
    if (uVar7 == 0) {
code_r0x0c792ad6:
      if (uVar3 != (uVar9 & uVar1)) goto code_r0x0c792ade;
    }
    else {
      if (uVar2 <= uVar1) goto code_r0x0c792b56;
code_r0x0c792bb8:
      if (uVar3 != uVar1) goto code_r0x0c792b62;
    }
  }
  else {
    uVar1 = piVar4[1];
    if (uVar7 == 0) {
      if (uVar3 == (uVar9 & uVar1)) {
        if (iVar8 != 0) {
          uVar1 = uVar9 & *(uint *)(iVar8 + 4);
          goto code_r0x0c792af2;
        }
      }
      else {
        if (iVar8 != 0) {
          uVar1 = *(uint *)(iVar8 + 4);
          goto code_r0x0c792ad6;
        }
code_r0x0c792ade:
        *(undefined4 *)(iVar10 + iVar6) = 0;
        if (*piVar5 != 0) {
          uVar1 = *(uint *)(*piVar5 + 4);
          goto code_r0x0c792aee;
        }
      }
code_r0x0c792caa:
      iVar8 = 0;
      goto code_r0x0c792afe;
    }
    if (uVar2 <= uVar1) {
      uVar1 = uVar1 - uVar2 * (uVar1 / uVar2);
    }
    if (uVar3 == uVar1) {
      if (iVar8 == 0) goto code_r0x0c792caa;
      uVar1 = *(uint *)(iVar8 + 4);
code_r0x0c792b72:
      if (uVar1 < uVar2) goto code_r0x0c792af2;
      uVar7 = uVar1 / uVar2;
    }
    else {
      if (iVar8 == 0) {
code_r0x0c792b62:
        *(undefined4 *)(iVar10 + iVar6) = 0;
        if (*piVar5 == 0) goto code_r0x0c792caa;
        uVar1 = *(uint *)(*piVar5 + 4);
        goto code_r0x0c792b72;
      }
      uVar1 = *(uint *)(iVar8 + 4);
      if (uVar1 < uVar2) goto code_r0x0c792bb8;
code_r0x0c792b56:
      uVar7 = uVar1 / uVar2;
      if (uVar3 != uVar1 - uVar2 * uVar7) goto code_r0x0c792b62;
    }
    uVar1 = uVar1 - uVar2 * uVar7;
code_r0x0c792af2:
    if (uVar3 != uVar1) {
      *(int **)(*(int *)(unaff_r6 + 0x50) + uVar1 * 4) = piVar4;
    }
  }
  iVar8 = *piVar5;
code_r0x0c792afe:
  *piVar4 = iVar8;
  *piVar5 = 0;
  *(int *)(unaff_r6 + 0x5c) = *(int *)(unaff_r6 + 0x5c) + -1;
  if ((int)((uint)(byte)*unaff_r9 << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r9[2],*unaff_r9 & 0xfffffffe);
  }
  func_0x0c6888b8(piVar5,0x1c);
  return;
}

