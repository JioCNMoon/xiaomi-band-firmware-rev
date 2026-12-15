// FUN_0c82da38 @ 0xc82da38  (thumb)

/* WARNING: Possible PIC construction at 0x0c82dc0a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c82dcbe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c82dc4c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c82dcc2) */
/* WARNING: Removing unreachable block (ram,0x0c82dc0e) */
/* WARNING: Removing unreachable block (ram,0x0c82dc50) */

void FUN_0c82da38(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iStack_14c;
  int iStack_148;
  undefined1 auStack_138 [4];
  int iStack_134;
  undefined1 auStack_130 [8];
  int aiStack_128 [65];
  
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0x2ccef414;
  }
  func_0x0c5966a0(param_1,0xffffff);
  uVar1 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(param_1,uVar1,0);
  func_0x0c5975c0(param_1,0);
  func_0x0c595bc8(param_1,0);
  func_0x0c596568(param_1,0);
  func_0x0c595d88(param_1,0);
  func_0x0c596d20(param_1,0);
  func_0x0c597100(param_1,0);
  func_0x0c5964c0(param_1,param_3);
  if (param_4 == 1) {
    iVar2 = func_0x0c596100(param_1,0,0x5c);
    aiStack_128[0] = iVar2;
    iStack_148 = func_0x0c596100(param_1,0,0x5b);
    aiStack_128[0] = iStack_148;
    iVar3 = FUN_0c909348(0x20119f74);
    iVar3 = *(int *)(iVar3 + 0xc);
    if (iVar3 < 1) {
LAB_0c82dc18:
      func_0x0c596670(param_1,0x200007d1);
      func_0x0c596ca0(param_1,0);
      goto SUB_0c595c20;
    }
    iVar8 = 2;
    iStack_14c = iVar2 + iVar3 * 2;
  }
  else {
    func_0x0c595b38(param_1,2,0);
    iVar2 = func_0x0c596100(param_1,0,0x5c);
    aiStack_128[0] = iVar2;
    iStack_148 = func_0x0c596100(param_1,0,0x5b);
    aiStack_128[0] = iStack_148;
    iVar3 = FUN_0c909348(0x20119f74);
    iVar3 = *(int *)(iVar3 + 0xc);
    if (iVar3 < 1) goto LAB_0c82dc18;
    iVar8 = 1;
    iStack_14c = iVar3;
  }
  uVar1 = FUN_0c909348(0x20119f74);
  func_0x0c596f78(auStack_138,param_2,uVar1,iStack_148);
  iVar2 = (iStack_134 + iVar2) / (iVar3 + iVar2);
  if ((iVar2 < 1) || (iVar2 <= iVar8)) {
    func_0x0c596670(param_1);
    func_0x0c596ca0(param_1,0);
  }
  else if (iVar8 == 1) {
    func_0x0c596670(param_1,iStack_14c);
    FUN_0c90948c(param_1);
  }
  else {
    func_0x0c596670(param_1,iStack_14c);
    uVar4 = func_0x0c5975d8(param_2);
    uVar9 = uVar4;
    if (0xfb < uVar4) {
      uVar9 = 0xfc;
    }
    uVar1 = FUN_0c909348(0x20119f74);
    func_0x0c596f78(auStack_130,0x2cc1b65c,uVar1,iStack_148);
    uVar7 = 0;
    if (uVar4 != 0) {
      do {
        while( true ) {
          uVar4 = uVar9 + uVar7 + 1 >> 1;
          func_0x0c595e30(aiStack_128,param_2,uVar4);
          func_0x0c596378((int)aiStack_128 + uVar4,0x2cc1b65c);
          uVar1 = FUN_0c909348(0x20119f74);
          func_0x0c596f78(auStack_138,aiStack_128,uVar1,iStack_148);
          if (iStack_14c < iStack_134) break;
          uVar7 = uVar4;
          if (uVar9 <= uVar4) goto LAB_0c82dbcc;
        }
        uVar9 = uVar4 - 1;
      } while (uVar7 < uVar9);
      if (uVar7 != 0) {
LAB_0c82dbcc:
        pbVar5 = (byte *)(uVar7 + 1 + (int)param_2);
        do {
          pbVar5 = pbVar5 + -1;
          if ((*pbVar5 & 0xc0) != 0x80) {
            piVar6 = (int *)((int)aiStack_128 + uVar7);
            goto LAB_0c82dbec;
          }
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = 0;
    piVar6 = aiStack_128;
LAB_0c82dbec:
    func_0x0c595e30(aiStack_128,param_2,uVar7);
    func_0x0c596378(piVar6,0x2cc1b65c);
    func_0x0c596ca0(param_1,0);
    param_2 = aiStack_128;
  }
SUB_0c595c20:
  (*(code *)0x1c075625)(param_1,param_2);
  return;
}


