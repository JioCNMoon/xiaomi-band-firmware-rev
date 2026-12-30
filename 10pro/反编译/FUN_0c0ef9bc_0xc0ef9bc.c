// FUN_0c0ef9bc @ 0xc0ef9bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c0ef9bc(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int unaff_r5;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint unaff_r9;
  undefined4 uVar7;
  byte bVar8;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar9;
  int aiStack_2c [2];
  
  iVar4 = *(int *)(param_1 + 0x58);
  if (iVar4 != 0) {
    uVar5 = param_2 + 1;
    if (((int)uVar5 < 0) || (*(uint *)(iVar4 + 0x18) <= uVar5)) {
      iVar3 = FUN_0c124180(0x2cb25444,0xb4,0);
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x14) + uVar5 * 0x38;
      unaff_r10 = uVar5 * 0x38;
      if (iVar3 == 0) {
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
      unaff_r5 = FUN_0c12636c(iVar3);
      iVar3 = FUN_0c126524(iVar3,0x48);
      if (iVar3 < 1) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(unaff_r9 & 0xff);
        }
        return 0xffffffe4;
      }
    }
    if (iVar3 != 0x48) {
      uVar9 = FUN_0c124180(0x2cb25444,0x686,0);
      *(char *)((int)uVar9 + (int)((ulonglong)uVar9 >> 0x20)) = (char)param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(unaff_r9 & 0xff);
    }
    if (uVar5 < *(uint *)(iVar4 + 0x18)) {
      iVar3 = *(int *)(iVar4 + 0x14) + unaff_r10;
      if (*(int *)(iVar4 + 8) == 0 && *(int *)(iVar4 + 0xc) == 0) {
        iVar2 = *(int *)(*(int *)(iVar3 + 0x30) + 0x14);
        bVar8 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar7 = getBasePriority();
          bVar8 = (byte)uVar7;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(unaff_r11);
        }
        for (piVar6 = *(int **)(*(int *)(iVar3 + 0x30) + 0x10); piVar6 != (int *)0x0;
            piVar6 = (int *)*piVar6) {
          while ((iVar3 - iVar2 >> 3) * -0x49249249 + -1 != piVar6[1]) {
            piVar6 = (int *)*piVar6;
            if (piVar6 == (int *)0x0) goto LAB_0c0efa9a;
          }
          FUN_0c110b44(piVar6 + 2,2,4);
        }
LAB_0c0efa9a:
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar8);
        }
      }
      else {
        FUN_0c14a18c(iVar3 + 0x18);
      }
      if (unaff_r5 == 0) {
        bVar8 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar7 = getBasePriority();
          bVar8 = (byte)uVar7;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        for (piVar6 = *(int **)(iVar4 + 0x10); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          if (param_2 == piVar6[1]) {
            while (aiStack_2c[0] = unaff_r5, FUN_0c12a308(piVar6 + 4,aiStack_2c), aiStack_2c[0] < 1)
            {
              FUN_0c1470d0(piVar6 + 4);
            }
          }
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar8);
        }
      }
      return 0;
    }
    FUN_0c124180(0x2cb25444,0x5fa,0);
  }
  return 0xffffffea;
}


