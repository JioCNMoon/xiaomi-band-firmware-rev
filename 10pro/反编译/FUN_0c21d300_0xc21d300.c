// FUN_0c21d300 @ 0xc21d300  (thumb)

/* WARNING: Instruction at (ram,0x0c21d52c) overlaps instruction at (ram,0x0c21d52a)
    */

int FUN_0c21d300(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *unaff_r4;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int unaff_r9;
  uint uVar11;
  int *piVar12;
  char cVar13;
  bool bVar14;
  char cVar15;
  undefined8 uVar16;
  int iStack_48;
  int *piStack_44;
  int aiStack_38 [5];
  
  cVar15 = SCARRY4(param_2[0xf],1);
  uVar5 = param_2[0xf] + 1;
  if (uVar5 == 0) {
    FUN_0c124180(0x2cb3ddbc,0x4f4,0);
  }
  else {
    uVar5 = *(uint *)*param_2;
    uVar8 = *(uint *)param_2[1];
    cVar15 = SBORROW4(uVar5,uVar8);
    unaff_r4 = param_2;
    if (uVar5 != uVar8) {
      iVar9 = uVar8 - uVar5;
      do {
        puVar1 = (undefined4 *)FUN_0c1245bc();
        *puVar1 = 0x26;
        puVar2 = (uint *)FUN_0c1245bc();
        uVar5 = *puVar2;
      } while (uVar5 == 4);
      profiles(0x2cb3ddec);
      cVar15 = SCARRY4(iVar9,1);
      if (iVar9 != -1) goto LAB_0c21d4ac;
      uVar5 = *(uint *)param_2[1];
      cVar15 = SBORROW4(*(uint *)*param_2,uVar5);
      if (*(uint *)*param_2 == uVar5) {
        aiStack_38[0] = *param_3;
        aiStack_38[1] = param_3[1];
        aiStack_38[2] = param_3[2];
        aiStack_38[3] = param_3[3];
        puVar2 = (uint *)param_2[5];
        uVar5 = *puVar2;
        piStack_44 = param_3;
        if (uVar5 != *(uint *)param_2[6]) goto LAB_0c21d3fa;
        return *param_3;
      }
      goto LAB_0c21d488;
    }
  }
  FUN_0c124180(0x2cb3ddbc,0x4f5,0);
LAB_0c21d488:
  FUN_0c124180(0x2cb3ddbc,0x502,0);
LAB_0c21d494:
  do {
    FUN_0c124180(0x2cb3ddbc,0x51f,0);
    param_2 = unaff_r4;
LAB_0c21d4a0:
    FUN_0c124180(0x2cb3ddbc,0x51c,0);
LAB_0c21d4ac:
    iVar9 = 0;
    bVar14 = true;
    cVar13 = '\0';
    uVar16 = FUN_0c124180(0x2cb3ddbc,0x500);
    puVar1 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
    uVar3 = (undefined4)uVar16;
    unaff_r4 = param_2;
  } while (bVar14 || cVar13 != cVar15);
  if (0xb3 < (int)param_2) {
    if (puVar1[0xf] == -1) {
      iVar4 = FUN_0c10f680(uVar3,uVar5,iStack_48,piStack_44);
      if (iVar4 == 0) {
        return 0;
      }
      if (uVar5 == 2) {
        return iVar4;
      }
      cVar15 = SBORROW4(uVar5,1);
      if (uVar5 == 1) {
        piVar12 = (int *)FUN_0c1245bc();
        cVar15 = SBORROW4(*piVar12,0x11);
        if (*piVar12 == 0x11) {
          iVar4 = FUN_0c10f680(uVar3,3,iStack_48,piStack_44);
          cVar15 = '\0';
          if (iVar4 == 0) {
            return 0;
          }
          FUN_0c124180(0x2cb3ddbc,0x4ce,0);
        }
        FUN_0c124180(0x2cb3ddbc,0x4c8,0);
      }
      bVar14 = true;
      cVar13 = '\0';
      uVar16 = FUN_0c124180(0x2cb3ddbc,0x4c5);
      puVar1 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
      iVar4 = (int)uVar16;
      if (!bVar14 && cVar13 == cVar15) {
        iVar9 = *(int *)(iVar4 + 0x14);
        *(undefined4 *)(iVar9 + 200) = 0xffffffff;
        *(undefined4 *)(iVar9 + 0x110) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x264) = 0;
        *(undefined4 *)(iVar4 + 0x268) = 0xffffffff;
        iVar9 = FUN_0c10f568(0x400);
        *(int *)(iVar4 + 0x24) = iVar9;
        if (iVar9 == -1) {
          piVar12 = (int *)FUN_0c1245bc(0);
          return -*piVar12;
        }
        return 0;
      }
    }
    uVar11 = puVar1[3];
    uVar8 = *(uint *)puVar1[1];
    uVar10 = uVar8 & uVar11;
    *(uint *)puVar1[1] = uVar8 + 1;
    piVar12 = (int *)(iVar9 + uVar10 * 0x10);
    iVar4 = piStack_44[1];
    iVar6 = piStack_44[2];
    iVar7 = piStack_44[3];
    *piVar12 = *piStack_44;
    piVar12[1] = iVar4;
    piVar12[2] = iVar6;
    piVar12[3] = iVar7;
    iVar4 = puVar1[10];
    iVar6 = iVar4 + uVar10 * 0x40;
    func_0x0c4c8980(iVar6 + 1,0,0x3f);
    *(int **)(iVar6 + 0x10) = piVar12;
    *(int *)(iVar6 + 8) = iStack_48;
    *(int *)(iVar6 + 0xc) = iStack_48 >> 0x1f;
    *(uint *)(iVar6 + 0x18) = uVar5;
    *(undefined4 *)(iVar6 + 4) = uVar3;
    *(undefined1 *)(iVar4 + uVar10 * 0x40) = 0x1d;
    *(uint *)(iVar6 + 0x20) = uVar5 | uVar10 << 2;
    *(int *)(iVar6 + 0x24) = iStack_48;
    if (((*(uint *)*puVar1 ^ *(uint *)puVar1[1]) & uVar11) != 0) {
      return uVar10 * 0x40;
    }
    iVar9 = FUN_0c21d300(uVar3,puVar1,iVar9);
    return iVar9;
  }
LAB_0c21d438:
  iVar9 = FUN_0c10f680(param_1,3,unaff_r9);
  if (iVar9 == 0) goto LAB_0c21d3ee;
  FUN_0c124180(0x2cb3ddbc,0x4c5,0);
LAB_0c21d452:
  iVar9 = FUN_0c21d300(param_1,param_2,piStack_44);
  puVar2 = (uint *)param_2[5];
  uVar5 = *puVar2;
  if (uVar5 == *(uint *)param_2[6]) {
    return iVar9;
  }
LAB_0c21d3fa:
  do {
    *puVar2 = uVar5 + 1;
    iVar4 = param_2[9] + (uVar5 & param_2[7]) * 0x10;
    iVar9 = *(int *)(iVar4 + 8);
    if (iVar9 != 0) {
      uVar5 = *(uint *)(param_2[9] + (uVar5 & param_2[7]) * 0x10);
      unaff_r9 = *(int *)(iVar4 + 4);
      uVar8 = uVar5 & 3;
      uVar5 = (uVar5 << 0x16) >> 0x18;
      if (uVar8 != 2) {
        cVar15 = SBORROW4(uVar8,1);
        if (uVar8 != 1) goto LAB_0c21d4a0;
        cVar15 = SCARRY4(iVar9,0x11);
        unaff_r4 = param_2;
        if (iVar9 != -0x11) goto LAB_0c21d494;
        if (param_2[0xf] == -1) goto LAB_0c21d438;
        uVar11 = param_2[3];
        uVar8 = *(uint *)param_2[1];
        uVar10 = uVar11 & uVar8;
        *(uint *)param_2[1] = uVar8 + 1;
        piVar12 = piStack_44 + uVar10 * 4;
        iVar6 = aiStack_38[uVar5 * 4 + 3];
        iVar4 = aiStack_38[uVar5 * 4 + 2];
        iVar9 = aiStack_38[uVar5 * 4 + 1];
        *piVar12 = aiStack_38[uVar5 * 4];
        piVar12[1] = iVar9;
        piVar12[2] = iVar4;
        piVar12[3] = iVar6;
        iVar4 = param_2[10];
        iVar6 = iVar4 + uVar10 * 0x40;
        iVar9 = func_0x0c4c8980(iVar6 + 1,0,0x3f);
        *(undefined4 *)(iVar6 + 4) = param_1;
        *(undefined4 *)(iVar6 + 0x18) = 3;
        *(int **)(iVar6 + 0x10) = piVar12;
        *(int *)(iVar6 + 8) = unaff_r9;
        *(int *)(iVar6 + 0xc) = unaff_r9 >> 0x1f;
        *(undefined1 *)(iVar4 + uVar10 * 0x40) = 0x1d;
        *(uint *)(iVar6 + 0x20) = uVar10 << 2 | 3;
        *(int *)(iVar6 + 0x24) = unaff_r9;
        if (((*(uint *)*param_2 ^ *(uint *)param_2[1]) & uVar11) == 0) goto LAB_0c21d452;
      }
    }
LAB_0c21d3ee:
    puVar2 = (uint *)param_2[5];
    uVar5 = *puVar2;
    if (uVar5 == *(uint *)param_2[6]) {
      return iVar9;
    }
  } while( true );
}


