// FUN_0c307e0c @ 0xc307e0c  (FUN_0c3a2658)

undefined4 FUN_0c307e0c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];
  
  iVar1 = func_0x0c2e8fd4(*param_3,auStack_18);
  if (iVar1 < 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    iVar1 = func_0x0c2f1028(param_1,auStack_18);
    if (iVar1 == 0) {
      func_0x0c12a810(0x2cb5a878,*param_3);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff7;
    }
  }
  return uVar2;
}


