// FUN_0c6684f0 @ 0xc6684f0  (thumb)

void FUN_0c6684f0(void)

{
  undefined4 in_r3;
  char cVar1;
  
  if (cRam20127fea != '\0') {
    if ((cRam20127fee == '\x01') && (cVar1 = cRam20127fec, cRam20127fec != '\x10')) {
LAB_0c668524:
      FUN_0c66cfa4(cVar1,3,cRam20127fea,0x20127fe8,in_r3);
      FUN_0c66c604(cVar1,1);
      return;
    }
    if (cRam20127fea != '\x01') {
      if ((cRam20128008 == '\x01') && (cVar1 = cRam20128006, cRam20128006 != '\x10'))
      goto LAB_0c668524;
      if (cRam20127fea != '\x02') {
        if ((cRam20128022 == '\x01') && (cVar1 = cRam20128020, cRam20128020 != '\x10'))
        goto LAB_0c668524;
        if (cRam20127fea != '\x03') {
          return;
        }
      }
    }
  }
  FUN_0c66984c(1,4);
  return;
}


