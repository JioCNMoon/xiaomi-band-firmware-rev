//  @ 0xc215558  (thumb)

void FUN_0c215558(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  byte bVar12;
  int iVar13;
  
  cVar11 = cRam200cab62;
  if (cRam200cab62 == '\0') {
    uRam200cab60 = 1;
    func_0x0c1c2eea(uRam200caa5c,0x2c,0);
    func_0x0c434ec0(uRam200caa68,0);
    func_0x0c434ec0(uRam200caa74,0);
    cRam200cab62 = 1;
    FUN_0c215490(uRam200cab60);
    func_0x0c1bba44(uRam200caa60,1);
    func_0x0c1bba44(uRam200caa64,1);
    func_0x0c1bbaba(uRam200caa78,1);
    func_0x0c1bbaba(uRam200caa74,1);
    iVar2 = iRam200caa70;
    uVar1 = func_0x0c0645e0(0x2c698b92);
    func_0x0c3bdb78(iVar2,uVar1);
    func_0x0c1bc880(uRam200caa5c);
    iVar2 = iRam200caa70;
    if (iRam200caa70 != 0) {
      iVar2 = *(int *)(iRam200caa70 + 4);
    }
    func_0x0c06b0e8(6,0x2c698ba4,0x2c698aca,0x2c699205);
    uVar1 = FUN_0c2102e0();
    func_0x0c1bbaba(uVar1,0x10);
    func_0x0c1bbaba(uRam200cabbc,0x4000);
    func_0x0c1bbaba(uRam200cabbc,0x8000);
    uVar1 = uRam200caa5c;
    uVar3 = func_0x0c1bc44c(iVar2);
    func_0x0c1c2ca0(uVar1,uVar3,1);
  }
  else {
    uRam200cab60 = 0;
    func_0x0c1c2eea(uRam200caa5c,0,0);
    func_0x0c434ec0(uRam200caa68,0);
    uRam200ca9f8 = 0;
    cRam200cab62 = 0;
    FUN_0c215490(uRam200cab60);
    func_0x0c1bbaba(uRam200caa60,1);
    func_0x0c1bbaba(uRam200caa64,1);
    func_0x0c1bba44(uRam200caa78,1);
    func_0x0c1bba44(uRam200caa74,1);
    iVar2 = iRam200caa70;
    uVar1 = func_0x0c0645e0(0x2c698ab2);
    func_0x0c3bdb78(iVar2,uVar1);
    func_0x0c1bc880(uRam200caa5c);
    uVar1 = uRam200caa5c;
    iVar2 = iRam200caa70;
    if (iRam200caa70 != 0) {
      iVar2 = *(int *)(iRam200caa70 + 4);
    }
    uVar3 = func_0x0c1bc44c(iVar2);
    func_0x0c1c2ca0(uVar1,uVar3,1);
    func_0x0c06b0e8(6,0x2c698ade,0x2c698aca,0x2c699205);
    func_0x0c1bba44(uRam200cabbc,0x4000);
    func_0x0c1bba44(uRam200cabbc,0x8000);
    uVar1 = FUN_0c2102e0();
    func_0x0c1bba44(uVar1,0x10);
    uVar3 = uRam200caa74;
    uVar1 = uRam200caa68;
    uVar4 = func_0x0c1c075e(uRam200caa68);
    iVar2 = func_0x0c1c075e(uVar3);
    if (iVar2 + uVar4 == 8) {
      iVar2 = func_0x0c071170(0x1c0);
      if (iVar2 == 0) {
        func_0x0c06b0e8(3,0x2c698b02,0x2c698af6,0x2c69975b);
      }
      else {
        for (bVar12 = 0; uVar9 = (uint)bVar12, uVar10 = uVar4, (int)uVar9 < (int)uVar4;
            bVar12 = bVar12 + 1) {
          func_0x0c1c073c(uVar1,uVar9);
          iVar5 = func_0x0c217d98();
          if (iVar5 == 0) {
            cVar11 = '\0';
          }
          else {
            func_0x0c4349f0(uVar9 * 0x38 + iVar2,iVar5);
          }
        }
        for (; iVar5 = iRam200cac90, uVar10 = uVar10 & 0xff, uVar10 < 8; uVar10 = uVar10 + 1) {
          func_0x0c1c073c(uVar3,uVar10 - uVar4);
          iVar5 = func_0x0c217d98();
          if (iVar5 == 0) {
            cVar11 = '\0';
          }
          else {
            func_0x0c4349f0(iVar2 + uVar10 * 0x38,iVar5,0x38);
          }
        }
        if ((cVar11 != '\0') && (iRam200cac90 != 0)) {
          func_0x0c4349f0(iRam200cac90,iVar2,0x1c0);
          iVar8 = 0;
          do {
            iVar13 = *(int *)(iVar5 + iVar8);
            bVar12 = *(byte *)(*(int *)(iVar13 + 8) + 0x1a);
            uVar4 = 0;
            while ((uVar4 & 0xff) < (bVar12 & 0x3f)) {
              iVar7 = uVar4 * 0xc;
              uVar4 = uVar4 + 1;
              iVar6 = *(int *)(*(int *)(iVar13 + 8) + 0xc);
              if (*(undefined **)(iVar6 + iVar7) == &UNK_0c294bb5) {
                *(int *)(iVar6 + iVar7 + 4) = iVar5 + iVar8;
              }
            }
            iVar8 = iVar8 + 0x38;
          } while (iVar8 != 0x1c0);
        }
        func_0x0c06b0e8(6,0x2c698b17,0x2c6985cd,0x2c69975b,cVar11);
        func_0x0c070790(iVar2);
      }
    }
    if (iRam200cac90 == 0) {
      uVar1 = 0x2c698b39;
    }
    else {
      iVar2 = func_0x0c3b7478(0x2c698b65,0x2c698b56,iRam200cac90,0x1c0);
      if (iVar2 == 0x1c0) {
        return;
      }
      uVar1 = 0x2c698b7c;
    }
    func_0x0c06b0e8(3,uVar1,0x2c698af6,0x2c699125);
  }
  return;
}


