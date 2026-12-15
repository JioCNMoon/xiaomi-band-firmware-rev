// FUN_0c9cbeac @ 0xc9cbeac  (thumb)

bool FUN_0c9cbeac(void)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = puRam20120514;
  if (puRam20120514 != (undefined2 *)0x0) {
    iVar2 = FUN_0c9cf804(*(undefined1 *)puRam20120514,*(undefined1 *)(puRam20120514 + 1));
    if (iVar2 == 0) {
      FUN_0ca4ef40(1,0,0x2ce13e1b,0x2ce1ce9e,0xf5,*puVar1,puVar1[1]);
    }
    else {
      FUN_0ca4ef40(1,0,0x2ce13ebf,0x2ce1ce9e,0xf2);
    }
    return iVar2 != 0;
  }
  return true;
}


