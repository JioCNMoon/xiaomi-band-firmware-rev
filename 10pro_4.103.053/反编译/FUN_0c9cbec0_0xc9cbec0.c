// FUN_0c9cbec0 @ 0xc9cbec0  (thumb)

bool FUN_0c9cbec0(void)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = puRam20120514;
  if (puRam20120514 != (undefined2 *)0x0) {
    iVar2 = FUN_0c9cf9c4(*(undefined1 *)puRam20120514,*(undefined1 *)(puRam20120514 + 1));
    if (iVar2 == 0) {
      FUN_0ca4ef40(1,0,0x2ce13e1b,0x2ce1d1a2,0xff,*puVar1,puVar1[1]);
    }
    else {
      FUN_0ca4ef40(1,0,0x2ce13eb0,0x2ce1d1a2,0xfc);
    }
    return iVar2 != 0;
  }
  return true;
}


