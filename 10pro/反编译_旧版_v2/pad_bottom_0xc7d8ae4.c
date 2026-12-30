// pad_bottom @ 0xc7d8ae4  (FUN_0c3a2658)

void pad_bottom(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)set_flex_align(param_3,param_4,uRam2013ce8c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c7d6e38(param_1,param_5,*puVar1,puVar1[1],param_5);
  }
  return;
}


