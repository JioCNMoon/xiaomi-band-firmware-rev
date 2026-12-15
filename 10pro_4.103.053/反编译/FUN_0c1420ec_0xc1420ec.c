// FUN_0c1420ec @ 0xc1420ec  (thumb)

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

void FUN_0c1420ec(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int aiStack_98 [5];
  undefined4 uStack_84;
  undefined4 uStack_78;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  
  piVar3 = aiStack_98;
  if (param_2 == 0) {
    if (param_3 == 0) {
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
        param_3 = param_3 + iVar2;
      }
      fStack_68 = (float)(longlong)param_3;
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
    iVar2 = FUN_0c144710(uVar1);
    uStack_64 = FUN_0c1726cc(iVar2 >> 1,200,400);
    if (*(int *)(param_1 + 8) == 0) {
      fStack_70 = 0.0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x24);
      fStack_70 = (float)(longlong)iVar2;
      param_2 = param_2 + iVar2;
    }
    fStack_68 = (float)(longlong)param_2;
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


