// FUN_0c62751c @ 0xc62751c  (thumb)

undefined4 * FUN_0c62751c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puRam20106140 = param_1;
  if ((((iRam20106118 != 0) && (iRam20106110 != 0)) && (cRam20106145 != '\0')) &&
     (param_1 = (undefined4 *)FUN_0c627258(), cRam2010612c != '\0')) {
    cRam2010612c = 0;
    pcVar3 = pcRam20101308 + 0x10;
    if (*pcRam20101308 == '\0') {
      FUN_0c390c28();
    }
    puVar1 = (undefined4 *)func_0x0c5971d0(pcVar3);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x1;
      *puVar1 = 0xc6274c9;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
    }
    return puVar2;
  }
  return param_1;
}


