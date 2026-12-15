// FUN_0c9f0d20 @ 0xc9f0d20  (thumb)

int * FUN_0c9f0d20(uint *param_1)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint extraout_r1;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint *unaff_r5;
  uint unaff_r6;
  int *piVar11;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar12;
  undefined4 unaff_r11;
  int in_r12;
  
  piVar10 = *(int **)(param_1[4] + 0x20);
  if (piVar10 == (int *)0x0) goto LAB_0c9f0f98;
  unaff_r6 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    unaff_r6 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iVar7 = *piVar10;
  *piVar10 = iVar7 + 1;
  if (iVar7 + 1 == 0) goto LAB_0c9f0f7a;
  unaff_r9 = (int *)0x200b8060;
  if (iRam200b8060 == 0) goto LAB_0c9f0f34;
  if (0x7e < *(short *)(iRam200b8060 + 0x50)) goto LAB_0c9f0f34;
  *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
  *(short *)((int)piVar10 + 0x2e) = *(short *)((int)piVar10 + 0x2e) + 1;
  uVar3 = *param_1;
  if ((int)(uVar3 << 0x1e) < 0) {
    cVar6 = *(char *)((int)piVar10 + 0x2a) + '\x01';
    *(char *)((int)piVar10 + 0x2a) = cVar6;
    if (cVar6 == '\x01') goto LAB_0c9f0fae;
    goto LAB_0c9f0f30;
  }
LAB_0c9f0d76:
  uVar8 = uVar3 & 0x43;
  piVar11 = (int *)0x0;
  unaff_r6 = unaff_r6 & 0xff;
  if (uVar8 != 2) goto LAB_0c9f0e30;
  unaff_r11 = 0x80;
  unaff_r10 = piVar10 + 5;
LAB_0c9f0d8c:
  if (*(char *)((int)piVar10 + 0x2b) != '\0') goto LAB_0c9f0e30;
  if (piVar10[0xe] != piVar10[0xf]) goto LAB_0c9f1006;
  if (*piVar10 == 0) goto LAB_0c9f0f8c;
  *piVar10 = *piVar10 + -1;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(unaff_r6);
  }
  iVar7 = *unaff_r9;
  unaff_r5 = param_1;
  if (iVar7 == 0) goto LAB_0c9f0f40;
  sVar1 = *(short *)(iVar7 + 0x50);
  if (sVar1 < 1) goto LAB_0c9f0f40;
  if (sVar1 == 1) goto LAB_0c9f0f86;
  *(short *)(iVar7 + 0x50) = sVar1 + -1;
LAB_0c9f0dce:
  iVar9 = *unaff_r10;
  if ((piVar10[6] & 4U) != 0) goto LAB_0c9f0fa2;
  if (iVar9 < 1) goto LAB_0c9f0f4a;
  iVar4 = *unaff_r10;
  if (iVar4 == iVar9) {
    bVar2 = (bool)hasExclusiveAccess(unaff_r10);
    iVar7 = 1;
    if (bVar2) {
      iVar7 = 0;
      *unaff_r10 = iVar9 + -1;
    }
  }
  piVar11 = (int *)0x0;
  if (iVar4 != iVar9 || iVar7 != 0) goto LAB_0c9f0f4a;
  while( true ) {
    unaff_r6 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      unaff_r6 = getBasePriority();
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(unaff_r11);
    }
    iVar7 = *piVar10;
    *piVar10 = iVar7 + 1;
    unaff_r5 = param_1;
    if (iVar7 + 1 == 0) goto LAB_0c9f0f7a;
    iVar7 = *unaff_r9;
    if ((iVar7 != 0) && (*(short *)(iVar7 + 0x50) < 0x7f)) break;
LAB_0c9f0f34:
    FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
LAB_0c9f0f40:
    FUN_0ca3dfe4(0x2ccf7688,0xbe,0);
    param_1 = unaff_r5;
LAB_0c9f0f4a:
    piVar11 = (int *)FUN_0ca67ca8(unaff_r10);
    if ((int)piVar11 < 0) {
LAB_0c9f0f58:
      FUN_0ca4ef40(0xa03,0,0x2ccf76b0,0x2ce25824,piVar11);
      FUN_0c9f0aac(param_1);
      return piVar11;
    }
  }
  *(short *)(iVar7 + 0x50) = *(short *)(iVar7 + 0x50) + 1;
  uVar3 = *param_1;
  unaff_r6 = unaff_r6 & 0xff;
  uVar8 = uVar3 & 0x43;
  if (uVar8 == 2) goto LAB_0c9f0d8c;
LAB_0c9f0e30:
  if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c9f0e4c;
  cVar6 = *(char *)((int)piVar10 + 0x2b) + '\x01';
  *(char *)((int)piVar10 + 0x2b) = cVar6;
  if (cVar6 == '\x01') goto LAB_0c9f1012;
LAB_0c9f0e46:
  uVar8 = *param_1 & 0x43;
LAB_0c9f0e4c:
  if (uVar8 == 1) {
    unaff_r11 = 0x80;
    unaff_r10 = piVar10 + 1;
    do {
      iVar7 = *piVar10;
      if (*(char *)((int)piVar10 + 0x2a) != '\0') goto LAB_0c9f0ef2;
      if (piVar10[0xe] != piVar10[0xf]) goto LAB_0c9f0ef2;
      if (iVar7 == 0) goto LAB_0c9f0f8c;
      *piVar10 = iVar7 + -1;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(unaff_r6);
      }
      iVar7 = *unaff_r9;
      if ((iVar7 == 0) || (sVar1 = *(short *)(iVar7 + 0x50), sVar1 < 1)) {
        FUN_0ca3dfe4(0x2ccf7688,0xf5,0);
LAB_0c9f1072:
        piVar11 = (int *)FUN_0ca67ca8(unaff_r10);
        if ((int)piVar11 < 0) goto LAB_0c9f0f58;
      }
      else {
        if (sVar1 == 1) {
          iVar7 = FUN_0ca670d4();
        }
        else {
          *(short *)(iVar7 + 0x50) = sVar1 + -1;
        }
        iVar9 = *unaff_r10;
        if ((piVar10[2] & 4U) != 0) goto LAB_0c9f0fa2;
        if (iVar9 < 1) goto LAB_0c9f1072;
        iVar4 = *unaff_r10;
        if (iVar4 == iVar9) {
          bVar2 = (bool)hasExclusiveAccess(unaff_r10);
          iVar7 = 1;
          if (bVar2) {
            iVar7 = 0;
            *unaff_r10 = iVar9 + -1;
          }
        }
        piVar11 = (int *)0x0;
        if (iVar4 != iVar9 || iVar7 != 0) goto LAB_0c9f1072;
      }
      unaff_r6 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        unaff_r6 = getBasePriority();
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      iVar7 = *piVar10;
      *piVar10 = iVar7 + 1;
      unaff_r5 = param_1;
      if (iVar7 + 1 == 0) goto LAB_0c9f0f7a;
      iVar7 = *unaff_r9;
      if ((iVar7 == 0) || (0x7e < *(short *)(iVar7 + 0x50))) goto LAB_0c9f0f34;
      *(short *)(iVar7 + 0x50) = *(short *)(iVar7 + 0x50) + 1;
      unaff_r6 = unaff_r6 & 0xff;
    } while ((*param_1 & 0x43) == 1);
  }
  while( true ) {
    iVar7 = *piVar10;
LAB_0c9f0ef2:
    if (iVar7 != 0) {
      *piVar10 = iVar7 + -1;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(unaff_r6);
      }
      iVar7 = *unaff_r9;
      if ((iVar7 == 0) || (sVar1 = *(short *)(iVar7 + 0x50), sVar1 < 1)) {
        FUN_0ca3dfe4(0x2ccf7688,0x112,0);
      }
      else if (sVar1 != 1) {
        *(short *)(iVar7 + 0x50) = sVar1 + -1;
        return piVar11;
      }
      FUN_0ca670d4();
      return piVar11;
    }
LAB_0c9f0f8c:
    FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
    unaff_r5 = param_1;
LAB_0c9f0f98:
    param_1 = unaff_r5;
    FUN_0ca3dfe4(0x2ccf7688,0x97,piVar10);
LAB_0c9f0fa2:
    FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
LAB_0c9f0fae:
    piVar11 = piVar10 + 1;
    iVar7 = *piVar11 + 1;
    if (0 < *piVar11) break;
    while( true ) {
      iVar4 = *piVar11;
      iVar9 = piVar10[2] << 0x1d;
      if (iVar9 < 0) break;
      if (iVar4 < 0) {
LAB_0c9f0ff2:
        FUN_0ca67ffc(piVar11);
      }
      else if (iVar4 != 0x7fffffff) {
        ExclusiveAccess(piVar11);
        iVar5 = *piVar11;
        if (iVar5 == iVar4) {
          *piVar11 = iVar4 + 1;
          iVar9 = 0;
        }
        if (iVar5 != iVar4 || iVar9 != 0) goto LAB_0c9f0ff2;
      }
      iVar7 = iVar7 + 1;
      if (iVar7 == 2) goto LAB_0c9f0f30;
    }
    while( true ) {
      FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
      uVar3 = extraout_r1;
LAB_0c9f1006:
      if (-1 < (int)(uVar3 << 0x1f)) break;
      *(undefined1 *)((int)piVar10 + 0x2b) = 1;
LAB_0c9f1012:
      piVar12 = piVar10 + 5;
      iVar7 = *piVar12 + 1;
      if (0 < *piVar12) goto LAB_0c9f0e46;
      while (iVar9 = *piVar12, -1 < piVar10[6] << 0x1d) {
        if (iVar9 < 0) {
LAB_0c9f105c:
          FUN_0ca67ffc(piVar12);
        }
        else if (iVar9 != 0x7fffffff) {
          ExclusiveAccess(piVar12);
          iVar4 = *piVar12;
          if (iVar4 == iVar9) {
            *piVar12 = iVar9 + 1;
            in_r12 = 0;
          }
          if (iVar4 != iVar9 || in_r12 != 0) goto LAB_0c9f105c;
        }
        iVar7 = iVar7 + 1;
        if (iVar7 == 2) goto LAB_0c9f0e46;
      }
    }
  }
LAB_0c9f0f30:
  uVar3 = *param_1;
  goto LAB_0c9f0d76;
LAB_0c9f0f7a:
  FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
  param_1 = unaff_r5;
LAB_0c9f0f86:
  iVar7 = FUN_0ca670d4();
  goto LAB_0c9f0dce;
}


