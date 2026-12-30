// FUN_0c47628c @ 0xc47628c  (thumb)

void FUN_0c47628c(undefined1 param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c10e820(0xe);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x4000;
    puVar1[1] = 5;
    puVar1[2] = 1;
    puVar1[3] = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0x22;
    *(undefined1 *)(puVar1 + 5) = 3;
    *(undefined1 *)(puVar1 + 6) = param_1;
    *(undefined1 *)((int)puVar1 + 0xb) = 2;
    *(undefined1 *)((int)puVar1 + 0xd) = param_2;
    FUN_0c118098();
  }
  return;
}


