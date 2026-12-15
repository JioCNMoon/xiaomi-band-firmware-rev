// FUN_0c142d9c @ 0xc142d9c  (thumb)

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

void FUN_0c142d9c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_84;
  undefined4 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  uint uStack_24;
  
  FUN_0c172504(param_1,0x1c02d2b1);
  if (*(int *)(param_1 + 8) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = -*(int *)(*(int *)(param_1 + 8) + 0x24);
  }
  uVar6 = iVar7 - param_2;
  if (uVar6 == 0) {
    return;
  }
  FUN_0c141060(param_1);
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 != 0) {
    piVar4 = (int *)(iVar7 + 0x24);
    iVar7 = -*piVar4;
    uVar6 = uVar6 + *piVar4;
  }
  uStack_24 = func_0x0c195d2c(param_1,0,0x27);
  if ((uStack_24 & 0xff) == 1) {
    if ((int)uVar6 < 1) {
LAB_0c142dee:
      iVar5 = *(int *)(param_1 + 8);
LAB_0c142df0:
      if (iVar5 != 0) goto LAB_0c142df4;
    }
    else {
      uStack_24 = func_0x0c195d2c(param_1,0,0x27);
      if ((uStack_24 & 0xff) == 1) {
        uVar3 = FUN_0c141340(param_1);
      }
      else if (*(int *)(param_1 + 8) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = -*(int *)(*(int *)(param_1 + 8) + 0x24);
      }
      uStack_24 = func_0x0c195d2c(param_1,0,0x27);
      if ((uStack_24 & 0xff) != 1) {
        iVar5 = FUN_0c141428(param_1);
        uVar3 = iVar5 + uVar3 & ~((int)(iVar5 + uVar3) >> 0x1f);
        if ((int)uVar6 < (int)uVar3) {
          uVar3 = uVar6;
        }
        iVar7 = iVar7 + uVar3;
        goto LAB_0c142dee;
      }
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        uVar3 = *(int *)(iVar5 + 0x24) + uVar3;
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        if ((int)uVar6 < (int)uVar3) {
          uVar3 = uVar6;
        }
        iVar7 = iVar7 + uVar3;
        goto LAB_0c142df4;
      }
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      if ((int)uVar6 < (int)uVar3) {
        uVar3 = uVar6;
      }
      iVar7 = iVar7 + uVar3;
    }
joined_r0x0c142f44:
    if (iVar7 == 0) {
      return;
    }
    uVar6 = 0;
  }
  else {
    if (-1 < (int)uVar6) goto LAB_0c142dee;
    uStack_24 = func_0x0c195d2c(param_1,0,0x27);
    if ((uStack_24 & 0xff) == 1) {
      uVar3 = FUN_0c141340(param_1);
    }
    else if (*(int *)(param_1 + 8) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = -*(int *)(*(int *)(param_1 + 8) + 0x24);
    }
    uStack_24 = func_0x0c195d2c(param_1,0,0x27);
    if ((uStack_24 & 0xff) != 1) {
      iVar5 = FUN_0c141428(param_1);
      uVar3 = -(iVar5 + uVar3 & ~((int)(iVar5 + uVar3) >> 0x1f));
      if ((int)uVar3 < (int)uVar6) {
        uVar3 = uVar6;
      }
      iVar7 = iVar7 + uVar3;
      iVar5 = *(int *)(param_1 + 8);
      goto LAB_0c142df0;
    }
    iVar5 = *(int *)(param_1 + 8);
    if (iVar5 == 0) {
      iVar5 = -(uVar3 & ~((int)uVar3 >> 0x1f));
      if (iVar5 < (int)uVar6) {
        iVar7 = iVar7 + uVar6;
      }
      else {
        iVar7 = iVar7 + iVar5;
      }
      goto joined_r0x0c142f44;
    }
    uVar3 = *(int *)(iVar5 + 0x24) + uVar3;
    uVar3 = -(uVar3 & ~((int)uVar3 >> 0x1f));
    if ((int)uVar3 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar7 = iVar7 + uVar3;
LAB_0c142df4:
    iVar5 = *(int *)(iVar5 + 0x28);
    uVar6 = -iVar5;
    if (iVar5 < 1) {
      if (iVar5 == 0) goto joined_r0x0c142f44;
      iVar2 = FUN_0c141718(param_1);
      uVar3 = iVar2 - iVar5 & ~(iVar2 - iVar5 >> 0x1f);
      if (uVar3 == uVar6 || (int)(uVar3 + iVar5) < 0 != SBORROW4(uVar3,uVar6)) {
        uVar6 = uVar6 - uVar3;
      }
      else {
        uVar6 = 0;
      }
      if (uVar6 == 0 && iVar7 == 0) {
        return;
      }
    }
  }
  piVar4 = &iStack_98;
  if (iVar7 == 0) {
    if (uVar6 == 0) {
      return;
    }
    if (param_3 == 1) {
      uVar1 = FUN_0c143e98();
      FUN_0c1723e0(&iStack_98);
      uStack_84 = 0x1c02d071;
      iStack_98 = param_1;
      iVar7 = FUN_0c144738(uVar1);
      uStack_64 = FUN_0c1726cc(iVar7 >> 1,200,400);
      if (*(int *)(param_1 + 8) == 0) {
        fStack_70 = 0.0;
      }
      else {
        iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x28);
        fStack_70 = (float)(longlong)iVar7;
        uVar6 = uVar6 + iVar7;
      }
      fStack_68 = (float)(longlong)(int)uVar6;
      uStack_94 = 0x1c02d261;
      uStack_78 = 0x1c05e5c1;
      uStack_6c = 0xcf000000;
      piVar4 = &iStack_98;
      goto SUB_0c196174;
    }
  }
  else if (param_3 == 1) {
    uVar1 = FUN_0c143e98();
    FUN_0c1723e0(&iStack_98);
    uStack_84 = 0x1c02d071;
    iStack_98 = param_1;
    iVar5 = FUN_0c144710(uVar1);
    uStack_64 = FUN_0c1726cc(iVar5 >> 1,200,400);
    if (*(int *)(param_1 + 8) == 0) {
      fStack_70 = 0.0;
    }
    else {
      iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x24);
      fStack_70 = (float)(longlong)iVar5;
      iVar7 = iVar7 + iVar5;
    }
    fStack_68 = (float)(longlong)iVar7;
    uStack_94 = 0x1c02d2b1;
    uStack_78 = 0x1c05e5c1;
    uStack_6c = 0xcf000000;
    goto SUB_0c196174;
  }
  FUN_0c172504(param_1,0x1c02d261);
  FUN_0c172504(param_1,0x1c02d2b1);
  piVar4 = (int *)0x0;
SUB_0c196174:
  (*(code *)0x2c6af1)(param_1,9,piVar4);
  return;
}


