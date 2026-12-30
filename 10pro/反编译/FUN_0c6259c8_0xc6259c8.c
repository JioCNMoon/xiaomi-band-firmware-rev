// FUN_0c6259c8 @ 0xc6259c8  (thumb)

undefined4 FUN_0c6259c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c60c160(param_1,1,0x2cc05b94,param_4,param_4);
  if (puVar1[1] != 0) {
    FUN_0c609e7c(param_1,0x2cc05bfc,*puVar1);
    return 1;
  }
  FUN_0c609e20(param_1,0x2cc05bec);
  return 1;
}


