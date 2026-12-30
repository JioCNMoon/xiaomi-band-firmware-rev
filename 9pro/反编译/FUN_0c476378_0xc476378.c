// FUN_0c476378 @ 0xc476378  (thumb)

void FUN_0c476378(undefined1 param_1)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c10e820(0xd);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x4000;
    puVar1[1] = 4;
    puVar1[3] = 0;
    puVar1[2] = 1;
    *(undefined1 *)((int)puVar1 + 9) = 0x20;
    *(undefined1 *)(puVar1 + 5) = 0;
    *(undefined1 *)((int)puVar1 + 0xb) = 1;
    *(undefined1 *)(puVar1 + 6) = param_1;
    FUN_0c118098();
  }
  return;
}


