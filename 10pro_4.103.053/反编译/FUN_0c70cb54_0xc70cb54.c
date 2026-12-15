// FUN_0c70cb54 @ 0xc70cb54  (thumb)

undefined4 * FUN_0c70cb54(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  if ((cRam2010a0b6 != '\0') && (param_1 = (undefined4 *)FUN_0c70c86c(), cRam2010a090 != '\0')) {
    cRam2010a090 = 0;
    pcVar3 = pcRam20101308 + 0x10;
    if (*pcRam20101308 == '\0') {
      FUN_0c390c28();
    }
    puVar1 = (undefined4 *)func_0x0c5971d0(pcVar3);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x1;
      *puVar1 = 0xc70b751;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
    }
    return puVar2;
  }
  return param_1;
}


