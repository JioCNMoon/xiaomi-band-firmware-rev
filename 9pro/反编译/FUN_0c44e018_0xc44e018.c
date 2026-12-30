// FUN_0c44e018 @ 0xc44e018  (thumb)

undefined4 FUN_0c44e018(undefined4 param_1,undefined1 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)FUN_0c10e820(0x10);
  if (puVar1 == (undefined2 *)0x0) {
    uVar2 = 3;
  }
  else {
    *puVar1 = 0x4000;
    puVar1[1] = 7;
    puVar1[2] = 1;
    *(undefined1 *)((int)puVar1 + 9) = 0x21;
    *(undefined1 *)(puVar1 + 5) = 8;
    *(undefined1 *)((int)puVar1 + 0xb) = 4;
    puVar1[3] = 0;
    *(char *)(puVar1 + 6) = (char)((uint)param_1 >> 8);
    *(char *)((int)puVar1 + 0xd) = (char)param_1;
    *(undefined1 *)(puVar1 + 7) = param_2;
    *(undefined1 *)((int)puVar1 + 0xf) = 0;
    FUN_0c118098();
    uVar2 = 0;
  }
  return uVar2;
}


