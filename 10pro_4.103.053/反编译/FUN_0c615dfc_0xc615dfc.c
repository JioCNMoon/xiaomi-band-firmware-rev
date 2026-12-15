// FUN_0c615dfc @ 0xc615dfc  (thumb)

/* WARNING: Possible PIC construction at 0x0c615f08: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c615f5a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c615e9c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c615f5e) */
/* WARNING: Removing unreachable block (ram,0x0c615f0c) */
/* WARNING: Removing unreachable block (ram,0x0c615ea0) */

void FUN_0c615dfc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_28;
  
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c5976f0(param_1);
  iVar3 = func_0x0c597408(param_1);
  if ((iVar1 != 0x12) && (iVar1 != 7)) {
    return;
  }
  iVar1 = *(int *)(iVar3 + 4);
  iVar5 = *(int *)(iVar3 + 8);
  iVar6 = *(int *)(iVar3 + 0x10);
  *(undefined1 *)(iVar3 + 0x2c) = 1;
  if (iVar1 == iVar2) {
    *(int *)(iVar3 + 0x28) = iVar2;
    iVar1 = iVar5;
    if ((*(int *)(iVar3 + 0x30) != 0) && (*(int *)(iVar3 + 0x34) != 0)) {
      uVar4 = 0;
      FUN_0ca4ef40(6,0,0x2cc4a24c,0x2cc49d08);
      uStack_38 = 0x4788ff;
      iVar2 = *(int *)(iVar3 + 0x30);
      uStack_3c = uStack_38;
      goto SUB_0c5966a0;
    }
LAB_0c615ebe:
    if (iVar1 != 0) {
      func_0x0c595f40(iVar1,2);
    }
    if (iVar6 != 0) {
      func_0x0c595f40(iVar6,2);
    }
  }
  else {
    if (iVar2 == iVar5) {
      *(int *)(iVar3 + 0x28) = iVar2;
      if ((*(int *)(iVar3 + 0x30) != 0) && (*(int *)(iVar3 + 0x34) != 0)) {
        FUN_0ca4ef40(6,0,0x2cc4a24c,0x2cc49d08);
        uStack_30 = 0xffffff;
        uVar4 = 0;
        iVar2 = *(int *)(iVar3 + 0x30);
        uStack_3c = uStack_30;
        goto SUB_0c5966a0;
      }
      goto LAB_0c615ebe;
    }
    if (iVar2 == iVar6) {
      *(int *)(iVar3 + 0x28) = iVar2;
      iVar6 = iVar5;
      if ((*(int *)(iVar3 + 0x30) != 0) && (*(int *)(iVar3 + 0x34) != 0)) {
        FUN_0ca4ef40(6,0,0x2cc4a24c,0x2cc49d08);
        uStack_28 = 0xffffff;
        uVar4 = 0;
        iVar2 = *(int *)(iVar3 + 0x30);
        uStack_3c = uStack_28;
        goto SUB_0c5966a0;
      }
      goto LAB_0c615ebe;
    }
  }
  func_0x0c596678(iVar2,2);
  uVar4 = 2;
  uStack_3c = 0x4788ff;
SUB_0c5966a0:
  (*(code *)0x2c5bb5)(iVar2,uStack_3c,uVar4);
  return;
}


