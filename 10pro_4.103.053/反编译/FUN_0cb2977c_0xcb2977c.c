// FUN_0cb2977c @ 0xcb2977c  (thumb)

undefined4 FUN_0cb2977c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if ((param_1 == (undefined4 *)0x0) || (param_1[1] == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uStack_14 = param_2;
    uStack_10 = param_3;
    uStack_14 = FUN_0cb298b0(*param_1);
    uVar1 = FUN_0cb298b0();
    FUN_0cb298a6(uVar1,*param_1);
    FUN_0cb2989c(*param_1,uVar1);
    param_1[1] = param_1[1] + -1;
    uVar1 = FUN_0cb298c8(uStack_14);
    FUN_0cb29888(&uStack_14);
  }
  return uVar1;
}


