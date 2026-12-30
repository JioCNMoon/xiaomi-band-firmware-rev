// FUN_0c639cb8 @ 0xc639cb8  (thumb)

int FUN_0c639cb8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte abStack_14c [16];
  undefined1 uStack_13c;
  byte bStack_138;
  undefined1 uStack_137;
  byte abStack_129 [261];
  
  iVar1 = FUN_0c313318(param_1,0x2cc5a334);
  if (iVar1 == 0) {
    FUN_0c12ab30(0x2cc0d67c);
  }
  else {
    iVar2 = FUN_0c312b1c();
    if (iVar2 != 0) {
      iVar3 = FUN_0c313360(param_1,0x2cb75d40,1);
      if (iVar3 < 1) {
        iVar4 = 0;
      }
      else {
        iVar8 = 0;
        do {
          while( true ) {
            iVar4 = FUN_0c312ba8(iVar2,&bStack_138,0x110);
            if (iVar4 < 1) {
              FUN_0c12a810(0x2cc0d6c4,iVar1,iVar4);
              goto LAB_0c639dea;
            }
            FUN_0c12a810(0x2cc0d6e4,iVar8,uStack_137,bStack_138,abStack_129 + 1);
            uVar6 = (uint)bStack_138;
            if (uVar6 == 0) break;
            uVar7 = uVar6 - 0x10;
            if (uVar6 != 0x10) {
              uVar6 = 0;
              do {
                FUN_0c12a810(0x2cc0d70c,uVar6);
                iVar9 = 0;
                if (uVar6 < uVar7) {
                  pbVar10 = abStack_129 + uVar6;
                  do {
                    pbVar10 = pbVar10 + 1;
                    FUN_0c12a810(0x2cb24b50,*pbVar10);
                    bVar5 = *pbVar10;
                    if (0x5e < bVar5 - 0x20) {
                      bVar5 = 0x2e;
                    }
                    abStack_14c[iVar9] = bVar5;
                    iVar9 = iVar9 + 1;
                    if (iVar9 == 0x10) goto LAB_0c639d90;
                  } while (iVar9 + uVar6 < uVar7);
                }
                do {
                  FUN_0c12a810(0x2cb5104c);
                  if (iVar9 == 0xf) break;
                  iVar9 = iVar9 + 2;
                  FUN_0c12a810(0x2cb5104c);
                } while (iVar9 != 0x10);
LAB_0c639d90:
                uVar6 = uVar6 + 0x10;
                uStack_13c = 0;
                FUN_0c12a810(0x2cc0d714,abStack_14c);
              } while (uVar6 < uVar7);
            }
            FUN_0c12ab18(10);
            iVar8 = iVar8 + 1;
            if (iVar3 == iVar8) goto LAB_0c639dea;
          }
          iVar8 = iVar8 + 1;
        } while (iVar3 != iVar8);
      }
LAB_0c639dea:
      FUN_0c312c14(iVar2);
      return iVar4;
    }
    FUN_0c12a810(0x2cc0d6a8,iVar1);
  }
  return -0x16;
}


