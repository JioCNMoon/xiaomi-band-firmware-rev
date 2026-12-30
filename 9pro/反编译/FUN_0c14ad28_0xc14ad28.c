// FUN_0c14ad28 @ 0xc14ad28  (thumb)

void FUN_0c14ad28(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c14ad1c(param_1,(param_2 << (param_3 & 0xff)) + (0x11 - param_3));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[1] = param_2 & 0x7fffffff | param_3 << 0x1f;
  }
  return;
}


