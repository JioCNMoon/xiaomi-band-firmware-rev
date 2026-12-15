// FUN_0c641f54 @ 0xc641f54  (thumb)

void FUN_0c641f54(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x424);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[7] = param_1;
    puVar1[8] = param_2;
    *puVar1 = 0xc641df9;
    puVar1[1] = 0xc641d85;
    puVar1[2] = 0xc641da1;
    puVar1[3] = 0xc641db5;
    puVar1[4] = 0xc641dc9;
    puVar1[5] = 0xc641ec5;
    puVar1[6] = 0xc641de5;
  }
  return;
}


