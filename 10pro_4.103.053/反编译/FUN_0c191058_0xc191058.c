// FUN_0c191058 @ 0xc191058  (thumb)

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
/* WARNING: Removing unreachable block (ram,0x0c14217a) */

void FUN_0c191058(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int aiStack_98 [5];
  undefined4 uStack_84;
  undefined4 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  int in_stack_ffffffe8;
  int iStack_14;
  
  FUN_0c190f6c(param_1,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x48),&iStack_20);
  if (iStack_20 < 0) {
    FUN_0c142288(param_1,-iStack_20,0,1);
  }
  else {
    iVar2 = FUN_0c13f4c8(param_1);
    if (iVar2 < in_stack_ffffffe8) {
      iVar2 = FUN_0c13f4c8(param_1);
      FUN_0c142288(param_1,iVar2 - in_stack_ffffffe8,0,1);
    }
  }
  if (iStack_1c < 0) {
    iVar2 = -iStack_1c;
  }
  else {
    iVar2 = FUN_0c13f4dc(param_1);
    if (iStack_14 <= iVar2) {
      return;
    }
    iVar2 = FUN_0c13f4dc(param_1);
    iVar2 = iVar2 - iStack_14;
  }
  if (iVar2 == 0) {
    return;
  }
  uVar6 = 0;
  iStack_20 = unaff_r4;
  FUN_0c141060();
  if (*(int *)(param_1 + 8) == 0) {
    iVar5 = 0;
  }
  else {
    uVar6 = *(uint *)(*(int *)(param_1 + 8) + 0x24);
    iVar5 = -uVar6;
  }
  uStack_24 = func_0x0c195d2c(param_1,0,0x27);
  if ((uStack_24 & 0xff) == 1) {
    if (0 < (int)uVar6) {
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
      if ((uStack_24 & 0xff) == 1) {
        iVar4 = *(int *)(param_1 + 8);
        if (iVar4 == 0) {
          uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
          if ((int)uVar6 < (int)uVar3) {
            uVar3 = uVar6;
          }
          iVar5 = iVar5 + uVar3;
          iVar7 = 0;
          goto joined_r0x0c142394;
        }
        uVar3 = *(int *)(iVar4 + 0x24) + uVar3;
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
        if ((int)uVar6 < (int)uVar3) {
          uVar3 = uVar6;
        }
        iVar5 = iVar5 + uVar3;
        goto LAB_0c1422d4;
      }
      iVar4 = FUN_0c141428(param_1);
      uVar3 = iVar4 + uVar3 & ~((int)(iVar4 + uVar3) >> 0x1f);
      if ((int)uVar6 < (int)uVar3) {
        uVar3 = uVar6;
      }
      iVar5 = iVar5 + uVar3;
    }
LAB_0c1422ce:
    iVar4 = *(int *)(param_1 + 8);
LAB_0c1422d0:
    if (iVar4 == 0) {
      iVar7 = 0;
      goto joined_r0x0c142394;
    }
  }
  else {
    if (-1 < (int)uVar6) goto LAB_0c1422ce;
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
      iVar4 = FUN_0c141428(param_1);
      uVar3 = -(iVar4 + uVar3 & ~((int)(iVar4 + uVar3) >> 0x1f));
      if ((int)uVar3 < (int)uVar6) {
        uVar3 = uVar6;
      }
      iVar5 = iVar5 + uVar3;
      iVar4 = *(int *)(param_1 + 8);
      goto LAB_0c1422d0;
    }
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 == 0) {
      uVar3 = -(uVar3 & ~((int)uVar3 >> 0x1f));
      if ((int)uVar3 < (int)uVar6) {
        uVar3 = uVar6;
      }
      iVar5 = iVar5 + uVar3;
      iVar7 = 0;
      goto joined_r0x0c142394;
    }
    uVar3 = *(int *)(iVar4 + 0x24) + uVar3;
    uVar3 = -(uVar3 & ~((int)uVar3 >> 0x1f));
    if ((int)uVar3 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar5 = iVar5 + uVar3;
  }
LAB_0c1422d4:
  iVar7 = -*(int *)(iVar4 + 0x28);
  iVar2 = iVar2 + *(int *)(iVar4 + 0x28);
joined_r0x0c142394:
  if (iVar2 < 0) {
    iVar4 = FUN_0c141718(param_1);
    iVar4 = -(iVar4 + iVar7 & ~(iVar4 + iVar7 >> 0x1f));
    if (iVar4 < iVar2) {
      iVar4 = iVar2;
    }
    iVar7 = iVar7 + iVar4;
  }
  if (iVar7 == 0 && iVar5 == 0) {
    return;
  }
  iStack_1c = iStack_20;
  aiStack_98[0] = param_1;
  if (iVar5 == 0) {
    if (iVar7 == 0) {
      return;
    }
    uVar1 = FUN_0c143e98();
    FUN_0c1723e0(aiStack_98);
    uStack_84 = 0x1c02d071;
    iVar2 = FUN_0c144738(uVar1);
    uStack_64 = FUN_0c1726cc(iVar2 >> 1,200,400);
    if (*(int *)(param_1 + 8) == 0) {
      fStack_70 = 0.0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
      fStack_70 = (float)(longlong)iVar2;
      iVar7 = iVar7 + iVar2;
    }
    aiStack_98[1] = 0x1c02d261;
    iVar5 = iVar7;
  }
  else {
    uVar1 = FUN_0c143e98();
    FUN_0c1723e0(aiStack_98);
    uStack_84 = 0x1c02d071;
    iVar2 = FUN_0c144710(uVar1);
    uStack_64 = FUN_0c1726cc(iVar2 >> 1,200,400);
    if (*(int *)(param_1 + 8) == 0) {
      fStack_70 = 0.0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x24);
      fStack_70 = (float)(longlong)iVar2;
      iVar5 = iVar5 + iVar2;
    }
    aiStack_98[1] = 0x1c02d2b1;
  }
  fStack_68 = (float)(longlong)iVar5;
  uStack_6c = 0xcf000000;
  uStack_78 = 0x1c05e5c1;
  (*(code *)0x2c6af1)(param_1,9,aiStack_98);
  return;
}


