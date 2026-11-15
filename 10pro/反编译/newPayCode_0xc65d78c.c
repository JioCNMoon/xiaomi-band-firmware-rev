// newPayCode @ 0xc65d78c  (FUN_0c3a2658)

undefined1 newPayCode(char *param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  byte bStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 auStack_22 [4];
  undefined1 auStack_1e [10];
  
  if (cRam200e09a6 != '\x01') {
    return 1;
  }
  if (cRam201279c5 != '\0') {
    if ((param_1 != (char *)0x0) && (param_3 != 0)) {
      if (*param_1 == '\x04') {
        if (param_4 == 0) {
          uStack_24 = 0x61;
        }
        else {
          uStack_24 = 0x60;
        }
        param_1 = param_1 + 1;
      }
      else {
        if (*param_1 != '\a') {
          return 9;
        }
        if (param_4 == 0) {
          uStack_24 = 0x61;
        }
        else {
          uStack_24 = 0x60;
        }
        param_1 = param_1 + 4;
      }
      uStack_23 = param_2;
      func_0x0c656108(auStack_22,param_1,4);
      func_0x0c656108(auStack_1e,param_3,6);
      if ((cRam200e09a6 == '\x01') && (cRam201279c5 != '\0')) {
        pbRam201278b4 = &bStack_25;
        uRam201278b0 = 1;
        uRam201278bc = 9;
        func_0x0c662474(&uStack_24,0xc,0x2ee);
        iVar1 = func_0x0c660d00(uRam201278cc,200);
        if (iVar1 == 0) {
          if (bStack_25 == 0 && cRam20127958 == '\0') {
            return 0;
          }
        }
        else {
          func_0x0c130d20(3,0x2cc182c8);
          uRam201278bc = 0xff;
        }
      }
      return 3;
    }
    return 9;
  }
  return 4;
}


