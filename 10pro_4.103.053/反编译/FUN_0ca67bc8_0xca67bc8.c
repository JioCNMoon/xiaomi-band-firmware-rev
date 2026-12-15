// FUN_0ca67bc8 @ 0xca67bc8  (thumb)

int FUN_0ca67bc8(int param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  uint uStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  int aiStack_2c [3];
  
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getCurrentExceptionNumber();
    uVar9 = uVar9 & 0x1f;
  }
  if (uVar9 == 0) {
    iVar7 = *(int *)(iRam200b8060 + 0x34);
    iVar2 = iRam200b8060;
  }
  else {
    iVar7 = *(int *)(iRam200b9284 + 0x34);
    iVar2 = iRam200b9284;
  }
  if (iVar7 != param_1) {
    uVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar7 = FUN_0ca6682c();
    iVar2 = iVar7;
    if (iVar7 != 0) {
      if ((*(char *)(iVar7 + 0x48) == '\0') || (*(int *)(iVar7 + 0x4c) << 0x17 < 0)) {
        FUN_0ca668c4(iVar7);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar9 & 0xff);
        }
        return 0;
      }
      iVar2 = FUN_0c9e8620(iVar7,param_2,param_3,param_4);
      FUN_0ca668c4(iVar7);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar9 & 0xff);
    }
    return iVar2;
  }
  puStack_34 = (undefined1 *)&uStack_48;
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getCurrentExceptionNumber();
    uVar9 = uVar9 & 0x1f;
  }
  iVar7 = iRam200b8060;
  if (uVar9 != 0) {
    iVar7 = iRam200b9284;
  }
  if (param_3 < 1) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 0;
  }
  piStack_44 = param_2;
  aiStack_2c[0] = param_4;
  if (iVar2 == 0) {
    iVar11 = *(int *)(iVar7 + 0x78);
    iVar10 = iVar11 + *(int *)(iVar7 + 0x70);
  }
  else {
    iVar11 = *(int *)(iVar2 + 0x78);
    iVar10 = iVar11 + *(int *)(iVar2 + 0x70);
    if (iVar7 != iVar2) {
      puVar8 = *(undefined4 **)(iVar2 + 0xcc);
      if (puVar8 == (undefined4 *)0x0) {
        return 0;
      }
      uVar4 = *puVar8;
      if ((puVar8[0x24] == 0) || (aiStack_2c[0] = param_4 + -1, 0 < param_4)) {
        iVar2 = 0;
      }
      else {
        iVar2 = 1;
        piStack_44 = param_2 + 1;
        *param_2 = puVar8[0x24];
        param_3 = param_3 + -1;
      }
      piStack_3c = aiStack_2c;
      uStack_48 = puVar8[0x23];
      iStack_40 = param_3;
      iVar7 = FUN_0c9e7a20(iVar11,iVar10,uVar4);
      return iVar2 + iVar7;
    }
  }
  uStack_48 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uStack_48 = getCurrentExceptionNumber();
    uStack_48 = uStack_48 & 0x1f;
  }
  iStack_40 = param_3;
  if (uStack_48 == 0) {
    piStack_3c = aiStack_2c;
    iVar2 = FUN_0c9e7a20(iVar11,iVar10);
    return iVar2;
  }
  piVar3 = *(int **)(iRam200b9284 + 0xcc);
  if (piVar3 == (int *)0x0) {
    iVar7 = getProcessStackPointer();
    iVar2 = getProcessStackPointer();
    uVar9 = *(uint *)(iVar2 + 0x18);
    uStack_38 = 0;
  }
  else {
    iVar7 = *piVar3;
    uStack_38 = piVar3[0x23];
    uVar9 = piVar3[0x24];
  }
  uStack_30 = 0xc9e86b0;
  uVar4 = FUN_0c9e762c(0);
  iVar2 = FUN_0c9e762c(0);
  uStack_48 = 0;
  piStack_3c = aiStack_2c;
  iVar2 = FUN_0c9e7a20(uVar4,iVar2 + 0x1000,puStack_34,uStack_30);
  if (param_3 <= iVar2) {
    return iVar2;
  }
  if (iVar7 == 0) {
    return iVar2;
  }
  if (uVar9 != 0) {
    iVar5 = iRam2012d68c;
    if (puRam2012d690 == (uint *)0x0) {
      if ((uVar9 < 0x276600) || (0x2ce9e457 < uVar9)) goto LAB_0c9e870e;
    }
    else if ((puRam2012d690[iRam2012d68c] == 0) ||
            ((uVar9 < puRam2012d690[iRam2012d68c] || (puRam2012d690[iRam2012d68c + 1] <= uVar9)))) {
      uVar6 = *puRam2012d690;
      if (uVar6 != 0) {
        iVar5 = 0;
        do {
          if (puRam2012d690[iVar5 + 1] == uVar6) break;
          if ((uVar6 <= uVar9) && (uVar9 < puRam2012d690[iVar5 + 1])) goto LAB_0c9e87ca;
          iVar5 = iVar5 + 2;
          uVar6 = puRam2012d690[iVar5];
        } while (uVar6 != 0);
      }
      goto LAB_0c9e870e;
    }
LAB_0c9e87ca:
    iRam2012d68c = iVar5;
    iVar5 = aiStack_2c[0] + -1;
    bVar1 = aiStack_2c[0] < 1;
    aiStack_2c[0] = iVar5;
    if (bVar1) {
      param_2[iVar2] = uVar9;
      iVar2 = iVar2 + 1;
      if (param_3 <= iVar2) {
        return iVar2;
      }
    }
  }
LAB_0c9e870e:
  piStack_3c = aiStack_2c;
  iStack_40 = param_3 - iVar2;
  piStack_44 = param_2 + iVar2;
  uStack_48 = uStack_38;
  iVar7 = FUN_0c9e7a20(iVar11,iVar10,iVar7,uVar9);
  return iVar2 + iVar7;
}


