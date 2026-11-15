//  @ 0xc3aaa38  (thumb)

undefined4 * FUN_0c3aaa38(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  float fVar10;
  float fVar11;
  int in_stack_00000020;
  
  *(undefined4 *)(unaff_r7 + 0x48) = param_1;
  *(undefined4 *)(unaff_r7 + 0x48) = param_2;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0xd;
  iVar1 = func_0x0c06ee02(0xd,0x200d63f9);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)func_0x0c4916d8(0x290);
    func_0x0c45d2f4();
    *puVar2 = 0x2c749f08;
    puVar2[0x90] = 0;
    puVar2[0x91] = 0;
    puVar2[0x92] = 0;
    puVar2[0x93] = 0;
    puVar2[0x94] = 0;
    puVar2[0x95] = 0;
    puVar2[0x98] = 0;
    puVar2[0x99] = 0;
    puVar2[0x9a] = 0;
    puVar2[0x9b] = 0;
    puVar2[0x9c] = 0;
    puVar2[0x9d] = 0;
    puVar2[0x9e] = 0;
    puVar2[0x9f] = 0;
    puVar2[0xa0] = 0;
    puVar2[0xa1] = 0;
    puVar2[0xa2] = 0;
    puVar2[0x96] = *(undefined4 *)(puVar2[1] + 0x1c4);
    puVar2[0x97] = *(undefined4 *)(puVar2[1] + 0x1c8);
  }
  else {
    func_0x0c06a09c(0x2c748b97,0x2c748b8a,*(undefined4 *)(in_stack_00000020 + 0x14));
    puVar2 = (undefined4 *)func_0x0c4916d8(0x250);
    func_0x0c45d2f4();
    *puVar2 = 0x2c745af0;
    puVar2[0x90] = 0;
    puVar2[0x91] = 0xffffffff;
    puVar2[0x92] = 0xffffffff;
  }
  if (*(char *)(unaff_r6 + 0x130) == '\0') goto LAB_0c3aaae6;
  puVar3 = (undefined4 *)func_0x0c4916d8(600);
  func_0x0c45d2f4();
  *puVar3 = 0x2c745650;
  puVar3[0x90] = puVar2;
  puVar3[0x93] = 0;
  puVar3[0x94] = 0;
  puVar3[0x91] = 0;
  *(undefined1 *)(puVar3 + 0x92) = 1;
  iVar1 = puVar3[1];
  *(undefined4 **)(in_stack_00000020 + 8) = puVar3;
  uVar4 = func_0x0c452ae0(in_stack_00000020 + 8,4);
  uVar9 = *(uint *)(iVar1 + 0x3c);
  puVar2 = puVar3;
  if (uVar9 != 0) {
    uVar5 = uVar9 - 1;
    if ((uVar9 & uVar5) == 0) {
      unaff_r8 = uVar4 & uVar5;
    }
    else {
      unaff_r8 = uVar4;
      if (uVar9 <= uVar4) {
        unaff_r8 = uVar4 - uVar9 * (uVar4 / uVar9);
      }
    }
    piVar6 = *(int **)(*(int *)(iVar1 + 0x38) + unaff_r8 * 4);
    if (piVar6 != (int *)0x0) {
      for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        uVar7 = piVar6[1];
        if (uVar4 != uVar7) {
          if ((uVar9 & uVar5) == 0) {
            uVar7 = uVar7 & uVar5;
          }
          else if (uVar9 <= uVar7) {
            uVar7 = uVar7 - uVar9 * (uVar7 / uVar9);
          }
          if (unaff_r8 != uVar7) break;
        }
        if (puVar3 == (undefined4 *)piVar6[2]) goto LAB_0c3aaae6;
      }
    }
  }
  piVar6 = (int *)func_0x0c4916d8(0xc);
  piVar6[1] = uVar4;
  piVar6[2] = (int)puVar3;
  *piVar6 = 0;
  fVar10 = (float)(*(int *)(iVar1 + 0x44) + 1);
  fVar11 = (float)uVar9 * *(float *)(iVar1 + 0x48);
  if ((fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) || (uVar9 == 0)) {
    if (uVar9 < 3) {
      uVar5 = 0;
    }
    else if ((uVar9 - 1 & uVar9) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    uVar5 = (uVar5 ^ 1) + uVar9 * 2;
    fVar10 = (float)func_0x0c488238(fVar10 / *(float *)(iVar1 + 0x48));
    uVar9 = (uint)(0.0 < fVar10) * (int)fVar10;
    if (uVar9 < uVar5) {
      uVar9 = uVar5;
    }
    if (uVar9 == 1) {
      uVar9 = 2;
    }
    else if ((uVar9 - 1 & uVar9) != 0) {
      uVar9 = func_0x0c07c8dc(uVar9);
    }
    uVar5 = *(uint *)(iVar1 + 0x3c);
    if (uVar5 < uVar9) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar1 + 0x38,uVar9);
    }
    else if (uVar9 < uVar5) {
      fVar10 = (float)*(uint *)(iVar1 + 0x44) / *(float *)(iVar1 + 0x48);
      if ((uVar5 < 3) || ((uVar5 - 1 & uVar5) != 0)) {
        fVar10 = (float)func_0x0c488238(fVar10);
        uVar7 = func_0x0c07c8dc((uint)(0.0 < fVar10) * (int)fVar10);
      }
      else {
        fVar10 = (float)func_0x0c488238(fVar10);
        uVar7 = (uint)(0.0 < fVar10) * (int)fVar10;
        if (1 < uVar7) {
          uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
        }
      }
      if (uVar7 < uVar9) {
        uVar7 = uVar9;
      }
      uVar9 = uVar7;
      if (uVar9 < uVar5) goto LAB_0c3aabaa;
    }
    uVar9 = *(uint *)(iVar1 + 0x3c);
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_r8 = uVar4 & uVar9 - 1;
    }
    else {
      unaff_r8 = uVar4;
      if (uVar9 <= uVar4) {
        unaff_r8 = uVar4 - uVar9 * (uVar4 / uVar9);
      }
    }
  }
  piVar8 = *(int **)(*(int *)(iVar1 + 0x38) + unaff_r8 * 4);
  if (piVar8 == (int *)0x0) {
    *piVar6 = *(int *)(iVar1 + 0x40);
    *(int **)(iVar1 + 0x40) = piVar6;
    *(int *)(*(int *)(iVar1 + 0x38) + unaff_r8 * 4) = iVar1 + 0x40;
    if (*piVar6 != 0) {
      uVar4 = *(uint *)(*piVar6 + 4);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar4 = uVar4 & uVar9 - 1;
      }
      else if (uVar9 <= uVar4) {
        uVar4 = uVar4 - uVar9 * (uVar4 / uVar9);
      }
      *(int **)(*(int *)(iVar1 + 0x38) + uVar4 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar8;
    *piVar8 = (int)piVar6;
  }
  *(int *)(iVar1 + 0x44) = *(int *)(iVar1 + 0x44) + 1;
LAB_0c3aaae6:
  func_0x0c0761d8(in_stack_00000020 + 0xc);
  return puVar2;
}


