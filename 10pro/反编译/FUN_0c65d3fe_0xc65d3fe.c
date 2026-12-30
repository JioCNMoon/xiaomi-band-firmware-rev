// FUN_0c65d3fe @ 0xc65d3fe  (thumb)

uint FUN_0c65d3fe(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 unaff_r6;
  int unaff_r7;
  undefined2 *unaff_r8;
  undefined4 *unaff_r9;
  
  iRam201278b8 = param_3;
  FUN_0c6624ec();
  FUN_0c660d00(*unaff_r9,10000);
  *unaff_r8 = unaff_r6;
  FUN_0c662454();
  FUN_0c660d00(*unaff_r9,10000);
  *unaff_r8 = (short)*(undefined4 *)(unaff_r7 + 4);
  uVar1 = FUN_0c662430();
  if (uVar1 == 0) {
    FUN_0c660d00(*unaff_r9,10000);
    uVar1 = (uint)bRam20127958;
    if (uVar1 == 0) {
      *unaff_r8 = 0x1e;
      uVar1 = FUN_0c6624cc();
      if (uVar1 == 0) {
        FUN_0c660d00(*unaff_r9,10000);
        if (bRam20127958 == 0) {
          uRam20127908 = (undefined1)unaff_r6;
          uVar2 = *unaff_r9;
          *(undefined4 *)(unaff_r7 + 4) = 0;
          *unaff_r8 = 5;
          iRam201278b8 = FUN_0c660d00(uVar2);
          if (iRam201278b8 == 0) {
            return 0;
          }
          FUN_0c130d20(3,0x2cc183c8,*(undefined4 *)(unaff_r7 + 4));
        }
        else {
          FUN_0c130d20(3,0x2cc1836c);
        }
        uVar1 = 3;
      }
      else {
        FUN_0c130d20(3,0x2cc18398,uVar1);
      }
    }
    else {
      FUN_0c130d20(3,0x2cc18318,uVar1);
    }
  }
  else {
    FUN_0c130d20(3,0x2cc18340,uVar1);
  }
  iRam201278b8 = 0;
  *unaff_r8 = 0x1f;
  FUN_0c6624ec();
  FUN_0c660d00(*unaff_r9,10000);
  *unaff_r8 = 1;
  FUN_0c662454();
  FUN_0c660d00(*unaff_r9,10000);
  return uVar1;
}


