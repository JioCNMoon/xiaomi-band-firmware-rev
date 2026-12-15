// FUN_0c5fa488 @ 0xc5fa488  (thumb)

undefined4 FUN_0c5fa488(int param_1,code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (2 < param_1) {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    if (param_1 == 3) {
      iVar1 = func_0x0c597140(*(undefined4 *)(UNRECOVERED_JUMPTABLE + 4),0x2cbe7f20);
      if (iVar1 == 0) {
        uStack_18 = FUN_0ca4e878(*(undefined4 *)(UNRECOVERED_JUMPTABLE + 8));
        UNRECOVERED_JUMPTABLE = (code *)0x2cdc4724;
        uVar2 = 0x2cc4545c;
        uStack_1c = CONCAT31(uStack_1c._1_3_,2);
      }
      else {
        iVar1 = func_0x0c597140(*(undefined4 *)(UNRECOVERED_JUMPTABLE + 4),0x2ccc3b58);
        if (iVar1 != 0) goto LAB_0c5fa504;
        uStack_18 = FUN_0ca4e878(*(undefined4 *)(UNRECOVERED_JUMPTABLE + 8));
        uVar2 = 0x2cc45470;
        uStack_1c = CONCAT31(uStack_1c._1_3_,3);
      }
      FUN_0ca4ef40(6,0,uVar2,0x2cc452d0,0x2cdc4724,uStack_18);
      iVar1 = FUN_0c5fa0b8(&uStack_1c);
      if (-1 < iVar1) {
        return 0;
      }
      FUN_0ca57f88(uStack_18);
    }
    FUN_0ca48078(1);
  }
LAB_0c5fa504:
  FUN_0c5fa098(*(undefined4 *)UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x0c5fa514. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE[0x1c]);
  return uVar2;
}


