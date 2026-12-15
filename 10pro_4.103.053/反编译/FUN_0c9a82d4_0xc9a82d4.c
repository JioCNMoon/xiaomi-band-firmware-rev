// FUN_0c9a82d4 @ 0xc9a82d4  (thumb)

undefined4 FUN_0c9a82d4(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c99c990(0xf);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)((int)puVar1 + 0xe) = param_3;
    *(undefined1 *)(puVar1 + 3) = param_1;
    *(undefined1 *)((int)puVar1 + 0xd) = param_2;
    *puVar1 = 0x64000;
    puVar1[1] = 1;
    *(undefined2 *)((int)puVar1 + 9) = 0x421;
    *(undefined1 *)((int)puVar1 + 0xb) = 3;
    FUN_0c9a9d2c();
    return 0;
  }
  return 3;
}


