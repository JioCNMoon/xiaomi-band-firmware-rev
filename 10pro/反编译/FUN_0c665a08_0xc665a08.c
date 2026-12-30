// FUN_0c665a08 @ 0xc665a08  (thumb)

void FUN_0c665a08(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)FUN_0c660614(0x110);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0x513;
    *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_3 + 3);
    FUN_0c66b65c();
  }
  return;
}


