// FUN_0cb4c908 @ 0xcb4c908  (thumb)

byte FUN_0cb4c908(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  byte bStack_31;
  uint auStack_2c [2];
  
  uVar8 = param_3 + 0x10;
  iVar9 = 4 - (param_3 & 3);
  bVar7 = 0;
  auStack_2c[0] = uVar8;
  uVar2 = (*pcRam200f125c)(iVar9 + uVar8);
  func_0x0cbbb510(uVar2,0,auStack_2c[0] + iVar9);
  uVar3 = FUN_0cb4c2a0();
  uVar4 = FUN_0cb4c3ac();
  FUN_0cb3a288(param_2,param_3,uVar2,auStack_2c,uVar3,uVar4);
  uVar1 = auStack_2c[0];
  uVar6 = 0x7f123d7c;
  do {
    while( true ) {
      while( true ) {
        while (uVar6 == 0x7cd8db81) {
          uVar6 = 0x42385b03;
          if (auStack_2c[0] <= uVar8) {
            uVar6 = 0x587921c;
          }
        }
        if (uVar6 < 0x7cd8db82) break;
        if (uVar6 == 0x9af228c1) {
          uVar6 = 0x745f760a;
          bStack_31 = bVar7;
        }
        else if (uVar6 < 0x9af228c2) {
          if (uVar6 == 0x7f123d7c) {
            uVar6 = 0x42385b03;
            if (uVar1 != 0) {
              uVar6 = 0x7cd8db81;
            }
          }
          else if (uVar6 == 0x9a5c2397) {
            uVar6 = 0x34c3ebca;
          }
        }
        else {
          if (uVar6 == 0xa8f41abc) goto LAB_0cb4c9ae;
          if (uVar6 == 0xa9e9bda3) {
            FUN_0c85756c(0x2ce9b637);
            (*pcRam200f1258)(uVar2);
            uVar6 = 0x9a5c2397;
            goto LAB_0cb4c9f6;
          }
        }
      }
      if (uVar6 == 0x61be7de8) break;
      if (uVar6 < 0x61be7de9) {
        if (uVar6 == 0x34c3ebca) {
LAB_0cb4c9ae:
          uVar6 = 0x9af228c1;
        }
        else if (uVar6 == 0x42385b03) {
          uVar6 = 0xa9e9bda3;
        }
        else if (uVar6 == 0x587921c) {
          uVar5 = FUN_0c8571c0(param_1,uVar2,auStack_2c[0]);
          uVar6 = 0x61be7de8;
          if ((uVar5 & 1) != 0) {
            uVar6 = 0x7b0d0a12;
          }
        }
      }
      else {
        if (uVar6 == 0x745f760a) {
          return bStack_31 & 1;
        }
        if (uVar6 == 0x7b0d0a12) {
          (*pcRam200f1258)(uVar2);
          bVar7 = 1;
          uVar6 = 0x34c3ebca;
        }
      }
    }
    FUN_0c85756c(0x2ce9b674,param_1);
    (*pcRam200f1258)(uVar2);
    uVar6 = 0x34c3ebca;
LAB_0cb4c9f6:
    bVar7 = 0;
  } while( true );
}


