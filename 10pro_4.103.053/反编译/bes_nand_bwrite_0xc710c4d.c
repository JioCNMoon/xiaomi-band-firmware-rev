// bes_nand_bwrite @ 0xc710c4d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bes_nand_bwrite(int param_1,int param_2,int param_3,int param_4)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c710cb8,_DAT_0c710cb4,_DAT_0c710cb0);
    return;
  }
  func_0x0c5f7534(param_2,0,param_3 * 100 + *(int *)(param_4 + 0xa8),0,0,1);
  func_0x0c5f7ad4(param_2,3);
  func_0x0c5964a8(param_2,_DAT_0c710cac);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595e54)(param_2,_DAT_0c710cac,4,param_4);
  return;
}


