// FUN_0c36f6e4 @ 0xc36f6e4  (thumb)

void FUN_0c36f6e4(int **param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int **ppiVar18;
  int **ppiVar19;
  int iVar20;
  undefined4 *in_stack_00000000;
  int *piStack_68;
  int aiStack_64 [3];
  int **ppiStack_58;
  uint uStack_54;
  uint uStack_50;
  int **ppiStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  piVar8 = *(int **)*in_stack_00000000;
  ppiVar18 = &piStack_68;
  piStack_68 = (int *)0x2cc06474;
  aiStack_64[0] = 0x2cc067a0;
  FUN_0c36f784(1,0x2cc06454,0x2cc067a0,0x185);
  if (((*piVar8 == 0) || (piVar8[1] == 0)) || (*(int *)(piVar8[1] + 4) == 0)) {
    FUN_0c36f758(3,0x2cc067cc,0x2cc067a0,0x188);
    uVar4 = 0x2cc067f0;
LAB_0c3702c0:
    FUN_0c3a0bd0(param_1,piVar8[4],uVar4,0xffffffff);
    FUN_0c3a0bd0(param_1,piVar8[5]);
    FUN_0c3a0c34(param_1,piVar8[3]);
    FUN_0c3a0c34(param_1,piVar8[4]);
    FUN_0c3a0c34(param_1,piVar8[5]);
    return;
  }
  iStack_38 = FUN_0ca4e878();
  if (iStack_38 == 0) {
    FUN_0c36f758(3,0x2cc06800,0x2cc067a0,0x193);
    uVar4 = 0x2cc06828;
    goto LAB_0c3702c0;
  }
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  iVar16 = *(int *)piVar8[1];
  if (iVar16 != 0) {
    uVar4 = FUN_0c3a09f4(param_1);
    piStack_68 = &iStack_30;
    iVar16 = FUN_0c36f63c(uVar4,piStack_68,**(undefined4 **)piVar8[1],(*(undefined4 **)piVar8[1])[1]
                         );
  }
  uVar4 = FUN_0c3a09f4(param_1);
  piStack_68 = aiStack_2c;
  uVar4 = FUN_0c36f63c(uVar4,piStack_68,**(undefined4 **)(piVar8[1] + 4),
                       (*(undefined4 **)(piVar8[1] + 4))[1]);
  iStack_3c = FUN_0c379e40(iVar16,iStack_30,uVar4,aiStack_2c[0]);
  if (iStack_3c == 0) {
    FUN_0c36f758(3,0x2cc06840,0x2cc067a0,0x1a5);
    FUN_0c3a0bd0(param_1,piVar8[4],0x2cc0686c,0xffffffff);
    FUN_0c3a0bd0(param_1,piVar8[5]);
    FUN_0c3a0c34(param_1,piVar8[3]);
    FUN_0c3a0c34(param_1,piVar8[4]);
    FUN_0c3a0c34(param_1,piVar8[5]);
    FUN_0ca57f88(iStack_38);
    return;
  }
  puVar5 = (undefined4 *)piVar8[2];
  ppiVar19 = &piStack_68;
  puStack_34 = puVar5;
  if (puVar5 == (undefined4 *)0x0) goto LAB_0c37022e;
  uVar9 = puVar5[1];
  puVar10 = (uint *)puVar5[2];
  uStack_40 = *puVar5;
  uStack_44 = puVar5[4];
  puVar6 = (uint *)puVar5[3];
  if (puVar10 == (uint *)0x0) {
    if (puVar6 == (uint *)0x0) {
      FUN_0c36f758(3,0x2cc06898,0x2cc06884,0x91);
      goto LAB_0c37040e;
    }
    uVar17 = *puVar6;
LAB_0c37035e:
    if (uVar17 == 0) {
LAB_0c3703e8:
      aiStack_64[1] = 0;
      aiStack_64[2] = 0;
      piStack_68 = (int *)0x0;
      aiStack_64[0] = 0;
      puStack_34 = (undefined4 *)FUN_0c379fe0(uStack_40,uVar9,uStack_44);
    }
    else {
      uVar12 = puVar6[2];
      if (uVar12 == 0) {
        puStack_48 = (undefined1 *)&piStack_68;
        FUN_0c36f758(3,0x2cc06924,0x2cc06884,0xc3);
        goto LAB_0c37040e;
      }
      iVar16 = -(uVar17 * 0xc + 7 & 0xfffffff8);
      uVar11 = 0;
      iVar7 = (int)&ppiStack_58 + iVar16;
      ppiStack_4c = param_1;
      puStack_48 = (undefined1 *)&piStack_68;
      puStack_34 = (undefined4 *)uVar9;
      while( true ) {
        func_0x0c596378(iVar7,*(undefined4 *)(uVar12 + uVar11 * 4));
        *(uint *)((int)&piStack_68 + iVar16) = uVar11;
        *(int *)((int)aiStack_64 + iVar16) = iVar7;
        uVar11 = uVar11 + 1;
        FUN_0c36f784(1,0x2cc0695c,0x2cc06884,0xc9);
        puVar3 = puStack_34;
        param_1 = ppiStack_4c;
        iVar7 = iVar7 + 0xc;
        if (uVar17 == uVar11) break;
        uVar12 = *(uint *)(puVar5[3] + 8);
      }
      *(int *)((int)aiStack_64 + iVar16) = (int)&ppiStack_58 + iVar16;
      *(uint *)((int)aiStack_64 + iVar16 + 4) = uVar17;
      uVar2 = uStack_40;
      uVar4 = uStack_44;
      *(undefined4 *)((int)aiStack_64 + iVar16 + 8) = 0;
      *(undefined4 *)((int)&piStack_68 + iVar16) = 0;
      puStack_34 = (undefined4 *)FUN_0c379fe0(uVar2,puVar3,uVar4);
      ppiVar18 = (int **)puStack_48;
    }
  }
  else {
    uVar12 = *puVar10;
    if (puVar6 == (uint *)0x0) {
      if (uVar12 == 0) goto LAB_0c3703e8;
      uVar11 = puVar10[2];
      if (uVar11 == 0) goto LAB_0c3703fe;
      uVar17 = 0;
    }
    else {
      uVar17 = *puVar6;
      if (uVar12 == 0) goto LAB_0c37035e;
      uVar11 = puVar10[2];
      if (uVar11 == 0) {
LAB_0c3703fe:
        ppiStack_4c = &piStack_68;
        FUN_0c36f758(3,0x2cc068c0,0x2cc06884,0xa3);
        goto LAB_0c37040e;
      }
    }
    ppiStack_4c = &piStack_68;
    iVar16 = -(uVar12 * 0xc + 7 & 0xfffffff8);
    puVar13 = (undefined1 *)((int)&ppiStack_58 + iVar16);
    uVar14 = 0;
    ppiStack_58 = param_1;
    uStack_54 = uVar9;
    uStack_50 = uVar17;
    puStack_48 = puVar13;
    while( true ) {
      func_0x0c596378(puVar13,*(undefined4 *)(uVar11 + uVar14 * 4));
      *(uint *)((int)&piStack_68 + iVar16) = uVar14;
      *(undefined1 **)((int)aiStack_64 + iVar16) = puVar13;
      uVar14 = uVar14 + 1;
      FUN_0c36f784(1,0x2cc068f4,0x2cc06884,0xa9);
      uVar17 = uStack_50;
      uVar9 = uStack_54;
      param_1 = ppiStack_58;
      puVar13 = puVar13 + 0xc;
      if (uVar12 <= uVar14) break;
      uVar11 = *(uint *)(puVar5[2] + 8);
    }
    if (uStack_50 == 0) {
      puStack_34 = puVar5;
      *(uint *)((int)&piStack_68 + iVar16) = uVar12;
      uVar2 = uStack_40;
      uVar4 = uStack_44;
      puVar13 = puStack_48;
      *(undefined4 *)((int)aiStack_64 + iVar16 + 4) = 0;
      *(undefined4 *)((int)aiStack_64 + iVar16 + 8) = 0;
      *(undefined4 *)((int)aiStack_64 + iVar16) = 0;
      puStack_34 = (undefined4 *)FUN_0c379fe0(uVar2,uVar9,uVar4,puVar13);
      ppiVar18 = ppiStack_4c;
    }
    else {
      iVar7 = *(int *)(puVar5[3] + 8);
      if (iVar7 == 0) {
        puStack_34 = (undefined4 *)((int)aiStack_64 + iVar16 + -4);
        FUN_0c36f758(3,0x2cc06924,0x2cc06884,0xb1);
        goto LAB_0c37040e;
      }
      iVar1 = -(uStack_50 * 0xc + 7 & 0xfffffff8);
      iVar20 = (int)&ppiStack_58 + iVar1 + iVar16;
      uVar9 = 0;
      uStack_50 = uStack_54;
      iVar15 = iVar20;
      uStack_54 = uVar12;
      puStack_34 = (undefined4 *)((int)aiStack_64 + iVar16 + -4);
      while( true ) {
        func_0x0c596378(iVar15,*(undefined4 *)(iVar7 + uVar9 * 4));
        *(uint *)((int)aiStack_64 + iVar1 + iVar16 + -4) = uVar9;
        *(int *)((int)aiStack_64 + iVar1 + iVar16) = iVar15;
        uVar9 = uVar9 + 1;
        FUN_0c36f784(1,0x2cc0695c,0x2cc06884,0xb7);
        uVar11 = uStack_50;
        uVar12 = uStack_54;
        param_1 = ppiStack_58;
        iVar15 = iVar15 + 0xc;
        if (uVar9 == uVar17) break;
        iVar7 = *(int *)(puVar5[3] + 8);
      }
      *(int *)((int)aiStack_64 + iVar1 + iVar16) = iVar20;
      *(uint *)((int)aiStack_64 + iVar1 + iVar16 + 4) = uVar9;
      *(uint *)((int)aiStack_64 + iVar1 + iVar16 + -4) = uVar12;
      uVar2 = uStack_40;
      uVar4 = uStack_44;
      puVar13 = puStack_48;
      *(undefined4 *)((int)aiStack_64 + iVar1 + iVar16 + 8) = 0;
      puStack_34 = (undefined4 *)FUN_0c379fe0(uVar2,uVar11,uVar4,puVar13);
      ppiVar18 = ppiStack_4c;
    }
  }
  ppiVar19 = ppiVar18;
  if (puStack_34 != (undefined4 *)0x0) {
LAB_0c37022e:
    iVar16 = iStack_38;
    iVar7 = FUN_0c37a100(iStack_38,puStack_34,iStack_3c,0);
    ((int *)ppiVar19)[3] = iVar7;
    ((int *)ppiVar19)[2] = aiStack_2c[0];
    ((int *)ppiVar19)[1] = iStack_30;
    *ppiVar19 = (int *)iVar16;
    FUN_0c36f784(1,0x2cc069c8,0x2cc067a0,0x1b6);
    if (iVar7 == 0) {
      FUN_0c3a0bd0(param_1,piVar8[3]);
    }
    else {
      FUN_0c3a0bd0(param_1,piVar8[4],0x2cc06a24,iVar7);
    }
    FUN_0c3a0bd0(param_1,piVar8[5]);
    FUN_0c3a0c34(param_1,piVar8[3]);
    FUN_0c3a0c34(param_1,piVar8[4]);
    FUN_0c3a0c34(param_1,piVar8[5]);
    FUN_0ca57f88(iStack_38);
    FUN_0c379e18(iStack_3c);
    if (puStack_34 == (undefined4 *)0x0) {
      return;
    }
    FUN_0c379f1c(puStack_34);
    return;
  }
LAB_0c37040e:
  FUN_0c36f758(3,0x2cc06988,0x2cc067a0,0x1ae);
  FUN_0c3a0bd0(param_1,piVar8[4],0x2cc069b0,0xffffffff);
  FUN_0c3a0bd0(param_1,piVar8[5]);
  FUN_0c3a0c34(param_1,piVar8[3]);
  FUN_0c3a0c34(param_1,piVar8[4]);
  FUN_0c3a0c34(param_1,piVar8[5]);
  FUN_0ca57f88(iStack_38);
  FUN_0c379e18(iStack_3c);
  return;
}


