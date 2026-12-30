// FUN_0c65d384 @ 0xc65d384  (thumb)

uint FUN_0c65d384(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  bVar1 = bRam200e09a6;
  if (bRam200e09a6 != 1) {
    return 1;
  }
  if (cRam201279c5 == '\0') {
    return 4;
  }
  if (param_2 == 0) {
    param_2 = 100;
  }
  uRam201278bc = 0x1f;
  iVar3 = FUN_0c6624ec();
  if (iVar3 == 0) {
    FUN_0c660d00(uRam201278cc,10000);
    bVar2 = bRam20127958;
    uVar4 = (uint)bRam20127958;
    if (uVar4 != 0) {
      FUN_0c130d20(3,0x2cc17dc4);
      uRam201278bc = 1;
      FUN_0c662454();
      FUN_0c660d00(uRam201278cc,10000);
      goto LAB_0c65d4ce;
    }
    bRam20127908 = bRam20127958;
    uRam201278bc = 1;
    FUN_0c662454();
    FUN_0c660d00(uRam201278cc,10000);
    uRam201278bc = 0x1f;
    uRam201278b8 = uVar4;
    FUN_0c6624ec();
    FUN_0c660d00(uRam201278cc,10000);
    uRam201278bc = 1;
    FUN_0c662454();
    FUN_0c660d00(uRam201278cc,10000);
    uRam201278bc = (ushort)bVar2;
    uVar4 = FUN_0c662430(param_1);
    if (uVar4 != 0) {
      FUN_0c130d20(3,0x2cc18340,uVar4);
      goto LAB_0c65d4de;
    }
    FUN_0c660d00(uRam201278cc,10000);
    uVar4 = (uint)bRam20127958;
    if (uVar4 != 0) {
      FUN_0c130d20(3,0x2cc18318,uVar4);
      goto LAB_0c65d4de;
    }
    uRam201278bc = 0x1e;
    uVar4 = FUN_0c6624cc();
    if (uVar4 != 0) {
      FUN_0c130d20(3,0x2cc18398,uVar4);
      goto LAB_0c65d4de;
    }
    FUN_0c660d00(uRam201278cc,10000);
    if (bRam20127958 == 0) {
      bRam20127908 = bVar1;
      uRam201278bc = 5;
      uRam201278b8 = param_3;
      iVar3 = FUN_0c660d00(uRam201278cc,param_2);
      if (iVar3 == 0) {
        uRam201278b8 = 0;
        return 0;
      }
      FUN_0c130d20(3,0x2cc183c8,0);
    }
    else {
      FUN_0c130d20(3,0x2cc1836c);
    }
  }
  else {
    FUN_0c130d20(3,0x2cc17dec,iVar3);
    uRam201278bc = 1;
    FUN_0c662454();
    FUN_0c660d00(uRam201278cc,10000);
LAB_0c65d4ce:
    FUN_0c130d20(3,0x2cc182f4);
  }
  uVar4 = 3;
LAB_0c65d4de:
  uRam201278b8 = 0;
  uRam201278bc = 0x1f;
  FUN_0c6624ec();
  FUN_0c660d00(uRam201278cc,10000);
  uRam201278bc = 1;
  FUN_0c662454();
  FUN_0c660d00(uRam201278cc,10000);
  return uVar4;
}


