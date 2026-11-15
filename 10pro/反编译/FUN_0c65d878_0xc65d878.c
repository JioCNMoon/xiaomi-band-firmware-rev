// FUN_0c65d878 @ 0xc65d878  (FUN_0c3a2658)

undefined1 FUN_0c65d878(undefined1 param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 auStack_28 [20];
  
  if (cRam200e09a6 == '\x01') {
    if (cRam201279c5 == '\0') {
      return 4;
    }
    if (param_2 != 0) {
      uRam201278b0 = 0x10;
      uStack_2c = 0x30;
      uRam201278bc = 9;
      puRam201278b4 = auStack_28;
      uStack_2b = param_1;
      func_0x0c662474(&uStack_2c,2,0x2ee);
      iVar1 = func_0x0c660d00(uRam201278cc,200);
      if (iVar1 == 0) {
        if ((cRam20127958 == '\0') && (sRam201278ae == 0x10)) {
          func_0x0c656108(param_2,auStack_28);
          return 0;
        }
      }
      else {
        func_0x0c130d20(3,0x2cc182c8);
        uRam201278bc = 0xff;
      }
      return 3;
    }
    uVar2 = 9;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


