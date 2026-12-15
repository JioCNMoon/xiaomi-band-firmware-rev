// FUN_0cb8b76c @ 0xcb8b76c  (thumb)

undefined4 FUN_0cb8b76c(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if ((uRam2014f950 & 0x300) != 0x300) {
    return 0x101;
  }
  puVar1 = (undefined4 *)FUN_0cbb5f3c(6);
  *puVar1 = *param_1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb8804d,&UNK_0cb60d7d,puVar1,1);
    return 0;
  }
  FUN_0cbb5f4c(puVar1,puVar1,0,puVar1);
  return 0x101;
}


