//  @ 0xc3a9ccc  (thumb)

undefined4 *
FUN_0c3a9ccc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *unaff_r4;
  uint uVar7;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar8;
  float fVar9;
  float fVar10;
  
  unaff_r4[0x98] = param_4;
  *(char *)(unaff_r4 + 0x99) = (char)param_4;
  *unaff_r4 = param_3;
  unaff_r4[0x9c] = param_4;
  if (*(char *)(unaff_r6 + 0x130) == '\0') goto LAB_0c3aaae6;
  puVar1 = (undefined4 *)func_0x0c4916d8(600);
  func_0x0c45d2f4();
  *puVar1 = 0x2c745650;
  puVar1[0x90] = unaff_r4;
  puVar1[0x93] = 0;
  puVar1[0x94] = 0;
  puVar1[0x91] = 0;
  *(undefined1 *)(puVar1 + 0x92) = 1;
  iVar8 = puVar1[1];
  *(undefined4 **)(unaff_r7 + 8) = puVar1;
  uVar2 = func_0x0c452ae0(unaff_r7 + 8,4);
  uVar7 = *(uint *)(iVar8 + 0x3c);
  unaff_r4 = puVar1;
  if (uVar7 != 0) {
    uVar3 = uVar7 - 1;
    if ((uVar7 & uVar3) == 0) {
      unaff_r8 = uVar2 & uVar3;
    }
    else {
      unaff_r8 = uVar2;
      if (uVar7 <= uVar2) {
        unaff_r8 = uVar2 - uVar7 * (uVar2 / uVar7);
      }
    }
    piVar4 = *(int **)(*(int *)(iVar8 + 0x38) + unaff_r8 * 4);
    if (piVar4 != (int *)0x0) {
      for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar5 = piVar4[1];
        if (uVar2 != uVar5) {
          if ((uVar7 & uVar3) == 0) {
            uVar5 = uVar5 & uVar3;
          }
          else if (uVar7 <= uVar5) {
            uVar5 = uVar5 - uVar7 * (uVar5 / uVar7);
          }
          if (unaff_r8 != uVar5) break;
        }
        if (puVar1 == (undefined4 *)piVar4[2]) goto LAB_0c3aaae6;
      }
    }
  }
  piVar4 = (int *)func_0x0c4916d8(0xc);
  piVar4[1] = uVar2;
  piVar4[2] = (int)puVar1;
  *piVar4 = 0;
  fVar9 = (float)(*(int *)(iVar8 + 0x44) + 1);
  fVar10 = (float)uVar7 * *(float *)(iVar8 + 0x48);
  if ((fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) || (uVar7 == 0)) {
    if (uVar7 < 3) {
      uVar3 = 0;
    }
    else if ((uVar7 - 1 & uVar7) == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    uVar3 = (uVar3 ^ 1) + uVar7 * 2;
    fVar9 = (float)func_0x0c488238(fVar9 / *(float *)(iVar8 + 0x48));
    uVar7 = (uint)(0.0 < fVar9) * (int)fVar9;
    if (uVar7 < uVar3) {
      uVar7 = uVar3;
    }
    if (uVar7 == 1) {
      uVar7 = 2;
    }
    else if ((uVar7 - 1 & uVar7) != 0) {
      uVar7 = func_0x0c07c8dc(uVar7);
    }
    uVar3 = *(uint *)(iVar8 + 0x3c);
    if (uVar3 < uVar7) {
LAB_0c3aabaa:
      FUN_0c3a0d64(iVar8 + 0x38,uVar7);
    }
    else if (uVar7 < uVar3) {
      fVar9 = (float)*(uint *)(iVar8 + 0x44) / *(float *)(iVar8 + 0x48);
      if ((uVar3 < 3) || ((uVar3 - 1 & uVar3) != 0)) {
        fVar9 = (float)func_0x0c488238(fVar9);
        uVar5 = func_0x0c07c8dc((uint)(0.0 < fVar9) * (int)fVar9);
      }
      else {
        fVar9 = (float)func_0x0c488238(fVar9);
        uVar5 = (uint)(0.0 < fVar9) * (int)fVar9;
        if (1 < uVar5) {
          uVar5 = 1 << (0x20U - LZCOUNT(uVar5 - 1) & 0xff);
        }
      }
      if (uVar5 < uVar7) {
        uVar5 = uVar7;
      }
      uVar7 = uVar5;
      if (uVar7 < uVar3) goto LAB_0c3aabaa;
    }
    uVar7 = *(uint *)(iVar8 + 0x3c);
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_r8 = uVar2 & uVar7 - 1;
    }
    else {
      unaff_r8 = uVar2;
      if (uVar7 <= uVar2) {
        unaff_r8 = uVar2 - uVar7 * (uVar2 / uVar7);
      }
    }
  }
  piVar6 = *(int **)(*(int *)(iVar8 + 0x38) + unaff_r8 * 4);
  if (piVar6 == (int *)0x0) {
    *piVar4 = *(int *)(iVar8 + 0x40);
    *(int **)(iVar8 + 0x40) = piVar4;
    *(int *)(*(int *)(iVar8 + 0x38) + unaff_r8 * 4) = iVar8 + 0x40;
    if (*piVar4 != 0) {
      uVar2 = *(uint *)(*piVar4 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar2 = uVar2 & uVar7 - 1;
      }
      else if (uVar7 <= uVar2) {
        uVar2 = uVar2 - uVar7 * (uVar2 / uVar7);
      }
      *(int **)(*(int *)(iVar8 + 0x38) + uVar2 * 4) = piVar4;
    }
  }
  else {
    *piVar4 = *piVar6;
    *piVar6 = (int)piVar4;
  }
  *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
LAB_0c3aaae6:
  func_0x0c0761d8(unaff_r7 + 0xc);
  return unaff_r4;
}


