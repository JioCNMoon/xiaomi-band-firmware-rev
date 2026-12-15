// FUN_0c390d64 @ 0xc390d64  (thumb)

undefined4 * FUN_0c390d64(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  pcVar3 = pcRam20101308 + 0x10;
  if (*pcRam20101308 == '\0') {
    FUN_0c390c28();
  }
  puVar1 = (undefined4 *)func_0x0c5971d0(pcVar3);
  puVar2 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x1;
    *puVar1 = param_1;
    puVar1[1] = param_2;
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  return puVar2;
}


