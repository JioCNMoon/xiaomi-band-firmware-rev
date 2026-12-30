// FUN_0c4761d8 @ 0xc4761d8  (thumb)

void FUN_0c4761d8(undefined1 param_1)

{
  undefined2 *puVar1;
  
  uRam200bc879 = 1;
  puVar1 = (undefined2 *)FUN_0c10e820(0xd);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x4000;
    puVar1[1] = 4;
    puVar1[3] = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0x21;
    puVar1[2] = 1;
    *(undefined1 *)(puVar1 + 5) = 6;
    *(undefined1 *)((int)puVar1 + 0xb) = 1;
    *(undefined1 *)(puVar1 + 6) = param_1;
    FUN_0c118098();
  }
  return;
}


