// FUN_0c0ad6c0 @ 0xc0ad6c0  (thumb)

void FUN_0c0ad6c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c0adabc(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x1c060221;
    puVar1[9] = param_2;
    puVar1[10] = param_3;
    puVar1[3] = param_1;
    puVar1[6] = puVar1;
    puVar1[1] = 0x1c060211;
    *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) & 0xfc;
    puVar1[4] = 0;
    *(undefined2 *)((int)puVar1 + 0x15) = 0;
  }
  return;
}


