// FUN_0c633260 @ 0xc633260  (thumb)

undefined4 FUN_0c633260(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];
  
  iVar1 = FUN_0c2e8fd4(*param_3,auStack_18);
  if (iVar1 < 0) {
    uVar2 = 0xfffffffb;
  }
  else {
    iVar1 = FUN_0c2f020c(param_1,auStack_18);
    if (iVar1 == 0) {
      FUN_0c12a810(0x2cc0985c,*param_3);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff7;
    }
  }
  return uVar2;
}


