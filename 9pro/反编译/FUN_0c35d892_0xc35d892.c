// FUN_0c35d892 @ 0xc35d892  (thumb)

undefined4
FUN_0c35d892(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  FUN_0c35d808(param_1,3,param_3,param_4,param_4);
  puVar1 = (undefined4 *)FUN_0c433630(param_1 + 1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 1) = 0;
  }
  FUN_0c35d39c(*param_1,0x7b);
  return 1;
}


