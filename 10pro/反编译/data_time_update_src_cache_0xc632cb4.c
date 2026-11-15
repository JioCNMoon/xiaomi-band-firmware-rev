// data_time_update_src_cache @ 0xc632cb4  (FUN_0c3a2658)

undefined4 data_time_update_src_cache(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_20 [12];
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  iVar1 = func_0x0c2e8fd4(*param_3,auStack_20);
  if (iVar1 < 0) {
    return 0xfffffffb;
  }
  if (param_2 == 1) {
    iVar1 = func_0x0c2ef93c(param_1,auStack_20);
    if (iVar1 != 0) {
      return 0xfffffff7;
    }
    func_0x0c12a810(0x2cc092dc,*param_3);
  }
  else {
    uVar2 = func_0x0c12bcd8(param_3[1]);
    if (3 < uVar2) {
      return 0xffffffff;
    }
    iVar1 = func_0x0c2ef900(param_1,auStack_20,uVar2 & 0xff);
    if (iVar1 != 0) {
      return 0xfffffff7;
    }
    func_0x0c12a810(0x2cc092a4,*param_3,uVar2);
  }
  return 0;
}


