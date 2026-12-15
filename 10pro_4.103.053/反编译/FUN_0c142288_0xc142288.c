// FUN_0c142288 @ 0xc142288  (thumb)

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

void FUN_0c142288(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int aiStack_98 [5];
  undefined4 uStack_84;
  undefined4 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  uint uStack_24;
  
  if (param_2 == 0 && param_3 == 0) {
    return;
  }
  FUN_0c141060();
  if (*(int *)(param_1 + 8) == 0) {
    iVar2 = 0;
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x24);
    iVar2 = -iVar5;
    param_2 = param_2 + iVar5;
  }
  uStack_24 = func_0x0c195d2c(param_1,0,0x27);
  if ((uStack_24 & 0xff) == 1) {
    if (0 < (int)param_2) {
      uStack_24 = func_0x0c195d2c(param_1,0,0x27);
      if ((uStack_24 & 0xff) == 1) {
        uVar4 = FUN_0c141340(param_1);
      }
      else if (*(int *)(param_1 + 8) == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = -*(int *)(*(int *)(param_1 + 8) + 0x24);
      }
      uStack_24 = func_0x0c195d2c(param_1,0,0x27);
      if ((uStack_24 & 0xff) != 1) {
        iVar5 = FUN_0c141428(param_1);
        uVar4 = iVar5 + uVar4 & ~((int)(iVar5 + uVar4) >> 0x1f);
        if ((int)param_2 < (int)uVar4) {
          uVar4 = param_2;
        }
        iVar2 = iVar2 + uVar4;
        goto LAB_0c1422ce;
      }
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        uVar4 = *(int *)(iVar5 + 0x24) + uVar4;
        uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
        if ((int)param_2 < (int)uVar4) {
          uVar4 = param_2;
        }
        iVar2 = iVar2 + uVar4;
        goto LAB_0c1422d4;
      }
      uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
      if ((int)param_2 < (int)uVar4) {
        uVar4 = param_2;
      }
      iVar2 = iVar2 + uVar4;
      iVar6 = 0;
      goto LAB_0c1422da;
    }
LAB_0c1422ce:
    iVar5 = *(int *)(param_1 + 8);
LAB_0c1422d0:
    if (iVar5 != 0) goto LAB_0c1422d4;
    iVar6 = 0;
    iVar5 = 0;
    if (param_3 < 0) goto LAB_0c142396;
  }
  else {
    if (-1 < (int)param_2) goto LAB_0c1422ce;
    uStack_24 = func_0x0c195d2c(param_1,0,0x27);
    if ((uStack_24 & 0xff) == 1) {
      uVar4 = FUN_0c141340(param_1);
    }
    else if (*(int *)(param_1 + 8) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = -*(int *)(*(int *)(param_1 + 8) + 0x24);
    }
    uStack_24 = func_0x0c195d2c(param_1,0,0x27);
    if ((uStack_24 & 0xff) != 1) {
      iVar5 = FUN_0c141428(param_1);
      uVar4 = -(iVar5 + uVar4 & ~((int)(iVar5 + uVar4) >> 0x1f));
      if ((int)uVar4 < (int)param_2) {
        uVar4 = param_2;
      }
      iVar2 = iVar2 + uVar4;
      iVar5 = *(int *)(param_1 + 8);
      goto LAB_0c1422d0;
    }
    iVar5 = *(int *)(param_1 + 8);
    if (iVar5 == 0) {
      uVar4 = -(uVar4 & ~((int)uVar4 >> 0x1f));
      if ((int)uVar4 < (int)param_2) {
        uVar4 = param_2;
      }
      iVar2 = iVar2 + uVar4;
      iVar6 = 0;
      goto LAB_0c1422da;
    }
    uVar4 = *(int *)(iVar5 + 0x24) + uVar4;
    uVar4 = -(uVar4 & ~((int)uVar4 >> 0x1f));
    if ((int)uVar4 < (int)param_2) {
      uVar4 = param_2;
    }
    iVar2 = iVar2 + uVar4;
LAB_0c1422d4:
    iVar6 = -*(int *)(iVar5 + 0x28);
    param_3 = param_3 + *(int *)(iVar5 + 0x28);
LAB_0c1422da:
    iVar5 = iVar6;
    if (param_3 < 0) {
LAB_0c142396:
      iVar6 = FUN_0c141718(param_1);
      iVar6 = -(iVar6 + iVar5 & ~(iVar6 + iVar5 >> 0x1f));
      if (iVar6 < param_3) {
        iVar6 = param_3;
      }
      iVar6 = iVar5 + iVar6;
    }
  }
  if (iVar6 == 0 && iVar2 == 0) {
    return;
  }
  piVar3 = aiStack_98;
  if (iVar2 == 0) {
    if (iVar6 == 0) {
      return;
    }
    if (param_4 == 1) {
      uVar1 = FUN_0c143e98();
      FUN_0c1723e0(aiStack_98);
      uStack_84 = 0x1c02d071;
      aiStack_98[0] = param_1;
      iVar2 = FUN_0c144738(uVar1);
      uStack_64 = FUN_0c1726cc(iVar2 >> 1,200,400);
      if (*(int *)(param_1 + 8) == 0) {
        fStack_70 = 0.0;
      }
      else {
        iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
        fStack_70 = (float)(longlong)iVar2;
        iVar6 = iVar6 + iVar2;
      }
      fStack_68 = (float)(longlong)iVar6;
      aiStack_98[1] = 0x1c02d261;
      uStack_78 = 0x1c05e5c1;
      uStack_6c = 0xcf000000;
      piVar3 = aiStack_98;
      goto SUB_0c196174;
    }
  }
  else if (param_4 == 1) {
    uVar1 = FUN_0c143e98();
    FUN_0c1723e0(aiStack_98);
    uStack_84 = 0x1c02d071;
    aiStack_98[0] = param_1;
    iVar5 = FUN_0c144710(uVar1);
    uStack_64 = FUN_0c1726cc(iVar5 >> 1,200,400);
    if (*(int *)(param_1 + 8) == 0) {
      fStack_70 = 0.0;
    }
    else {
      iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x24);
      fStack_70 = (float)(longlong)iVar5;
      iVar2 = iVar2 + iVar5;
    }
    fStack_68 = (float)(longlong)iVar2;
    aiStack_98[1] = 0x1c02d2b1;
    uStack_78 = 0x1c05e5c1;
    uStack_6c = 0xcf000000;
    goto SUB_0c196174;
  }
  FUN_0c172504(param_1,0x1c02d261);
  FUN_0c172504(param_1,0x1c02d2b1);
  piVar3 = (int *)0x0;
SUB_0c196174:
  (*(code *)0x2c6af1)(param_1,9,piVar3);
  return;
}


