// update_time_cache @ 0xc632de0  (FUN_0c3a2658)

undefined4 update_time_cache(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [8];
  
  iVar1 = func_0x0c2e8fd4(*param_3,auStack_18);
  if (iVar1 < 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar2 = func_0x0c12bcd8(param_3[1]);
    if (uVar2 < 2) {
      iVar1 = func_0x0c2effa0(param_1,auStack_18,uVar2 & 0xff);
      if (iVar1 == 0) {
        func_0x0c12a810(0x2cc09350,*param_3);
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffff7;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


