// FUN_0c615ccc @ 0xc615ccc  (thumb)

/* WARNING: Possible PIC construction at 0x0c615dde: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c615de2) */

void FUN_0c615ccc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c5976f0(param_1);
  iVar3 = func_0x0c597408(param_1);
  if ((iVar1 == 0x12) || (iVar1 == 7)) {
    *(undefined1 *)(iVar3 + 0x2c) = 1;
    if (*(int *)(iVar3 + 4) == iVar2) {
      *(int *)(iVar3 + 0x28) = iVar2;
      func_0x0c595f40(*(int *)(iVar3 + 8),2);
      func_0x0c596678(*(undefined4 *)(iVar3 + 4),2);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x270000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0x7af7);
      func_0x0c5966a0(*(undefined4 *)(iVar3 + 4),uStack_30,2);
      if ((*(int *)(iVar3 + 0x30) != 0) && (*(int *)(iVar3 + 0x34) != 0)) {
        FUN_0ca4ef40(6,0,0x2cc4a24c,0x2cc49d08,0x2cdc66d4,0);
        uStack_28 = CONCAT13(uStack_28._3_1_,0x470000);
        uStack_28 = CONCAT22(uStack_28._2_2_,0x88ff);
        func_0x0c5966a0(*(undefined4 *)(iVar3 + 0x30),uStack_28,0);
        uStack_24 = 0xffffff;
        uVar4 = *(undefined4 *)(iVar3 + 0x34);
        uStack_1c = uStack_24;
LAB_0c615dd8:
        func_0x0c5966a0(uVar4,uStack_1c,0);
        (*(code *)0x1c02cdb5)(*(undefined4 *)(iVar3 + 0x30));
        return;
      }
    }
    else if (iVar2 == *(int *)(iVar3 + 8)) {
      *(int *)(iVar3 + 0x28) = iVar2;
      func_0x0c595f40(*(int *)(iVar3 + 4),2);
      func_0x0c596678(*(undefined4 *)(iVar3 + 8),2);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x270000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x7af7);
      func_0x0c5966a0(*(undefined4 *)(iVar3 + 8),uStack_2c,2);
      if ((*(int *)(iVar3 + 0x30) != 0) && (*(int *)(iVar3 + 0x34) != 0)) {
        FUN_0ca4ef40(6,0,0x2cc4a24c,0x2cc49d08,0x2cdc66d4,1);
        func_0x0c5966a0(*(undefined4 *)(iVar3 + 0x30),0xffffff,0);
        uStack_1c = 0x4788ff;
        uVar4 = *(undefined4 *)(iVar3 + 0x34);
        goto LAB_0c615dd8;
      }
    }
  }
  return;
}


