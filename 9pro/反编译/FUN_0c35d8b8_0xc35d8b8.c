// FUN_0c35d8b8 @ 0xc35d8b8  (thumb)

undefined4
FUN_0c35d8b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  FUN_0c35d808(param_1,4,param_3,param_4,param_4);
  puVar1 = (undefined4 *)FUN_0c433630(param_1 + 1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 1) = 1;
  }
  FUN_0c35d39c(*param_1,0x5b);
  return 1;
}


