// FUN_0c65d5b8 @ 0xc65d5b8  (thumb)

char FUN_0c65d5b8(uint param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack_24;
  char cStack_23;
  undefined1 uStack_22;
  undefined1 auStack_21 [13];
  
  if (cRam200e09a6 == '\x01') {
    if (cRam201279c5 == '\0') {
      return '\x04';
    }
    if (((param_2 == 0) && ((int)(param_3 << 0x1b) < 0)) || ((param_3 & 0x60) != 0)) {
      return '\t';
    }
    if ((int)(param_1 << 0x18) < 0) {
      cStack_23 = (char)((int)(param_1 - 0x80) >> 4) + ' ';
    }
    else {
      cStack_23 = (char)(param_1 >> 2);
    }
    uStack_24 = 0x40;
    uStack_22 = (undefined1)param_3;
    if ((int)(param_3 << 0x1b) < 0) {
      FUN_0c656108(auStack_21,param_2,6);
      if (cRam200e09a6 != '\x01') goto LAB_0c65d640;
      uVar3 = 9;
      if (cRam201279c5 == '\0') {
        return '\t';
      }
    }
    else {
      uVar3 = 3;
    }
    uRam201278b4 = 0x2012789c;
    uRam201278bc = 9;
    uRam201278b0 = 0x12;
    FUN_0c662474(&uStack_24,uVar3,0x2ee);
    iVar2 = FUN_0c660d00(uRam201278cc,200);
    if (iVar2 == 0) {
      uRam20127898 = uRam201278ae;
      cVar1 = cRam20127958;
      if (cRam20127958 == '\0') {
        return *(char *)(uRam201278ae + 0x2012789b);
      }
    }
    else {
      FUN_0c130d20(3,0x2cc182c8);
      cVar1 = '\x03';
      uRam201278bc = 0xff;
    }
  }
  else {
LAB_0c65d640:
    cVar1 = '\x01';
  }
  return cVar1;
}


