// FUN_0c2a776c @ 0xc2a776c  (thumb)

void FUN_0c2a776c(void)

{
  char cVar1;
  char cStack_11;
  
  cVar1 = cRam200cf185;
  if (cRam200cf185 == '\0') {
    cRam200cf185 = '\x01';
    cStack_11 = cVar1;
    FUN_0c2a76fc(&cStack_11,1,0x2c6d0930);
    cRam200cf186 = cStack_11;
    cStack_11 = cVar1;
    FUN_0c2a76fc(&cStack_11,1,0x2c6d094c);
    cRam200cf187 = cStack_11;
    FUN_0c3dbca6(0x2c67300c,&UNK_0c328fb5,0);
    FUN_0c3dbca6(0x2c673054,&UNK_0c328fb5,0);
    FUN_0c06b0e8(6,0x2c6d0969,0x2c6d2a03,0x2c6d22f8);
  }
  return;
}


