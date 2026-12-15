// FUN_0c14241c @ 0xc14241c  (thumb)

/* WARNING: Possible PIC construction at 0x0c142166: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c142190: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c1421c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c142244: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c1421cc) */
/* WARNING: Removing unreachable block (ram,0x0c1421d0) */
/* WARNING: Removing unreachable block (ram,0x0c142194) */
/* WARNING: Removing unreachable block (ram,0x0c14219a) */
/* WARNING: Removing unreachable block (ram,0x0c14216a) */
/* WARNING: Removing unreachable block (ram,0x0c142260) */
/* WARNING: Removing unreachable block (ram,0x0c142248) */
/* WARNING: Removing unreachable block (ram,0x0c14224c) */
/* WARNING: Removing unreachable block (ram,0x0c142258) */

void FUN_0c14241c(int *param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_84;
  undefined4 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_2c;
  
  iStack_58 = param_2;
  iStack_34 = param_4;
  iVar2 = FUN_0c143f18(param_2);
  iVar3 = FUN_0c13d740(iVar2,0x10);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar2 + 8);
  piVar7 = param_1;
  if (iVar3 == 0) {
    uStack_50 = 8;
    uStack_4c = 4;
    uStack_48 = 2;
    uStack_44 = 1;
    uStack_54 = 0;
  }
  else {
    uStack_50 = ((uint)*(ushort *)(iVar3 + 0x36) << 0x16) >> 0x1c;
    uStack_44 = ((uint)*(ushort *)(iVar3 + 0x36) << 0x19) >> 0x1f;
    uStack_54 = ((uint)*(byte *)(iVar3 + 0x36) << 0x1a) >> 0x1e;
    uStack_48 = uStack_50 & 2;
    uStack_4c = uStack_50 & 4;
    uStack_50 = uStack_50 & 8;
    if ((*(byte *)(iVar3 + 0x36) & 0x30) != 0) {
      piVar7 = (int *)(param_2 + 0x1c);
    }
  }
  iVar4 = func_0x0c195d2c(iVar2,0,0x30);
  uStack_2c = iVar4;
  uVar5 = func_0x0c195d2c(iVar2,0,0x34);
  uStack_2c = uVar5;
  uStack_2c = func_0x0c195d2c(iVar2,0,0x10);
  iVar3 = uStack_2c;
  if ((uVar5 & 2) != 0) {
    iVar3 = uStack_2c + iVar4;
  }
  uStack_2c = func_0x0c195d2c(iVar2,0,0x11);
  iStack_40 = uStack_2c;
  if ((uVar5 & 1) != 0) {
    iStack_40 = uStack_2c + iVar4;
  }
  iStack_3c = (*(int *)(iVar2 + 0x28) - iStack_40) - piVar7[3];
  uStack_38 = param_3[1];
  uVar5 = ((*(int *)(iVar2 + 0x20) + iVar3) - piVar7[1]) - uStack_38;
  iVar4 = uStack_38 - iStack_3c;
  iStack_5c = FUN_0c13f4dc(iVar2);
  uVar8 = uStack_38;
  uStack_38 = iStack_40;
  if ((int)uVar5 < 0) {
    if (0 < iVar4) {
      uVar5 = iStack_3c - uVar8;
      iVar4 = FUN_0c141718(iVar2);
      if (-1 < (int)(uVar5 + iVar4)) {
        uVar8 = *(uint *)(iVar2 + 8);
        goto LAB_0c14250e;
      }
    }
    uVar5 = 0;
    uVar8 = *(uint *)(iVar2 + 8);
    if (uStack_54 != 2) goto LAB_0c142516;
LAB_0c1426aa:
    uVar5 = (*(int *)(iVar2 + 0x28) - uStack_38) - piVar7[3];
joined_r0x0c142524:
    uStack_38 = uVar8;
    if (uVar8 != 0) goto LAB_0c142528;
  }
  else {
    uVar8 = *(uint *)(iVar2 + 8);
    if (-1 < iVar4) {
LAB_0c14250c:
      uVar5 = 0;
LAB_0c14250e:
      if (uStack_54 == 2) goto LAB_0c1426aa;
LAB_0c142516:
      if (uStack_54 == 3) {
LAB_0c1426b6:
        uVar5 = (*(int *)(iVar2 + 0x20) + iVar3 + (int)((iStack_5c - iVar3) - uStack_38) / 2) -
                (piVar7[1] + ((piVar7[3] - piVar7[1]) + 1) / 2);
      }
      else if (uStack_54 == 1) {
        uVar5 = (*(int *)(iVar2 + 0x20) + iVar3) - piVar7[1];
      }
      goto joined_r0x0c142524;
    }
    if (uVar5 == 0) goto LAB_0c14250e;
    if ((uVar8 == 0) || (-*(int *)(uVar8 + 0x28) < (int)uVar5)) goto LAB_0c14250c;
    if (uStack_54 != 2) {
      if (uStack_54 != 3) {
        if (uStack_54 == 1) {
          uVar5 = (iVar3 + *(int *)(iVar2 + 0x20)) - piVar7[1];
        }
        goto LAB_0c142528;
      }
      goto LAB_0c1426b6;
    }
    uVar5 = (*(int *)(iVar2 + 0x28) - iStack_40) - piVar7[3];
LAB_0c142528:
    uStack_38 = ((uint)*(byte *)(uVar8 + 0x36) << 0x1c) >> 0x1e;
    if ((*(byte *)(uVar8 + 0x36) & 0xc) != 0) {
      param_1 = (int *)(iStack_58 + 0x1c);
    }
  }
  iStack_3c = func_0x0c195d2c(iVar2,0,0x30);
  uStack_2c = iStack_3c;
  iVar4 = func_0x0c195d2c(iVar2,0,0x34);
  uStack_2c = iVar4;
  uStack_2c = func_0x0c195d2c(iVar2,0,0x12);
  iVar3 = uStack_2c;
  if (iVar4 << 0x1d < 0) {
    iVar3 = uStack_2c + iStack_3c;
  }
  uStack_2c = func_0x0c195d2c(iVar2,0,0x13);
  iVar4 = iVar4 << 0x1c;
  iVar9 = iVar4;
  if (iVar4 < 0) {
    iVar9 = iStack_3c;
  }
  uVar8 = uStack_2c;
  if (iVar4 < 0) {
    uVar8 = uStack_2c + iVar9;
  }
  iVar10 = (*(int *)(iVar2 + 0x24) - uVar8) - param_1[2];
  iVar9 = *param_3;
  uVar11 = ((*(int *)(iVar2 + 0x1c) + iVar3) - *param_1) - iVar9;
  iVar4 = iVar9 - iVar10;
  if ((int)uVar11 < 0) {
    if (0 < iVar4) {
      uVar11 = iVar10 - iVar9;
      uStack_2c = func_0x0c195d2c(iVar2,0,0x27);
      if ((uStack_2c & 0xff) == 1) {
        uVar6 = uVar11;
        if (*(int *)(iVar2 + 8) != 0) {
          uVar6 = *(int *)(*(int *)(iVar2 + 8) + 0x24) + uVar11;
        }
      }
      else {
        iVar4 = FUN_0c141428(iVar2);
        uVar6 = iVar4 + uVar11;
      }
      if (-1 < (int)uVar6) goto LAB_0c1425ba;
    }
LAB_0c1425b8:
    uVar11 = 0;
  }
  else {
    if ((-1 < iVar4) || (uVar11 == 0)) goto LAB_0c1425b8;
    uStack_2c = func_0x0c195d2c(iVar2,0,0x27);
    if ((uStack_2c & 0xff) == 1) {
      iVar4 = FUN_0c141340(iVar2);
    }
    else {
      if (*(int *)(iVar2 + 8) == 0) goto LAB_0c1425b8;
      iVar4 = -*(int *)(*(int *)(iVar2 + 8) + 0x24);
    }
    if (iVar4 < (int)uVar11) goto LAB_0c1425b8;
  }
LAB_0c1425ba:
  iVar4 = FUN_0c13f4c8(iVar2);
  if (uStack_38 == 2) {
    uVar11 = (*(int *)(iVar2 + 0x24) - uVar8) - param_1[2];
  }
  else if (uStack_38 == 3) {
    uVar11 = (iVar3 + *(int *)(iVar2 + 0x1c) + (int)((iVar4 - iVar3) - uVar8) / 2) -
             (*param_1 + ((param_1[2] - *param_1) + 1) / 2);
  }
  else if (uStack_38 == 1) {
    uVar11 = (*(int *)(iVar2 + 0x1c) + iVar3) - *param_1;
  }
  FUN_0c172504(iVar2,0x1c02d261);
  FUN_0c172504(iVar2,0x1c02d2b1);
  if (uStack_44 == 0) {
    uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
  }
  if (uStack_48 == 0) {
    uVar11 = uVar11 & (int)uVar11 >> 0x1f;
  }
  if (uStack_4c == 0) {
    uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
  }
  if (uStack_50 == 0) {
    uVar5 = uVar5 & (int)uVar5 >> 0x1f;
  }
  iVar3 = *param_3;
  iVar4 = param_3[1];
  if (iStack_34 != 0) {
    iVar3 = iVar3 + uVar11;
    iVar4 = iVar4 + uVar5;
  }
  *param_3 = iVar3;
  param_3[1] = iVar4;
  piVar7 = &iStack_98;
  if (uVar11 == 0) {
    if (uVar5 == 0) {
      return;
    }
    if (iStack_34 == 1) {
      uVar1 = FUN_0c143e98();
      FUN_0c1723e0(&iStack_98);
      uStack_84 = 0x1c02d071;
      iStack_98 = iVar2;
      iVar3 = FUN_0c144738(uVar1);
      uStack_64 = FUN_0c1726cc(iVar3 >> 1,200,400);
      if (*(int *)(iVar2 + 8) == 0) {
        fStack_70 = 0.0;
      }
      else {
        iVar3 = *(int *)(*(int *)(iVar2 + 8) + 0x28);
        fStack_70 = (float)(longlong)iVar3;
        uVar5 = uVar5 + iVar3;
      }
      fStack_68 = (float)(longlong)(int)uVar5;
      uStack_94 = 0x1c02d261;
      uStack_78 = 0x1c05e5c1;
      uStack_6c = 0xcf000000;
      piVar7 = &iStack_98;
      goto SUB_0c196174;
    }
  }
  else if (iStack_34 == 1) {
    uVar1 = FUN_0c143e98();
    FUN_0c1723e0(&iStack_98);
    uStack_84 = 0x1c02d071;
    iStack_98 = iVar2;
    iVar3 = FUN_0c144710(uVar1);
    uStack_64 = FUN_0c1726cc(iVar3 >> 1,200,400);
    if (*(int *)(iVar2 + 8) == 0) {
      fStack_70 = 0.0;
    }
    else {
      iVar3 = *(int *)(*(int *)(iVar2 + 8) + 0x24);
      fStack_70 = (float)(longlong)iVar3;
      uVar11 = uVar11 + iVar3;
    }
    fStack_68 = (float)(longlong)(int)uVar11;
    uStack_94 = 0x1c02d2b1;
    uStack_78 = 0x1c05e5c1;
    uStack_6c = 0xcf000000;
    goto SUB_0c196174;
  }
  FUN_0c172504(iVar2,0x1c02d261);
  FUN_0c172504(iVar2,0x1c02d2b1);
  piVar7 = (int *)0x0;
SUB_0c196174:
  (*(code *)0x2c6af1)(iVar2,9,piVar7);
  return;
}


