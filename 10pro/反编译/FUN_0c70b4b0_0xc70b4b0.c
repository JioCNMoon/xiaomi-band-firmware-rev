// FUN_0c70b4b0 @ 0xc70b4b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70b4b0(undefined4 param_1,undefined4 param_2,uint param_3)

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
  uVar2 = (*pcRam200e1670)(iVar9 + uVar8);
  func_0x0c4c8980(uVar2,0,auStack_2c[0] + iVar9);
  uVar3 = FUN_0c70ae48();
  uVar4 = FUN_0c70af54();
  FUN_0c6f8e34(param_2,param_3,uVar2,auStack_2c,uVar3,uVar4);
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
          if (uVar6 == _FUN_0c70b5f0) goto LAB_0c70b556;
          if (uVar6 == 0xa9e9bda3) {
            FUN_0c4227b0(0x2cd912a7);
            (*pcRam200e166c)(uVar2);
            uVar6 = 0x9a5c2397;
            goto LAB_0c70b59e;
          }
        }
      }
      if (uVar6 == 0x61be7de8) break;
      if (uVar6 < 0x61be7de9) {
        if (uVar6 == 0x34c3ebca) {
LAB_0c70b556:
          uVar6 = 0x9af228c1;
        }
        else if (uVar6 == 0x42385b03) {
          uVar6 = 0xa9e9bda3;
        }
        else if (uVar6 == 0x587921c) {
          uVar5 = FUN_0c42256c(param_1,uVar2,auStack_2c[0]);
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
          (*pcRam200e166c)(uVar2);
          bVar7 = 1;
          uVar6 = 0x34c3ebca;
        }
      }
    }
    FUN_0c4227b0(0x2cd912e4,param_1);
    (*pcRam200e166c)(uVar2);
    uVar6 = 0x34c3ebca;
LAB_0c70b59e:
    bVar7 = 0;
  } while( true );
}


