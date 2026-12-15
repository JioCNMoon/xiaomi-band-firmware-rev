// FUN_0c857948 @ 0xc857948  (thumb)

undefined4 * FUN_0c857948(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  if (param_2 != 0x15) {
    return param_1;
  }
  pcVar3 = pcRam20101308 + 0x10;
  if (*pcRam20101308 == '\0') {
    FUN_0c390c28();
  }
  puVar1 = (undefined4 *)func_0x0c5971d0(pcVar3);
  puVar2 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x1;
    *puVar1 = 0xc8576e1;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  return puVar2;
}


