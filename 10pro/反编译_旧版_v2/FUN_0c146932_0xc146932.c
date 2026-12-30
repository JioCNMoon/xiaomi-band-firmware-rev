// FUN_0c146932 @ 0xc146932  (FUN_0c3a2658)

int FUN_0c146932(undefined4 param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  short *unaff_r4;
  short *psVar8;
  uint *unaff_r5;
  byte *unaff_r6;
  byte unaff_r8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  uVar10 = func_0x0c124180(0x2cb2c150,0x41,param_1);
  puVar4 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  psVar8 = (short *)uVar10;
  *puVar4 = unaff_r4;
  puVar4[1] = unaff_r6;
  puVar4 = puVar4 + 2;
  if (psVar8 == (short *)0x0) {
LAB_0c1469bc:
    func_0x0c124180(0x2cb2c17c,0xfe,0);
    psVar8 = unaff_r4;
LAB_0c1469c6:
    if (unaff_r5[0x1b] == 0) {
      unaff_r5[0x1b] = (uint)psVar8;
      *(undefined2 *)((int)unaff_r5 + 0x46) = 0;
      if ((int)unaff_r5[0xb] < 1) goto LAB_0c146a68;
      __miwear_finalizer(unaff_r5);
      *(undefined1 *)(unaff_r5 + 0xf) = 5;
      if ((byte)unaff_r5[0xc] == 0) goto LAB_0c146a70;
      for (piVar6 = *(int **)(psVar8 + 2); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        if (*(byte *)(piVar6 + 0xc) < (byte)unaff_r5[0xc]) {
          puVar5 = (uint *)piVar6[1];
          if (puVar5 == (uint *)0x0) goto LAB_0c146a44;
          *unaff_r5 = (uint)piVar6;
          unaff_r5[1] = (uint)puVar5;
          *puVar5 = (uint)unaff_r5;
          piVar6[1] = (int)unaff_r5;
          goto LAB_0c146a0a;
        }
      }
      puVar4 = *(undefined4 **)(psVar8 + 4);
      if (puVar4 != (undefined4 *)0x0) {
        unaff_r5[1] = (uint)puVar4;
        *unaff_r5 = 0;
        *puVar4 = unaff_r5;
        *(uint **)(psVar8 + 4) = unaff_r5;
        goto LAB_0c146a0a;
      }
    }
    else {
      func_0x0c124180(0x2cb2c17c,0x78,0);
LAB_0c146a68:
      func_0x0c124180(0x2cb2c17c,0x9f);
LAB_0c146a70:
      func_0x0c124180(0x2cb2bbc8,0x1ca);
    }
    *unaff_r5 = 0;
    unaff_r5[1] = 0;
    *(uint **)(psVar8 + 2) = unaff_r5;
    *(uint **)(psVar8 + 4) = unaff_r5;
LAB_0c146a0a:
    uVar7 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar7 = getCurrentExceptionNumber();
      uVar7 = uVar7 & 0x1f;
    }
    if ((uVar7 == 0) && (*unaff_r6 < 7)) {
      software_interrupt(0);
    }
    if (*(short *)((int)unaff_r5 + 0x46) != 0) {
      iVar3 = -(int)*(short *)((int)unaff_r5 + 0x46);
      goto LAB_0c1469b0;
    }
  }
  else {
    unaff_r5 = (uint *)0x0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar7 = getCurrentExceptionNumber();
      unaff_r5 = (uint *)(uVar7 & 0x1f);
    }
    if (unaff_r5 != (uint *)0x0) goto LAB_0c1469bc;
    unaff_r6 = (byte *)0x200b2460;
    piVar6 = (int *)(uint)bRam200b2460;
    if (5 < piVar6) {
      uVar10 = func_0x0c145f60();
      puVar4 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 == 0) goto LAB_0c146960;
      puVar5 = unaff_r5;
      func_0x0c124180(0x2cb2c17c,0xff);
LAB_0c146a44:
      *unaff_r5 = (uint)piVar6;
      unaff_r5[1] = (uint)puVar5;
      *(uint **)((int)piVar6 + 4) = unaff_r5;
      *(uint **)(psVar8 + 2) = unaff_r5;
      goto LAB_0c146a0a;
    }
LAB_0c146960:
    if ((int)((uint)*(byte *)(psVar8 + 1) << 0x1d) < 0) {
      do {
        sVar1 = *psVar8;
        if (sVar1 == 1) {
          bVar2 = (bool)hasExclusiveAccess(psVar8);
          puVar4 = (undefined4 *)0x1;
          if (bVar2) {
            puVar4 = (undefined4 *)0x0;
            *psVar8 = 0;
          }
        }
        if (sVar1 == 1 && puVar4 == (undefined4 *)0x0) {
          return 0;
        }
      } while (sVar1 == 1);
    }
    unaff_r5 = puRam200b24d4;
    unaff_r8 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar9 = getBasePriority();
      unaff_r8 = (byte)uVar9;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    sVar1 = *psVar8;
    *psVar8 = sVar1 + -1;
    if (sVar1 < 1) goto LAB_0c1469c6;
    unaff_r5[0x1b] = 0;
  }
  iVar3 = 0;
LAB_0c1469b0:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)unaff_r8);
  }
  return iVar3;
}


