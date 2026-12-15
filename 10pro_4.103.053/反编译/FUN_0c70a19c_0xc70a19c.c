// FUN_0c70a19c @ 0xc70a19c  (thumb)

undefined4 * FUN_0c70a19c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puRam20109d70 = param_1;
  if ((((iRam20109d48 != 0) && (iRam20109d40 != 0)) && (cRam20109d75 != '\0')) &&
     (param_1 = (undefined4 *)FUN_0c70a0fc(), cRam20109d5c != '\0')) {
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


