// FUN_0c65cac8 @ 0xc65cac8  (thumb)

uint FUN_0c65cac8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c6612a0(0x12,param_2 + -0x39,*(undefined1 *)(param_3 + 5));
  if (iVar1 == 0x12) {
    return 0;
  }
  uRam201278bc = 0x1f;
  iVar1 = FUN_0c6624ec();
  if (iVar1 == 0) {
    FUN_0c660d00(uRam201278cc,10000);
    if (bRam20127958 == 0) {
      uRam201278bc = 1;
      bRam20127908 = bRam20127958;
      FUN_0c662454();
      FUN_0c660d00(uRam201278cc,10000);
      if ((cRam201279b2 != '\0') &&
         ((sRam2012795c == 0x4c0 ||
          ((cRam201279b2 != '\x01' &&
           ((sRam2012795e == 0x4c0 || ((cRam201279b2 != '\x02' && (sRam20127960 == 0x4c0)))))))))) {
        uRam201278bc = 7;
        iVar1 = FUN_0c665630(0x4c0,0x12,0x12,0,0x12,0x12);
        if (iVar1 == 0) {
          FUN_0c661294(0x12);
          FUN_0c660d00(uRam201278c8,10000);
          uVar2 = (uint)bRam20127958;
          if (uVar2 != 0) {
            FUN_0c130d20(3,0x2cc17e40,0x2cd4ff08,uVar2);
            return uVar2;
          }
        }
        else {
          FUN_0c130d20(3,0x2cc17e78,0);
        }
      }
      uRam201278bc = 9;
      uVar2 = FUN_0c66569c();
      if (uVar2 == 0) {
        FUN_0c660d00(uRam201278c8,10000);
        uVar2 = (uint)bRam20127958;
        if (uVar2 == 0) {
          uRam201278bc = 0x1e;
          iVar1 = FUN_0c6624cc();
          if (iVar1 == 0) {
            FUN_0c660d00(uRam201278cc,10000);
            if (bRam20127958 == 0) {
              bRam20127908 = 1;
              return 0;
            }
            FUN_0c130d20(3,0x2cc17edc);
          }
          else {
            FUN_0c130d20(3,0x2cc17f04,iVar1);
          }
          FUN_0c130d20(3,0x2cc17f30);
          return 3;
        }
      }
      FUN_0c130d20(3,0x2cc17eb4);
      return uVar2;
    }
    FUN_0c130d20(3,0x2cc17dc4);
    uRam201278bc = 1;
    FUN_0c662454();
    FUN_0c660d00(uRam201278cc,10000);
  }
  else {
    FUN_0c130d20(3,0x2cc17dec,iVar1);
    uRam201278bc = 1;
    FUN_0c662454();
    FUN_0c660d00(uRam201278cc,10000);
  }
  FUN_0c130d20(3,0x2cc17e18,0x2cd4ff08);
  return 3;
}


