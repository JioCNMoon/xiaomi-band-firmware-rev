// FUN_0cbb422c @ 0xcbb422c  (thumb)

void FUN_0cbb422c(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0cbb5f3c(0x10);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  uRam2014fb34 = FUN_0cb605c8();
  puVar1 = (undefined4 *)FUN_0cb5fbec(8);
  *puVar1 = &UNK_0cbb5d89;
  *(undefined2 *)(puVar1 + 1) = 3;
  *(undefined1 *)((int)puVar1 + 6) = 0;
  FUN_0cb609a0(uRam2014f524,&UNK_0cb74675,&UNK_0cb60d7d,puVar1,1);
  return;
}


