// FUN_0cb61460 @ 0xcb61460  (thumb)

void FUN_0cb61460(void)

{
  undefined4 *puVar1;
  
  FUN_0cb723dc();
  FUN_0cb79b74();
  FUN_0cb7c9cc();
  FUN_0cbaebbc();
  FUN_0cb93ea8();
  if (iRam2014fb34 != 0) {
    return;
  }
  puVar1 = (undefined4 *)FUN_0cbb5f3c(0x10);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  iRam2014fb34 = FUN_0cb605c8();
  puVar1 = (undefined4 *)FUN_0cb5fbec(8);
  *puVar1 = &UNK_0cbb5d89;
  *(undefined2 *)(puVar1 + 1) = 3;
  *(undefined1 *)((int)puVar1 + 6) = 0;
  FUN_0cb609a0(uRam2014f524,&UNK_0cb74675,0xcb60d7d,puVar1,1);
  return;
}


