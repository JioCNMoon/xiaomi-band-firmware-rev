//  @ 0xc3b1294  (thumb)

void FUN_0c3b1294(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *unaff_r4;
  uint uVar10;
  int *unaff_r5;
  int unaff_r7;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  int in_r12;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar4 = param_3 - param_4 * (param_3 / param_4);
  piVar3 = *(int **)(*unaff_r5 + iVar4 * 4);
  if (piVar3 == (int *)0x0) {
    *unaff_r4 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r4;
    *(undefined4 *)(*unaff_r5 + iVar4 * 4) = 0x200d62ac;
    if (*unaff_r4 != 0) {
      uVar5 = *(uint *)(*unaff_r4 + 4);
      if (in_r12 == 0) {
        uVar5 = uVar5 & param_1;
      }
      else if (param_4 <= uVar5) {
        uVar5 = uVar5 - param_4 * (uVar5 / param_4);
      }
      *(int **)(*unaff_r5 + uVar5 * 4) = unaff_r4;
    }
  }
  else {
    *unaff_r4 = *piVar3;
    *piVar3 = (int)unaff_r4;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  func_0x0c422c70();
  puVar13 = (uint *)(unaff_r7 + 0x38);
  puVar1 = (uint *)(unaff_r7 + 0x38);
LAB_0c3b150a:
  puVar12 = puVar1;
  if (puVar13 == puVar12) {
    func_0x0c0781a8(unaff_r7 + 0x28,0x2c746484,4);
    *(undefined1 *)(unaff_r7 + 0x34) = 0;
    func_0x0c0781a8(puVar13,0x2c749382,9);
    *(undefined1 *)(unaff_r7 + 0x44) = 1;
    func_0x0c0781a8(unaff_r7 + 0x48,0x2c74938c,0xc);
    *(undefined1 *)(unaff_r7 + 0x54) = 2;
    FUN_0c3a2bb0(0x200d61c8,unaff_r7 + 0x28,unaff_r7 + 0x58);
    func_0x0c0761d8(unaff_r7 + 0x48);
    func_0x0c0761d8(puVar13);
    func_0x0c0761d8(unaff_r7 + 0x28);
    uVar2 = func_0x0c4916d8(0x18);
    func_0x0c468d28();
    uRam200d619c = uVar2;
    flex_direction();
    FUN_0c392aa0();
    return;
  }
  uVar10 = unaff_r5[1];
  uVar5 = *puVar12;
  puVar1 = puVar12 + 4;
  if (uVar10 != 0) {
    uVar11 = uVar10 - 1;
    if ((uVar10 & uVar11) == 0) {
      uVar8 = uVar5 & uVar11;
LAB_0c3b14d6:
      *(uint *)(unaff_r7 + 8) = uVar8;
    }
    else {
      if (uVar10 <= uVar5) {
        uVar8 = uVar5 - uVar10 * (uVar5 / uVar10);
        goto LAB_0c3b14d6;
      }
      *(uint *)(unaff_r7 + 8) = uVar5;
    }
    piVar3 = *(int **)(*unaff_r5 + *(int *)(unaff_r7 + 8) * 4);
    if (piVar3 != (int *)0x0) {
      for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        uVar8 = piVar3[1];
        if (uVar5 != uVar8) {
          if ((uVar10 & uVar11) == 0) {
            uVar8 = uVar8 & uVar11;
          }
          else if (uVar10 <= uVar8) {
            uVar8 = uVar8 - uVar10 * (uVar8 / uVar10);
          }
          if (*(uint *)(unaff_r7 + 8) != uVar8) break;
        }
        if (uVar5 == piVar3[2]) goto LAB_0c3b150a;
      }
    }
  }
  *(uint **)(unaff_r7 + 0x14) = puVar12;
  piVar3 = (int *)func_0x0c4916d8(0x18);
  if (piVar3 + 2 != (int *)0x0) {
    piVar6 = *(int **)(unaff_r7 + 0x14);
    iVar4 = piVar6[1];
    iVar7 = piVar6[2];
    iVar9 = piVar6[3];
    piVar3[2] = *piVar6;
    piVar3[3] = iVar4;
    piVar3[4] = iVar7;
    piVar3[5] = iVar9;
  }
  *piVar3 = 0;
  fVar15 = (float)unaff_r5[4];
  fVar14 = (float)(unaff_r5[3] + 1);
  fVar16 = (float)uVar10 * fVar15;
  piVar3[1] = uVar5;
  if ((fVar14 != fVar16 && fVar14 < fVar16 == (NAN(fVar14) || NAN(fVar16))) || (uVar10 == 0)) {
    if (uVar10 < 3) {
      uVar11 = 0;
    }
    else if ((uVar10 - 1 & uVar10) == 0) {
      uVar11 = 1;
    }
    else {
      uVar11 = 0;
    }
    uVar11 = (uVar11 ^ 1) + uVar10 * 2;
    fVar14 = (float)func_0x0c488238(fVar14 / fVar15);
    uVar10 = (uint)(0.0 < fVar14) * (int)fVar14;
    if (uVar10 < uVar11) {
      uVar10 = uVar11;
    }
    func_0x0c37ee90(0x200d62a4,uVar10);
    uVar10 = unaff_r5[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar5 = uVar10 - 1 & uVar5;
    }
    else {
      if (uVar5 < uVar10) {
        *(uint *)(unaff_r7 + 8) = uVar5;
        goto LAB_0c3b163e;
      }
      uVar5 = uVar5 - uVar10 * (uVar5 / uVar10);
    }
    *(uint *)(unaff_r7 + 8) = uVar5;
  }
LAB_0c3b163e:
  iVar4 = *unaff_r5;
  piVar6 = *(int **)(iVar4 + *(int *)(unaff_r7 + 8) * 4);
  if (piVar6 == (int *)0x0) {
    *piVar3 = unaff_r5[2];
    iVar7 = *(int *)(unaff_r7 + 8);
    unaff_r5[2] = (int)piVar3;
    *(undefined4 *)(iVar4 + iVar7 * 4) = 0x200d62ac;
    if (*piVar3 != 0) {
      uVar5 = *(uint *)(*piVar3 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar5 = uVar5 & uVar10 - 1;
      }
      else if (uVar10 <= uVar5) {
        uVar5 = uVar5 - uVar10 * (uVar5 / uVar10);
      }
      *(int **)(*unaff_r5 + uVar5 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar6;
    *piVar6 = (int)piVar3;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  goto LAB_0c3b150a;
}


