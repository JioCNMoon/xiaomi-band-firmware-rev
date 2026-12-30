// FUN_0c44e440 @ 0xc44e440  (thumb)

undefined4 FUN_0c44e440(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined2 *)FUN_0c10e820(10);
  if (puVar1 == (undefined2 *)0x0) {
    uVar2 = 3;
  }
  else {
    *puVar1 = 0x101;
    *(undefined1 *)(puVar1 + 4) = 1;
    FUN_0c1166b8();
    uVar2 = 0;
  }
  return uVar2;
}


