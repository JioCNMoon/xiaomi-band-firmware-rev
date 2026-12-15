// FUN_0c9fe88c @ 0xc9fe88c  (thumb)

uint FUN_0c9fe88c(int param_1,int param_2,int param_3)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  uint unaff_r10;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  int aiStack_54 [2];
  uint uStack_4c;
  undefined4 uVar12;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if ((*piVar3 == 0) || (*(int *)(param_1 + 0x14) == 0)) {
    FUN_0ca3dfe4(0x2ccf7fbc,0x1d2,0);
  }
  else {
    uVar5 = *(int *)(*(int *)(param_1 + 0x14) + 4) + 1;
    if ((-1 < (int)uVar5) && (uVar5 < (uint)piVar3[6])) {
      iVar10 = piVar3[5] + uVar5 * 0x50;
      uVar7 = *(uint *)(iVar10 + 0x18);
      uVar5 = *(uint *)(param_1 + 8);
      iVar4 = *(int *)(param_1 + 0xc);
      if (uVar7 <= uVar5) {
        return 0;
      }
      uVar14 = uVar5 + param_3;
      if (uVar7 <= uVar5 + param_3) {
        uVar14 = uVar7;
      }
      uVar13 = uVar14 - uVar5;
      if (uVar5 < uVar14) {
        while( true ) {
          uVar6 = *(uint *)(iVar10 + 0x14);
          uVar15 = uVar14 - uVar5;
          if (*(int *)(iVar10 + 0x20) == 0) {
            uVar8 = uVar7 - uVar5;
            if (uVar15 <= uVar7 - uVar5) {
              uVar8 = uVar15;
            }
            func_0x0cbbb388(param_2,*(int *)(iVar10 + 0x1c) + uVar5,uVar8);
          }
          else {
            iVar4 = uVar5 - uVar6 * (uVar5 / uVar6);
            uVar8 = uVar6 - iVar4;
            if (uVar15 <= uVar8) {
              uVar8 = uVar15;
            }
            func_0x0cbbb388(param_2,iVar4 + *(int *)(iVar10 + (uVar5 / uVar6) * 4 + 0x1c),uVar8);
          }
          uVar5 = uVar5 + uVar8;
          if (uVar14 <= uVar5) break;
          param_2 = param_2 + uVar8;
          uVar7 = *(uint *)(iVar10 + 0x18);
        }
        uVar5 = *(uint *)(param_1 + 8);
        iVar4 = *(int *)(param_1 + 0xc);
      }
      *(uint *)(param_1 + 8) = uVar13 + uVar5;
      *(uint *)(param_1 + 0xc) = iVar4 + (uint)CARRY4(uVar13,uVar5);
      return uVar13;
    }
  }
  iVar10 = 0;
  uVar16 = FUN_0ca3dfe4(0x2ccf7fbc,0xcb);
  iVar4 = (int)uVar16;
  uStack_4c = unaff_r10 >> 0x10 & 0xff;
  if (iVar4 == 0) {
LAB_0c9fea4a:
    FUN_0ca3dfe4(0x2ccf7fbc,0xfa,iVar4);
  }
  else {
    if (*(uint *)(iVar4 + 0x18) <= iVar10 + 1U) {
      iVar4 = FUN_0ca3dfe4(0x2ccf7fbc,0xcb,0);
      goto LAB_0c9fea4a;
    }
    iVar9 = *(int *)(iVar4 + 0x14) + (iVar10 + 1U) * 0x50;
    if (iVar9 == 0) {
      return 0xffffffea;
    }
    bVar11 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar12 = getBasePriority();
      bVar11 = (byte)uVar12;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    param_1 = FUN_0ca42170(iVar9,(int)((ulonglong)uVar16 >> 0x20),0x48);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar11);
    }
    if (*(int *)(iVar9 + 8) != *(int *)(iVar9 + 4) + *(int *)(iVar9 + 0xc)) goto LAB_0c9fe9b2;
    bVar11 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar12 = getBasePriority();
      bVar11 = (byte)uVar12;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    if ((iRam200b8060 != 0) && (*(short *)(iRam200b8060 + 0x50) < 0x7f)) {
      *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
      piVar3 = *(int **)(iVar4 + 0x10);
joined_r0x0c9fe9ea:
      if (piVar3 != (int *)0x0) {
        do {
          if (iVar10 == piVar3[1]) {
            aiStack_54[0] = 0;
            FUN_0ca46210(piVar3 + 4,aiStack_54);
            if (0 < aiStack_54[0]) goto code_r0x0c9fea12;
          }
          piVar3 = (int *)*piVar3;
          if (piVar3 == (int *)0x0) break;
        } while( true );
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority((uint)bVar11);
      }
      if ((iRam200b8060 == 0) || (sVar1 = *(short *)(iRam200b8060 + 0x50), sVar1 < 1))
      goto LAB_0c9fea60;
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        goto LAB_0c9fe9b2;
      }
      goto LAB_0c9fea6c;
    }
  }
  FUN_0ca3dfe4(0x2ccf6e50,0x21b,0);
LAB_0c9fea60:
  FUN_0ca3dfe4(0x2ccf7fbc,0x63f,0);
LAB_0c9fea6c:
  FUN_0ca670d4();
LAB_0c9fe9b2:
  if (param_1 < 1) {
    uVar5 = 0xffffffe4;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
code_r0x0c9fea12:
  FUN_0ca6818c(piVar3 + 4,0);
  piVar3 = (int *)*piVar3;
  goto joined_r0x0c9fe9ea;
}


