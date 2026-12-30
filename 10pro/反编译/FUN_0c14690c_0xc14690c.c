// FUN_0c14690c @ 0xc14690c  (thumb)

int FUN_0c14690c(ushort *param_1)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  short *unaff_r4;
  short *psVar10;
  uint *unaff_r5;
  byte *unaff_r6;
  byte unaff_r8;
  undefined4 uVar11;
  int in_r12;
  undefined8 uVar12;
  
  if (param_1 != (ushort *)0x0) {
    do {
      uVar2 = *param_1;
      if ((int)((uint)uVar2 << 0x10) < 0) {
        return 0;
      }
      ExclusiveAccess(param_1);
      uVar3 = *param_1;
      if (uVar3 == uVar2) {
        *param_1 = 1;
        in_r12 = 0;
      }
    } while (uVar3 != uVar2 || in_r12 != 0);
    return 0;
  }
  uVar12 = FUN_0c124180(0x2cb2c150,0x41,0);
  puVar6 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
  psVar10 = (short *)uVar12;
  *puVar6 = unaff_r4;
  puVar6[1] = unaff_r6;
  puVar6 = puVar6 + 2;
  if (psVar10 == (short *)0x0) {
LAB_0c1469bc:
    FUN_0c124180(0x2cb2c17c,0xfe,0);
    psVar10 = unaff_r4;
LAB_0c1469c6:
    if (unaff_r5[0x1b] == 0) {
      unaff_r5[0x1b] = (uint)psVar10;
      *(undefined2 *)((int)unaff_r5 + 0x46) = 0;
      if ((int)unaff_r5[0xb] < 1) goto LAB_0c146a68;
      FUN_0c145790(unaff_r5);
      *(undefined1 *)(unaff_r5 + 0xf) = 5;
      if ((byte)unaff_r5[0xc] == 0) goto LAB_0c146a70;
      for (piVar8 = *(int **)(psVar10 + 2); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        if (*(byte *)(piVar8 + 0xc) < (byte)unaff_r5[0xc]) {
          puVar7 = (uint *)piVar8[1];
          if (puVar7 == (uint *)0x0) goto LAB_0c146a44;
          *unaff_r5 = (uint)piVar8;
          unaff_r5[1] = (uint)puVar7;
          *puVar7 = (uint)unaff_r5;
          piVar8[1] = (int)unaff_r5;
          goto LAB_0c146a0a;
        }
      }
      puVar6 = *(undefined4 **)(psVar10 + 4);
      if (puVar6 != (undefined4 *)0x0) {
        unaff_r5[1] = (uint)puVar6;
        *unaff_r5 = 0;
        *puVar6 = unaff_r5;
        *(uint **)(psVar10 + 4) = unaff_r5;
        goto LAB_0c146a0a;
      }
    }
    else {
      FUN_0c124180(0x2cb2c17c,0x78,0);
LAB_0c146a68:
      FUN_0c124180(0x2cb2c17c,0x9f);
LAB_0c146a70:
      FUN_0c124180(0x2cb2bbc8,0x1ca);
    }
    *unaff_r5 = 0;
    unaff_r5[1] = 0;
    *(uint **)(psVar10 + 2) = unaff_r5;
    *(uint **)(psVar10 + 4) = unaff_r5;
LAB_0c146a0a:
    uVar9 = 0;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      uVar9 = getCurrentExceptionNumber();
      uVar9 = uVar9 & 0x1f;
    }
    if ((uVar9 == 0) && (*unaff_r6 < 7)) {
      software_interrupt(0);
    }
    if (*(short *)((int)unaff_r5 + 0x46) != 0) {
      iVar5 = -(int)*(short *)((int)unaff_r5 + 0x46);
      goto LAB_0c1469b0;
    }
  }
  else {
    unaff_r5 = (uint *)0x0;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      uVar9 = getCurrentExceptionNumber();
      unaff_r5 = (uint *)(uVar9 & 0x1f);
    }
    if (unaff_r5 != (uint *)0x0) goto LAB_0c1469bc;
    unaff_r6 = (byte *)0x200b2460;
    piVar8 = (int *)(uint)bRam200b2460;
    if (5 < piVar8) {
      uVar12 = FUN_0c145f60();
      puVar6 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) goto LAB_0c146960;
      puVar7 = unaff_r5;
      FUN_0c124180(0x2cb2c17c,0xff);
LAB_0c146a44:
      *unaff_r5 = (uint)piVar8;
      unaff_r5[1] = (uint)puVar7;
      *(uint **)((int)piVar8 + 4) = unaff_r5;
      *(uint **)(psVar10 + 2) = unaff_r5;
      goto LAB_0c146a0a;
    }
LAB_0c146960:
    if ((int)((uint)*(byte *)(psVar10 + 1) << 0x1d) < 0) {
      do {
        sVar1 = *psVar10;
        if (sVar1 == 1) {
          bVar4 = (bool)hasExclusiveAccess(psVar10);
          puVar6 = (undefined4 *)0x1;
          if (bVar4) {
            puVar6 = (undefined4 *)0x0;
            *psVar10 = 0;
          }
        }
        if (sVar1 == 1 && puVar6 == (undefined4 *)0x0) {
          return 0;
        }
      } while (sVar1 == 1);
    }
    unaff_r5 = puRam200b24d4;
    unaff_r8 = 0;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      uVar11 = getBasePriority();
      unaff_r8 = (byte)uVar11;
    }
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      setBasePriority(0x80);
    }
    sVar1 = *psVar10;
    *psVar10 = sVar1 + -1;
    if (sVar1 < 1) goto LAB_0c1469c6;
    unaff_r5[0x1b] = 0;
  }
  iVar5 = 0;
LAB_0c1469b0:
  bVar4 = (bool)isCurrentModePrivileged();
  if (bVar4) {
    setBasePriority((uint)unaff_r8);
  }
  return iVar5;
}


