// FUN_0c70a1d8 @ 0xc70a1d8  (thumb)

undefined4 * FUN_0c70a1d8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  if (cRam20109d74 == '\0') {
    cRam20109d74 = 1;
    return param_1;
  }
  if ((cRam20109d75 != '\0') && (param_1 = (undefined4 *)FUN_0c70a0fc(), cRam20109d5c != '\0')) {
    cRam20109d5c = 0;
    pcVar3 = pcRam20101308 + 0x10;
    if (*pcRam20101308 == '\0') {
      FUN_0c390c28();
    }
    puVar1 = (undefined4 *)func_0x0c5971d0(pcVar3);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x1;
      *puVar1 = 0xc708e39;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
    }
    return puVar2;
  }
  return param_1;
}


