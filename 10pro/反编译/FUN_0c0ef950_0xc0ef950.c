// FUN_0c0ef950 @ 0xc0ef950  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c0ef950(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint unaff_r4;
  int unaff_r5;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint unaff_r9;
  undefined4 uVar8;
  byte bVar9;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar10;
  undefined8 uVar11;
  int aiStack_3c [2];
  uint uStack_34;
  
  iVar3 = *(int *)(param_1 + 0x58);
  if (iVar3 == 0) {
    return 0xffffffea;
  }
  uVar2 = param_3 + 1;
  if (((int)uVar2 < 0) || (*(uint *)(iVar3 + 0x18) <= uVar2)) {
    iVar3 = FUN_0c124180(0x2cb25444,0xb4,0);
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x14) + uVar2 * 0x38;
    if (iVar3 == 0) {
      return 0xffffffea;
    }
    unaff_r4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      unaff_r4 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar3 = FUN_0c12645c(iVar3,param_2,0x48,0x80);
    if (iVar3 < 1) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(unaff_r4 & 0xff);
      }
      return 0xffffffe4;
    }
  }
  if (iVar3 == 0x48) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(unaff_r4 & 0xff);
    }
    return 0;
  }
  uVar10 = FUN_0c124180(0x2cb25444,0x655,0);
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  *(char *)((int)uVar10 + iVar3) = (char)unaff_r4;
  iVar6 = *(int *)((int)uVar10 + 0x58);
  if (iVar6 != 0) {
    uVar2 = iVar3 + 1;
    uStack_34 = unaff_r4;
    if (((int)uVar2 < 0) || (*(uint *)(iVar6 + 0x18) <= uVar2)) {
      iVar5 = FUN_0c124180(0x2cb25444,0xb4,0);
    }
    else {
      iVar5 = *(int *)(iVar6 + 0x14) + uVar2 * 0x38;
      unaff_r10 = uVar2 * 0x38;
      if (iVar5 == 0) {
        return 0xffffffea;
      }
      unaff_r9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        unaff_r9 = getBasePriority();
      }
      unaff_r11 = 0x80;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      unaff_r5 = FUN_0c12636c(iVar5);
      iVar5 = FUN_0c126524(iVar5,0x48);
      if (iVar5 < 1) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(unaff_r9 & 0xff);
        }
        return 0xffffffe4;
      }
    }
    if (iVar5 != 0x48) {
      uVar11 = FUN_0c124180(0x2cb25444,0x686,0);
      *(char *)((int)uVar11 + (int)((ulonglong)uVar11 >> 0x20)) = (char)((ulonglong)uVar10 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(unaff_r9 & 0xff);
    }
    if (uVar2 < *(uint *)(iVar6 + 0x18)) {
      iVar5 = *(int *)(iVar6 + 0x14) + unaff_r10;
      if (*(int *)(iVar6 + 8) == 0 && *(int *)(iVar6 + 0xc) == 0) {
        iVar4 = *(int *)(*(int *)(iVar5 + 0x30) + 0x14);
        bVar9 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar8 = getBasePriority();
          bVar9 = (byte)uVar8;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(unaff_r11);
        }
        for (piVar7 = *(int **)(*(int *)(iVar5 + 0x30) + 0x10); piVar7 != (int *)0x0;
            piVar7 = (int *)*piVar7) {
          while ((iVar5 - iVar4 >> 3) * -0x49249249 + -1 != piVar7[1]) {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c0efa9a;
          }
          FUN_0c110b44(piVar7 + 2,2,4);
        }
LAB_0c0efa9a:
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar9);
        }
      }
      else {
        FUN_0c14a18c(iVar5 + 0x18);
      }
      if (unaff_r5 == 0) {
        bVar9 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar8 = getBasePriority();
          bVar9 = (byte)uVar8;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        for (piVar7 = *(int **)(iVar6 + 0x10); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
          if (iVar3 == piVar7[1]) {
            while (aiStack_3c[0] = unaff_r5, FUN_0c12a308(piVar7 + 4,aiStack_3c), aiStack_3c[0] < 1)
            {
              FUN_0c1470d0(piVar7 + 4);
            }
          }
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar9);
        }
      }
      return 0;
    }
    FUN_0c124180(0x2cb25444,0x5fa,0);
  }
  return 0xffffffea;
}


