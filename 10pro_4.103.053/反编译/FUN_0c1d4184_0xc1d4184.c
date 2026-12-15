// FUN_0c1d4184 @ 0xc1d4184  (thumb)

int FUN_0c1d4184(undefined4 param_1)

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
  
  iVar1 = FUN_0c5428cc(param_1,0x2cd4c018);
  if (iVar1 == 0) {
    FUN_0ca46bb8(0x2cbc9064);
  }
  else {
    iVar2 = FUN_0c541940();
    if (iVar2 != 0) {
      iVar3 = FUN_0c542910(param_1,0x2cc230ec,1);
      if (iVar3 < 1) {
        iVar4 = 0;
      }
      else {
        iVar8 = 0;
        do {
          while( true ) {
            iVar4 = FUN_0c5419e0(iVar2,&bStack_138,0x110);
            if (iVar4 < 1) {
              FUN_0ca4688c(0x2cbc90ac,iVar1,iVar4);
              goto LAB_0c1d42b6;
            }
            FUN_0ca4688c(0x2cbc90cc,iVar8,uStack_137,bStack_138,abStack_129 + 1);
            uVar6 = (uint)bStack_138;
            if (uVar6 == 0) break;
            uVar7 = uVar6 - 0x10;
            if (uVar6 != 0x10) {
              uVar6 = 0;
              do {
                FUN_0ca4688c(0x2cbc90f4,uVar6);
                iVar9 = 0;
                if (uVar6 < uVar7) {
                  pbVar10 = abStack_129 + uVar6;
                  do {
                    pbVar10 = pbVar10 + 1;
                    FUN_0ca4688c(0x2cbbfd4c,*pbVar10);
                    bVar5 = *pbVar10;
                    if (0x5e < bVar5 - 0x20) {
                      bVar5 = 0x2e;
                    }
                    abStack_14c[iVar9] = bVar5;
                    iVar9 = iVar9 + 1;
                    if (iVar9 == 0x10) goto LAB_0c1d425c;
                  } while (iVar9 + uVar6 < uVar7);
                }
                do {
                  FUN_0ca4688c(0x2cbd8b08);
                  if (iVar9 == 0xf) break;
                  iVar9 = iVar9 + 2;
                  FUN_0ca4688c(0x2cbd8b08);
                } while (iVar9 != 0x10);
LAB_0c1d425c:
                uVar6 = uVar6 + 0x10;
                uStack_13c = 0;
                FUN_0ca4688c(0x2cbc90fc,abStack_14c);
              } while (uVar6 < uVar7);
            }
            FUN_0ca46b9c(10);
            iVar8 = iVar8 + 1;
            if (iVar3 == iVar8) goto LAB_0c1d42b6;
          }
          iVar8 = iVar8 + 1;
        } while (iVar3 != iVar8);
      }
LAB_0c1d42b6:
      FUN_0c541cb0(iVar2);
      return iVar4;
    }
    FUN_0ca4688c(0x2cbc9090,iVar1);
  }
  return -0x16;
}


