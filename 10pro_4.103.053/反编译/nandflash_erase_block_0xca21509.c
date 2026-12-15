// nandflash_erase_block @ 0xca21509  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nandflash_erase_block(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(param_1 + 0x14) == 0) || (param_2 == 0)) {
    func_0x0ca3dfe4(_DAT_0ca5d55c,0x3d,0);
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 8);
    if (iVar2 != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x48);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return 0xffffffa1;
      }
                    /* WARNING: Could not recover jumptable at 0x0ca5d542. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)();
      return uVar1;
    }
  }
  func_0x0ca3dfe4(_DAT_0ca5d55c,0x41);
  return 0xffffffa1;
}


