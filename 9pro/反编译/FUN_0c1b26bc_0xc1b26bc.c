//  @ 0xc1b26bc  (thumb)

void FUN_0c1b26bc(int param_1,uint param_2)

{
  char cVar1;
  
  if (uRam200bede8 != 0) {
    uRam200bede8 = uRam200bede8 & ~(1 << (param_2 & 0xff));
    func_0x0c06b0e8(6,0x2c67aefd,0x2c67aeb3,param_2,uRam200bede8);
    cVar1 = cRam200be441;
    if ((uRam200bede8 != 0) &&
       (((param_2 == 0 || ((int)(uRam200bede8 << 0x1f) < 0)) || (*(char *)(param_1 + 0x38) != '\0'))
       )) {
LAB_0c1b272e:
      if (cRam200bef80 != '\0') {
        FUN_0c1b259c();
      }
      func_0x0c06b0e8(6,0x2c67af1c,0x2c67aeb3,uRam200bede0,uRam200bede4,uRam200bedd8,uRam200beddc);
      return;
    }
    uRam200bede8 = 0;
    *(char *)(param_1 + 0xd) = cRam200be441;
    if (cVar1 == '\0') {
      func_0x0c1879ac(param_1,0x2c5eba9c,0x19,0);
      func_0x0c1879ac(param_1,0x2c5ebb84,0x19,0);
      if (uRam200bede8 != 0) goto LAB_0c1b272e;
    }
  }
  *(undefined1 *)(param_1 + 0x3a) = 0;
  return;
}


