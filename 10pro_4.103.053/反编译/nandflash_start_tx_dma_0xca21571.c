// nandflash_start_tx_dma @ 0xca21571  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nandflash_start_tx_dma(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 extraout_r3;
  
  if ((*(int *)(param_1 + 0x14) == 0) || (param_2 == 0)) {
    func_0x0ca3dfe4(_DAT_0ca5d4e8,0x3c,0);
    uVar1 = extraout_r3;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8);
    uVar1 = 0;
    if (iVar2 != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x24);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return 0xffffffa1;
      }
                    /* WARNING: Could not recover jumptable at 0x0ca5d4ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)();
      return uVar1;
    }
  }
  func_0x0ca3dfe4(_DAT_0ca5d4e8,0x40,uVar1);
  return 0xffffffa1;
}


