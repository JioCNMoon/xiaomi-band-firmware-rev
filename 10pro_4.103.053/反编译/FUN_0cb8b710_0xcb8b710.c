// FUN_0cb8b710 @ 0xcb8b710  (thumb)

undefined4 FUN_0cb8b710(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  
  if ((uRam2014f950 & 0x300) != 0x300) {
    return 0x101;
  }
  puVar1 = (undefined1 *)FUN_0cb5fbec(0xc);
  *puVar1 = 0;
  *(undefined **)(puVar1 + 4) = &UNK_0cb864f1;
  puVar2 = (undefined4 *)FUN_0cbb5f3c(6);
  *(undefined4 **)(puVar1 + 8) = puVar2;
  *puVar2 = *param_1;
  *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 1);
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb89705,0xcb89705,puVar1,1);
    return 0;
  }
  FUN_0cb89704(0,1);
  return 0x101;
}


