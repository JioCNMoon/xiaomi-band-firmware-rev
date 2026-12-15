// FUN_0c9a95b0 @ 0xc9a95b0  (thumb)

undefined4 FUN_0c9a95b0(undefined1 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_0c9ab3c4();
  if (iVar2 == 0) {
    return 3;
  }
  puVar1 = (undefined4 *)FUN_0c99c990(0xd);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 3) = param_1;
    puVar1[1] = 1;
    *puVar1 = 0x44000;
    *(undefined2 *)((int)puVar1 + 9) = 0x520;
    *(undefined1 *)((int)puVar1 + 0xb) = 1;
    FUN_0c9a9d2c();
    return 0;
  }
  return 3;
}


