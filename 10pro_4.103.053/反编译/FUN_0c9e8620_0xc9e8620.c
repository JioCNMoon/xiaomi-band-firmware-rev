// FUN_0c9e8620 @ 0xc9e8620  (thumb)

int FUN_0c9e8620(int param_1,int *param_2,int param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  uint uStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  int aiStack_2c [2];
  
  puStack_34 = (undefined1 *)&uStack_48;
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getCurrentExceptionNumber();
    uVar5 = uVar5 & 0x1f;
  }
  iVar10 = iRam200b8060;
  if (uVar5 != 0) {
    iVar10 = iRam200b9284;
  }
  if (param_3 < 1) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 0;
  }
  piStack_44 = param_2;
  aiStack_2c[0] = param_4;
  if (param_1 == 0) {
    iVar9 = *(int *)(iVar10 + 0x78);
    iVar8 = iVar9 + *(int *)(iVar10 + 0x70);
  }
  else {
    iVar9 = *(int *)(param_1 + 0x78);
    iVar8 = iVar9 + *(int *)(param_1 + 0x70);
    if (iVar10 != param_1) {
      puVar7 = *(undefined4 **)(param_1 + 0xcc);
      if (puVar7 == (undefined4 *)0x0) {
        return 0;
      }
      uVar3 = *puVar7;
      if ((puVar7[0x24] == 0) || (aiStack_2c[0] = param_4 + -1, 0 < param_4)) {
        iVar10 = 0;
      }
      else {
        iVar10 = 1;
        piStack_44 = param_2 + 1;
        *param_2 = puVar7[0x24];
        param_3 = param_3 + -1;
      }
      piStack_3c = aiStack_2c;
      uStack_48 = puVar7[0x23];
      iStack_40 = param_3;
      iVar8 = FUN_0c9e7a20(iVar9,iVar8,uVar3);
      return iVar10 + iVar8;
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
    iVar10 = FUN_0c9e7a20(iVar9,iVar8);
    return iVar10;
  }
  piVar2 = *(int **)(iRam200b9284 + 0xcc);
  if (piVar2 == (int *)0x0) {
    iVar11 = getProcessStackPointer();
    iVar10 = getProcessStackPointer();
    uVar5 = *(uint *)(iVar10 + 0x18);
    uStack_38 = 0;
  }
  else {
    iVar11 = *piVar2;
    uStack_38 = piVar2[0x23];
    uVar5 = piVar2[0x24];
  }
  uStack_30 = 0xc9e86b0;
  uVar3 = FUN_0c9e762c(0);
  iVar10 = FUN_0c9e762c(0);
  uStack_48 = 0;
  piStack_3c = aiStack_2c;
  iVar10 = FUN_0c9e7a20(uVar3,iVar10 + 0x1000,puStack_34,uStack_30);
  if (param_3 <= iVar10) {
    return iVar10;
  }
  if (iVar11 == 0) {
    return iVar10;
  }
  if (uVar5 != 0) {
    iVar4 = iRam2012d68c;
    if (puRam2012d690 == (uint *)0x0) {
      if ((uVar5 < 0x276600) || (0x2ce9e457 < uVar5)) goto LAB_0c9e870e;
    }
    else if ((puRam2012d690[iRam2012d68c] == 0) ||
            ((uVar5 < puRam2012d690[iRam2012d68c] || (puRam2012d690[iRam2012d68c + 1] <= uVar5)))) {
      uVar6 = *puRam2012d690;
      if (uVar6 != 0) {
        iVar4 = 0;
        do {
          if (puRam2012d690[iVar4 + 1] == uVar6) break;
          if ((uVar6 <= uVar5) && (uVar5 < puRam2012d690[iVar4 + 1])) goto LAB_0c9e87ca;
          iVar4 = iVar4 + 2;
          uVar6 = puRam2012d690[iVar4];
        } while (uVar6 != 0);
      }
      goto LAB_0c9e870e;
    }
LAB_0c9e87ca:
    iRam2012d68c = iVar4;
    iVar4 = aiStack_2c[0] + -1;
    bVar1 = aiStack_2c[0] < 1;
    aiStack_2c[0] = iVar4;
    if (bVar1) {
      param_2[iVar10] = uVar5;
      iVar10 = iVar10 + 1;
      if (param_3 <= iVar10) {
        return iVar10;
      }
    }
  }
LAB_0c9e870e:
  piStack_3c = aiStack_2c;
  iStack_40 = param_3 - iVar10;
  piStack_44 = param_2 + iVar10;
  uStack_48 = uStack_38;
  iVar8 = FUN_0c9e7a20(iVar9,iVar8,iVar11,uVar5);
  return iVar10 + iVar8;
}


