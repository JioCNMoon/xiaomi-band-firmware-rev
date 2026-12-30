// FUN_0c633a04 @ 0xc633a04  (thumb)

undefined4 FUN_0c633a04(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 < 1) {
LAB_0c633a64:
    uVar2 = 0xfffffffa;
  }
  else {
    uVar2 = *param_3;
    iVar1 = func_0x0c4c9518(uVar2,0x2cb40904);
    if (iVar1 == 0) {
      if (param_2 == 1) goto LAB_0c633a64;
      iVar1 = FUN_0c12bcd8(param_3[1]);
      if (0x2f < iVar1 - 1U) {
        FUN_0c12a810(0x2cc09bf0,0x2cd48658,iVar1);
        return 0xffffffff;
      }
      FUN_0c12a810(0x2cc09c18,iVar1);
      iVar1 = FUN_0c2ef524(param_1,iVar1);
    }
    else {
      iVar1 = func_0x0c4c9518(uVar2,0x2cbfaec0);
      if (iVar1 != 0) {
        return 0xfffffff8;
      }
      iVar1 = FUN_0c2ef550(param_1);
    }
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff7;
    }
  }
  return uVar2;
}


