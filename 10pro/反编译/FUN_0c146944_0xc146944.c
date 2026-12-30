// FUN_0c146944 @ 0xc146944  (thumb)

int FUN_0c146944(short *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  short *unaff_r4;
  uint *unaff_r5;
  byte *unaff_r6;
  byte unaff_r8;
  undefined4 uVar8;
  undefined8 uVar9;
  
  if (param_1 == (short *)0x0) {
LAB_0c1469bc:
    FUN_0c124180(0x2cb2c17c,0xfe,0,param_4,param_4);
    param_1 = unaff_r4;
LAB_0c1469c6:
    if (unaff_r5[0x1b] == 0) {
      unaff_r5[0x1b] = (uint)param_1;
      *(undefined2 *)((int)unaff_r5 + 0x46) = 0;
      if ((int)unaff_r5[0xb] < 1) goto LAB_0c146a68;
      FUN_0c145790(unaff_r5);
      *(undefined1 *)(unaff_r5 + 0xf) = 5;
      if ((byte)unaff_r5[0xc] == 0) goto LAB_0c146a70;
      for (piVar5 = *(int **)(param_1 + 2); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        if (*(byte *)(piVar5 + 0xc) < (byte)unaff_r5[0xc]) {
          puVar4 = (uint *)piVar5[1];
          if (puVar4 == (uint *)0x0) goto LAB_0c146a44;
          *unaff_r5 = (uint)piVar5;
          unaff_r5[1] = (uint)puVar4;
          *puVar4 = (uint)unaff_r5;
          piVar5[1] = (int)unaff_r5;
          goto LAB_0c146a0a;
        }
      }
      puVar7 = *(undefined4 **)(param_1 + 4);
      if (puVar7 != (undefined4 *)0x0) {
        unaff_r5[1] = (uint)puVar7;
        *unaff_r5 = 0;
        *puVar7 = unaff_r5;
        *(uint **)(param_1 + 4) = unaff_r5;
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
    *(uint **)(param_1 + 2) = unaff_r5;
    *(uint **)(param_1 + 4) = unaff_r5;
LAB_0c146a0a:
    uVar6 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar6 = getCurrentExceptionNumber();
      uVar6 = uVar6 & 0x1f;
    }
    if ((uVar6 == 0) && (*unaff_r6 < 7)) {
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
      uVar6 = getCurrentExceptionNumber();
      unaff_r5 = (uint *)(uVar6 & 0x1f);
    }
    if (unaff_r5 != (uint *)0x0) goto LAB_0c1469bc;
    unaff_r6 = (byte *)0x200b2460;
    piVar5 = (int *)(uint)bRam200b2460;
    if (5 < piVar5) {
      uVar9 = FUN_0c145f60();
      param_2 = (int)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 == 0) goto LAB_0c146960;
      puVar4 = unaff_r5;
      FUN_0c124180(0x2cb2c17c,0xff);
LAB_0c146a44:
      *unaff_r5 = (uint)piVar5;
      unaff_r5[1] = (uint)puVar4;
      *(uint **)((int)piVar5 + 4) = unaff_r5;
      *(uint **)(param_1 + 2) = unaff_r5;
      goto LAB_0c146a0a;
    }
LAB_0c146960:
    if ((int)((uint)*(byte *)(param_1 + 1) << 0x1d) < 0) {
      do {
        sVar1 = *param_1;
        if (sVar1 == 1) {
          bVar2 = (bool)hasExclusiveAccess(param_1);
          param_2 = 1;
          if (bVar2) {
            param_2 = 0;
            *param_1 = 0;
          }
        }
        if (sVar1 == 1 && param_2 == 0) {
          return 0;
        }
      } while (sVar1 == 1);
    }
    unaff_r5 = puRam200b24d4;
    unaff_r8 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar8 = getBasePriority();
      unaff_r8 = (byte)uVar8;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    sVar1 = *param_1;
    *param_1 = sVar1 + -1;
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


