// miwear_sar_build_data_frame @ 0xc764895  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_build_data_frame(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c764920,_DAT_0c764914,_DAT_0c764910);
    return;
  }
  iVar1 = func_0x0c90804c();
  if ((iVar1 == 0) || (uVar2 = func_0x0c908060(), uVar2 <= param_3)) {
    func_0x0ca4ef40(3,0,_DAT_0c764918,_DAT_0c764914,_DAT_0c764910);
    return;
  }
  func_0x0c5f7534(param_2,0,*(undefined4 *)(iVar1 + param_3 * 8 + 4),0,0,1);
  func_0x0c5964a8(param_2,_DAT_0c76491c);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595e54)(param_2,_DAT_0c76491c,7,param_3);
  return;
}


