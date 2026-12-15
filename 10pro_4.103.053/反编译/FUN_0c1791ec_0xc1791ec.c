// FUN_0c1791ec @ 0xc1791ec  (thumb)

undefined4 * FUN_0c1791ec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c175964(0x20101388);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_1;
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) & 0xfe;
    puVar1[4] = 0xffffffff;
    *puVar1 = param_2;
    uVar2 = FUN_0c17d984();
    puVar1[1] = uVar2;
    puVar1[3] = param_3;
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) | 2;
    uRam20101397 = 1;
    uRam20101398 = 0;
    if (pcRam201013b0 != (code *)0x0) {
      (*pcRam201013b0)(uRam201013b4);
    }
  }
  return puVar1;
}


