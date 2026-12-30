// FUN_0c17b90c @ 0xc17b90c  (thumb)

undefined4 FUN_0c17b90c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c17b7bc();
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)(puVar1 + 1) == '\0') {
      *param_2 = *puVar1;
      return puVar1[2];
    }
    FUN_0c17afc4(param_1);
  }
  *param_2 = 0;
  return 0;
}


