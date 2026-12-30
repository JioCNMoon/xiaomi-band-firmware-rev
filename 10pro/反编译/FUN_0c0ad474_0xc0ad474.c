// FUN_0c0ad474 @ 0xc0ad474  (thumb)

undefined4 * FUN_0c0ad474(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c0a9c1c(0x201031f0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_1;
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) & 0xfe;
    puVar1[4] = 0xffffffff;
    *puVar1 = param_2;
    uVar2 = FUN_0c0b114c();
    puVar1[1] = uVar2;
    puVar1[3] = param_3;
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) | 2;
    uRam201031ff = 1;
    uRam20103200 = 0;
    if (pcRam20103218 != (code *)0x0) {
      (*pcRam20103218)(uRam2010321c);
    }
  }
  return puVar1;
}


