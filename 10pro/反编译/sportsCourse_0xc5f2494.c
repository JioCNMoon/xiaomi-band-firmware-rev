// sportsCourse @ 0xc5f2494  (FUN_0c3a2658)

undefined4 sportsCourse(void)

{
  int iVar1;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  func_0x0c4c8980(&uStack_30,0,0x20);
  uStack_30 = uRam2cbfd4d0;
  uStack_2c = (undefined2)uRam2cbfd4d4;
  iVar1 = func_0x0c31b204(0x2cbfd34c,0x201249e0,0x40);
  if (iVar1 == 0x40) {
    if (cRam201249f0 == '\0') {
      func_0x0c5ed29c(0x2cbfd37c,&uStack_30);
      return 1;
    }
    if (cRam201249f0 == '\x01') {
      func_0x0c5ed29c(0x2cbfd388,&uStack_30);
      return 1;
    }
    if (cRam201249f0 == '\x02') {
      func_0x0c5ed29c(0x2cbfd394,&uStack_30);
      return 1;
    }
  }
  func_0x0c5ed29c(0x2cbfd368,&uStack_30);
  return 1;
}


