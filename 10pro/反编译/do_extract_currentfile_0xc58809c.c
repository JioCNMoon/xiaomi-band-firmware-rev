// do_extract_currentfile @ 0xc58809c  (thumb)

void do_extract_currentfile(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (*(char *)(puVar1 + 2) != '\x02') {
    FUN_0c130d20(4,0x2cbe0a74,0x2cbe0a68,0x2cd3b9e4);
    return;
  }
  FUN_0c130d20(6,0x2cbe0acc,0x2cbe0ab8,0x2cd3b9e4,*(undefined1 *)((int)puVar1 + 9),puVar1[1],
               *(undefined1 *)((int)puVar1 + 10),*puVar1);
  FUN_0c58d18c(puVar1);
  return;
}


