// FUN_0c9a76ea @ 0xc9a76ea  (thumb)

undefined4 FUN_0c9a76ea(undefined4 param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c99c990(0x20);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar1 + 6) = param_2;
    *(undefined4 *)(puVar1 + 8) = param_1;
    *puVar1 = 0x300;
    *(undefined1 *)(puVar1 + 4) = 2;
    FUN_0c9a7ce4();
    return 0;
  }
  return 3;
}


