// datetime_update @ 0xc632e40  (FUN_0c3a2658)

undefined4 datetime_update(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];
  
  iVar1 = func_0x0c2e8fd4(*param_3,auStack_18);
  if (iVar1 < 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    iVar1 = func_0x0c2efef0(param_1,auStack_18);
    if (iVar1 == 0) {
      func_0x0c12a810(0x2cc09374,*param_3);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff7;
    }
  }
  return uVar2;
}


