// FUN_0c179438 @ 0xc179438  (thumb)

void FUN_0c179438(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c17a2e4(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x1c06512d;
    puVar1[9] = param_2;
    puVar1[10] = param_3;
    puVar1[3] = param_1;
    puVar1[6] = puVar1;
    puVar1[1] = 0x1c06511d;
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) & 0xfc;
    puVar1[4] = 0;
    *(undefined2 *)((int)puVar1 + 0x15) = 0;
  }
  return;
}


