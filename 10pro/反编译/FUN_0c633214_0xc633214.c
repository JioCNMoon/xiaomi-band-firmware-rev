// FUN_0c633214 @ 0xc633214  (thumb)

undefined4 FUN_0c633214(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];
  
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_18);
  if (iVar1 < 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    iVar1 = FUN_0c2efe2c(param_1,auStack_18);
    if (iVar1 == 0) {
      FUN_0c12a810(0x2cc0983c,*param_3);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff7;
    }
  }
  return uVar2;
}


