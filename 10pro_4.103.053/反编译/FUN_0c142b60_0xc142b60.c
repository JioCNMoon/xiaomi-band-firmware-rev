// FUN_0c142b60 @ 0xc142b60  (thumb)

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

void FUN_0c142b60(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int aiStack_98 [5];
  undefined4 uStack_84;
  undefined4 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  int iStack_2c;
  uint uStack_24;
  
  FUN_0c172504(param_1,0x1c02d2b1);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    iVar2 = -*(int *)(iVar2 + 0x24);
  }
  FUN_0c142288(param_1,iVar2 - param_2,0,param_4);
  FUN_0c172504(param_1,0x1c02d261);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    iVar2 = -*(int *)(iVar2 + 0x28);
  }
  iVar2 = iVar2 - param_3;
  if (iVar2 == 0) {
    return;
  }
  FUN_0c141060(param_1);
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    iStack_2c = iVar3;
    uStack_24 = func_0x0c195d2c(param_1,0,0x27);
    iVar5 = *(int *)(param_1 + 8);
    iVar3 = iStack_2c;
    if ((uStack_24 & 0xff) == 1) {
      if (iVar5 == 0) goto LAB_0c142d5e;
      iVar2 = iVar2 + *(int *)(iVar5 + 0x28);
      iVar5 = -*(int *)(iVar5 + 0x28);
      if (iVar2 < 1) goto LAB_0c142c06;
    }
    else {
      if (iVar5 != 0) goto LAB_0c142bd4;
LAB_0c142d5e:
      iVar3 = iVar5;
      if (0 < iVar2) {
        return;
      }
LAB_0c142c78:
      iStack_2c = iVar5;
      iVar5 = FUN_0c141718(param_1);
      iVar5 = -(iVar5 + iStack_2c & ~(iVar5 + iStack_2c >> 0x1f));
      if (iVar5 < iVar2) {
        iVar5 = iVar2;
      }
      iVar5 = iStack_2c + iVar5;
      if (iVar3 != 0) goto FUN_0c1420ec;
    }
LAB_0c142be6:
    if (iVar5 == 0) {
      return;
    }
    iVar3 = 0;
  }
  else {
    iVar6 = *(int *)(iVar3 + 0x24);
    uStack_24 = func_0x0c195d2c(param_1,0,0x27);
    iVar3 = -iVar6;
    if ((uStack_24 & 0xff) == 1) {
      if (0 < iVar6) {
        uStack_24 = func_0x0c195d2c(param_1,0,0x27);
        if ((uStack_24 & 0xff) == 1) {
          uVar7 = FUN_0c141340(param_1);
        }
        else if (*(int *)(param_1 + 8) == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = -*(int *)(*(int *)(param_1 + 8) + 0x24);
        }
        uStack_24 = func_0x0c195d2c(param_1,0,0x27);
        if ((uStack_24 & 0xff) == 1) {
          iVar5 = *(int *)(param_1 + 8);
          if (iVar5 != 0) {
            uVar7 = *(int *)(iVar5 + 0x24) + uVar7;
            uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
            if (iVar6 < (int)uVar7) {
              iVar3 = 0;
            }
            else {
              iVar3 = uVar7 - iVar6;
            }
            goto LAB_0c142bd4;
          }
          uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
          if (iVar6 < (int)uVar7) {
            iVar3 = 0;
          }
          else {
            iVar3 = uVar7 - iVar6;
          }
          goto LAB_0c142cc8;
        }
        iVar3 = FUN_0c141428(param_1);
        uVar7 = iVar3 + uVar7 & ~((int)(iVar3 + uVar7) >> 0x1f);
        if (iVar6 < (int)uVar7) {
          iVar3 = 0;
        }
        else {
          iVar3 = uVar7 - iVar6;
        }
      }
LAB_0c142bce:
      iVar5 = *(int *)(param_1 + 8);
LAB_0c142bd0:
      if (iVar5 == 0) goto LAB_0c142cc8;
LAB_0c142bd4:
      iVar2 = iVar2 + *(int *)(iVar5 + 0x28);
      iVar5 = -*(int *)(iVar5 + 0x28);
      if (iVar2 < 1) {
LAB_0c142c06:
        if (iVar2 != 0) goto LAB_0c142c78;
      }
      else if (iVar3 == 0) goto LAB_0c142be6;
    }
    else {
      if (-1 < iVar6) goto LAB_0c142bce;
      uStack_24 = func_0x0c195d2c(param_1,0,0x27);
      if ((uStack_24 & 0xff) == 1) {
        uVar7 = FUN_0c141340(param_1);
      }
      else if (*(int *)(param_1 + 8) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = -*(int *)(*(int *)(param_1 + 8) + 0x24);
      }
      uStack_24 = func_0x0c195d2c(param_1,0,0x27);
      if ((uStack_24 & 0xff) != 1) {
        iVar5 = FUN_0c141428(param_1);
        uVar7 = iVar5 + uVar7 & ~((int)(iVar5 + uVar7) >> 0x1f);
        if ((int)uVar7 < iVar3) {
          iVar5 = *(int *)(param_1 + 8);
          iVar3 = iVar3 - uVar7;
        }
        else {
          iVar3 = 0;
          iVar5 = *(int *)(param_1 + 8);
        }
        goto LAB_0c142bd0;
      }
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        uVar7 = uVar7 + *(int *)(iVar5 + 0x24);
        uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
        if ((int)uVar7 < iVar3) {
          iVar3 = iVar3 - uVar7;
        }
        else {
          iVar3 = 0;
        }
        goto LAB_0c142bd4;
      }
      uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
      if ((int)uVar7 < iVar3) {
        iVar3 = iVar3 - uVar7;
      }
      else {
        iVar3 = 0;
      }
LAB_0c142cc8:
      if (iVar2 < 1) {
        iVar5 = 0;
        goto LAB_0c142c78;
      }
      if (iVar3 == 0) {
        return;
      }
      iVar5 = 0;
    }
  }
FUN_0c1420ec:
  piVar4 = aiStack_98;
  if (iVar3 == 0) {
    if (iVar5 == 0) {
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
        iVar5 = iVar5 + iVar2;
      }
      fStack_68 = (float)(longlong)iVar5;
      aiStack_98[1] = 0x1c02d261;
      uStack_78 = 0x1c05e5c1;
      uStack_6c = 0xcf000000;
      piVar4 = aiStack_98;
      goto SUB_0c196174;
    }
  }
  else if (param_4 == 1) {
    uVar1 = FUN_0c143e98();
    FUN_0c1723e0(aiStack_98);
    uStack_84 = 0x1c02d071;
    aiStack_98[0] = param_1;
    iVar2 = FUN_0c144710(uVar1);
    uStack_64 = FUN_0c1726cc(iVar2 >> 1,200,400);
    if (*(int *)(param_1 + 8) == 0) {
      fStack_70 = 0.0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x24);
      fStack_70 = (float)(longlong)iVar2;
      iVar3 = iVar3 + iVar2;
    }
    fStack_68 = (float)(longlong)iVar3;
    aiStack_98[1] = 0x1c02d2b1;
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


