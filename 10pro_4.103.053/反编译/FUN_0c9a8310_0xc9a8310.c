// FUN_0c9a8310 @ 0xc9a8310  (thumb)

undefined4 FUN_0c9a8310(undefined1 param_1)

{
  undefined4 *puVar1;
  
  uRam2011f2bd = 1;
  puVar1 = (undefined4 *)FUN_0c99c990(0xd);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 1;
    *(undefined1 *)((int)puVar1 + 0xb) = 1;
    *(undefined1 *)(puVar1 + 3) = param_1;
    *puVar1 = 0x44000;
    *(undefined2 *)((int)puVar1 + 9) = 0x621;
    FUN_0c9a9d2c();
    return 0;
  }
  return 3;
}


