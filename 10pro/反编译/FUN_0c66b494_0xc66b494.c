// FUN_0c66b494 @ 0xc66b494  (thumb)

void FUN_0c66b494(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c660614(8);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = param_1;
    puVar1[3] = 0;
    FUN_0c660c6c();
    FUN_0c6609d0(0,*(undefined1 *)(iRam200e0a58 + 2),puVar1,iRam200e0a58,param_4);
    FUN_0c660c58();
  }
  return;
}


