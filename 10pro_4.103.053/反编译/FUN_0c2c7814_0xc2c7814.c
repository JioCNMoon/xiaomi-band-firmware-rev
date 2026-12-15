// FUN_0c2c7814 @ 0xc2c7814  (thumb)

undefined4 FUN_0c2c7814(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_450 [128];
  undefined1 auStack_3d0 [320];
  undefined1 auStack_290 [632];
  
  FUN_0ca7fe94(auStack_290);
  FUN_0ca79888(auStack_3d0);
  iVar1 = FUN_0ca798d8(auStack_3d0,0xca7ff11,auStack_290,0,0);
  if (iVar1 == 0) {
    iVar1 = is_integer_3(auStack_3d0,param_2,param_3);
    if (iVar1 == 0) {
      FUN_0ca798b0(auStack_3d0);
      FUN_0ca7fee4(auStack_290);
      return 0;
    }
    FUN_0ca80d48(iVar1,auStack_450,0x80);
    uVar2 = 0x2cbeeaac;
  }
  else {
    FUN_0ca80d48(iVar1,auStack_450,0x80);
    uVar2 = 0x2cbeea80;
  }
  FUN_0c29cd8c(param_1,uVar2,-iVar1,auStack_450);
  FUN_0ca798b0(auStack_3d0);
  FUN_0ca7fee4(auStack_290);
  return 2;
}


