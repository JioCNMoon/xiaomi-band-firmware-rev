// FUN_0cb87004 @ 0xcb87004  (thumb)

undefined4 FUN_0cb87004(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_0cb5f308(0x17,0x2ce9d260);
  if (iRam2014f7b0 == 0) {
    uVar2 = 0x100;
  }
  else {
    FUN_0cb5f308(0x17,0x2ce9d280);
    if (iRam2014f7b0 != 0) {
      puVar1 = (undefined4 *)FUN_0cb5fbec(0x10);
      *puVar1 = &UNK_0cb7f4e1;
      *(undefined1 *)((int)puVar1 + 5) = 0;
      *(undefined1 *)(puVar1 + 1) = 0xff;
      FUN_0cb609e4(iRam2014f7b0,&UNK_0cb84899,&UNK_0cb84899,puVar1,1);
    }
    FUN_0cb5f39c(0x17,0x2ce9d280);
    FUN_0cb5f308(0x17,0x2ce9d23c);
    if (iRam2014f7b0 != 0) {
      puVar1 = (undefined4 *)FUN_0cb5fbec(0x10);
      *puVar1 = &UNK_0cb7f4e1;
      *(undefined1 *)((int)puVar1 + 5) = 3;
      *(undefined1 *)(puVar1 + 1) = 0xff;
      FUN_0cb609e4(iRam2014f7b0,&UNK_0cb84899,&UNK_0cb84899,puVar1,1);
    }
    FUN_0cb5f39c(0x17,0x2ce9d23c);
    puVar1 = (undefined4 *)FUN_0cb5fbec(0x10);
    *puVar1 = &UNK_0cb87725;
    *(undefined1 *)((int)puVar1 + 5) = 2;
    *(undefined1 *)(puVar1 + 1) = 0xff;
    FUN_0cb609e4(iRam2014f7b0,&UNK_0cb84899,&UNK_0cb84899,puVar1,1);
    uVar2 = 0;
  }
  FUN_0cb5f39c(0x17,0x2ce9d260);
  return uVar2;
}


