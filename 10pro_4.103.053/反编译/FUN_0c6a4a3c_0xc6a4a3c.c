// FUN_0c6a4a3c @ 0xc6a4a3c  (thumb)

void FUN_0c6a4a3c(void)

{
  if (iRam20108ba8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf858,0x2cc52434);
  }
  else if (*(char *)(iRam20108ba8 + 0x68) != '\0') {
    FUN_0c8f7474(0x50003,0,1);
    *(undefined1 *)(iRam20108ba8 + 0x68) = 0;
    return;
  }
  return;
}


