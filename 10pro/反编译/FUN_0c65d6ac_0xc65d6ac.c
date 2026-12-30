// FUN_0c65d6ac @ 0xc65d6ac  (thumb)

byte FUN_0c65d6ac(undefined1 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if (cRam200e09a6 != '\x01') {
    return 1;
  }
  if (cRam201279c5 != '\0') {
    if (param_2 == 0) {
      bVar1 = 9;
    }
    else {
      uRam201278b4 = 0x2012789c;
      uRam201278b0 = 0x12;
      uStack_1c = 0x3010;
      uRam201278bc = 9;
      uStack_1a = param_1;
      FUN_0c662474(&uStack_1c,3,0x2ee);
      iVar2 = FUN_0c660d00(uRam201278cc,200);
      if (iVar2 == 0) {
        uVar3 = (uint)uRam201278ae;
        uRam20127898 = uRam201278ae;
        bVar1 = bRam20127958;
        if (bRam20127958 == 0) {
          if (uVar3 == 0x12) {
            FUN_0c656108(param_2,0x2012789d,0x10);
            bVar1 = *(byte *)(uRam20127898 + 0x2012789b);
          }
          else {
            bVar1 = *(byte *)(uVar3 + 0x2012789b);
            if (bVar1 == 0x14) {
              bVar1 = *(byte *)(uVar3 + 0x2012789a) & 0xf | 0xc0;
            }
          }
        }
      }
      else {
        FUN_0c130d20(3,0x2cc182c8);
        bVar1 = 3;
        uRam201278bc = 0xff;
      }
    }
    return bVar1;
  }
  return 4;
}


