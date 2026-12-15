// system_media_onDetached @ 0xc5ba5b5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_media_onDetached(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = _DAT_0c5ba600;
  if (*(int *)(param_1 + 4) == 1) {
    *(undefined4 *)(param_1 + 4) = 0;
    func_0x0c5b4824(*(undefined4 *)(param_1 + 0x10),uVar1);
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0c5613e4();
    }
    func_0x0ca4ef40(6,0,_DAT_0c5ba608,_DAT_0c5ba604,2);
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x14);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x14);
  }
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5ba5ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x18));
  return;
}


