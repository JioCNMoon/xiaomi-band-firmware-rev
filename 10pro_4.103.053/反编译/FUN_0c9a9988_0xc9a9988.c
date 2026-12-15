// FUN_0c9a9988 @ 0xc9a9988  (thumb)

undefined4 FUN_0c9a9988(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  uVar1 = uRam2011f294;
  uRam2011f18c = uRam2011f18c & 0xfffe;
  uRam2011f2bd = 1;
  puVar2 = (undefined4 *)FUN_0c99c990(0xd);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 1;
    *(undefined1 *)((int)puVar2 + 0xb) = 1;
    *(undefined1 *)(puVar2 + 3) = uVar1;
    *puVar2 = 0x44000;
    *(undefined2 *)((int)puVar2 + 9) = 0x621;
    FUN_0c9a9d2c();
    return 0;
  }
  return 3;
}


