// FUN_0c930e14 @ 0xc930e14  (thumb)

undefined4 FUN_0c930e14(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  char acStack_1e8 [63];
  undefined1 uStack_1a9;
  undefined1 auStack_1a8 [128];
  byte abStack_128 [260];
  
  func_0x0c596e18(acStack_1e8,0,0x40);
  FUN_0c930a6c(3,auStack_1a8);
  iVar3 = FUN_0ca46f2c(auStack_1a8,0x2cc4f8ec);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cce0b30);
  }
  else {
    func_0x0c596e18(abStack_128,0,0x100);
    iVar4 = FUN_0ca475c8(abStack_128,0x100,iVar3);
    while (iVar4 != 0) {
      iVar4 = func_0x0c5975d8(abStack_128);
      if (iVar4 < 1) {
        if (iVar4 != 0) {
LAB_0c930f58:
          if (abStack_128[0] != 0x23) {
            iVar4 = FUN_0ca4edf8(abStack_128,0x3d);
            pbVar9 = abStack_128;
            if (iVar4 != 0) {
              pbVar9 = (byte *)(iVar4 + 1);
            }
            if (*pbVar9 != 0) {
              FUN_0ca4ee20(acStack_1e8,pbVar9,0x3f);
              uStack_1a9 = 0;
              FUN_0ca47014(iVar3);
              goto LAB_0c930ebe;
            }
          }
        }
      }
      else {
        pbVar9 = abStack_128 + iVar4;
        do {
          pbVar9 = pbVar9 + -1;
          iVar4 = iVar4 + -1;
          uVar10 = *pbVar9 - 9 & 0xff;
          if ((0x17 < uVar10) || (-1 < (int)((0x800013U >> uVar10) << 0x1f))) goto LAB_0c930f58;
          *pbVar9 = 0;
        } while (iVar4 != 0);
      }
      func_0x0c596e18(abStack_128,0,0x100);
      iVar4 = FUN_0ca475c8(abStack_128,0x100,iVar3);
    }
    FUN_0ca47014(iVar3);
    FUN_0ca4ef40(3,0,0x2cce0b54);
  }
LAB_0c930ebe:
  FUN_0ca4ef40(6,0,0x2cce0b84,acStack_1e8);
  func_0x0c596e18(auStack_1a8,0,0x40);
  iVar3 = FUN_0c54c588(0x2cce0ba8,auStack_1a8,0x2ccef414);
  if ((0 < iVar3) && (iVar3 = func_0x0c597140(auStack_1a8,acStack_1e8), iVar3 == 0)) {
    FUN_0c92ff04();
    FUN_0c92ff40();
    FUN_0ca4ef40(6,0,0x2cce0bc0);
    FUN_0ca4ef40(6,0,0x2cce0c04);
    return 0;
  }
  iVar3 = 0;
  do {
    FUN_0c92ff04();
    FUN_0c93012c();
    FUN_0ca545cc(200000);
    FUN_0c92fedc();
    FUN_0c92ff98(1);
    iVar4 = 5;
    FUN_0c92fe8c();
    while (iVar5 = FUN_0c92ff2c(), iVar5 == 0) {
      FUN_0ca54448(1);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        FUN_0c92feb4();
        FUN_0ca4ef40(6,0,0x2cce0d54);
        iVar3 = 3;
        goto LAB_0c930f2e;
      }
    }
    FUN_0ca4ef40(6,0,0x2cce0c28);
    FUN_0c92feb4();
    FUN_0ca545cc(100000);
    uVar6 = func_0x0c5975d8(0x2cce0c4c);
    iVar4 = FUN_0c930804(0x2cce0c4c,uVar6);
    if (iVar4 == 0) {
      FUN_0ca545cc(200000);
      func_0x0c596e18(abStack_128,0,0x40);
      iVar4 = FUN_0ca57fd4(0x401);
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cce0c5c,0x2ce0bcc4);
      }
      else {
        iVar5 = 0;
LAB_0c93103e:
        func_0x0c596e18(iVar4,0,0x400);
        iVar7 = FUN_0c9307e0(iVar4,0x400);
        if (iVar7 != 0) {
          iVar11 = 0;
          while( true ) {
            iVar2 = iVar5;
            if (iVar5 != 0) goto LAB_0c931086;
            iVar11 = iVar11 + 1;
            if (iVar7 == iVar11) break;
            if (8 < iVar11) {
              while (iVar8 = FUN_0ca4eea8(iVar4 + -9 + iVar11,0x2cce0c78,9), iVar2 = iVar11,
                    iVar8 == 0) {
LAB_0c931086:
                iVar5 = iVar2;
                cVar1 = *(char *)(iVar4 + iVar11);
                while( true ) {
                  if (cVar1 == ',') {
                    FUN_0ca4ee20(abStack_128,iVar4 + iVar5,iVar11 - iVar5);
                    FUN_0ca57f88(iVar4);
                    FUN_0ca4ef40(6,0,0x2cce0c84,abStack_128);
                    if (((acStack_1e8[0] != '\0') && (abStack_128[0] != 0)) &&
                       (iVar3 = func_0x0c597140(abStack_128,acStack_1e8), iVar3 == 0)) {
                      FUN_0ca4ef40(6,0,0x2cce0d14);
                      FUN_0c92ff04();
                      FUN_0c93012c();
                      FUN_0c92ff40();
                      goto LAB_0c9311d2;
                    }
                    FUN_0ca4ef40(6,0,0x2cce0cdc);
                    iVar3 = 3;
                    goto LAB_0c9310d6;
                  }
                  iVar11 = iVar11 + 1;
                  if (iVar7 == iVar11) goto LAB_0c93103e;
                  if (8 < iVar11) break;
                  cVar1 = *(char *)(iVar4 + iVar11);
                }
              }
            }
          }
          goto LAB_0c93103e;
        }
        FUN_0ca57f88(iVar4);
        FUN_0ca4ef40(3,0,0x2cce0ca8);
      }
    }
    if (iVar3 == 3) goto LAB_0c931180;
    FUN_0ca4ef40(3,0,0x2cce0e1c,iVar3,3);
    iVar3 = iVar3 + 1;
  } while( true );
LAB_0c930f2e:
  FUN_0c92ff04();
  FUN_0ca545cc(10000);
  iVar4 = FUN_0c93369c();
  if (iVar4 != 0) goto LAB_0c9311bc;
  if (iVar3 == 0) goto LAB_0c930f8e;
  iVar3 = iVar3 + -1;
  FUN_0ca4ef40(3,0,0x2cce0dbc,iVar3);
  goto LAB_0c930f2e;
LAB_0c9310d6:
  FUN_0c92ff04();
  FUN_0ca545cc(10000);
  iVar4 = FUN_0c93369c();
  if (iVar4 != 0) goto LAB_0c9311bc;
  if (iVar3 == 0) goto LAB_0c930f8e;
  iVar3 = iVar3 + -1;
  FUN_0ca4ef40(3,0,0x2cce0dbc,iVar3);
  goto LAB_0c9310d6;
LAB_0c930f8e:
  FUN_0ca4ef40(3,0,0x2cce0d7c);
  FUN_0c92ff04();
  FUN_0c93012c();
  FUN_0c92ff40();
  goto LAB_0c930fa4;
LAB_0c931180:
  FUN_0ca4ef40(3,0,0x2cce0e4c);
  iVar3 = 3;
  while( true ) {
    FUN_0c92ff04();
    FUN_0ca545cc(10000);
    iVar4 = FUN_0c93369c();
    if (iVar4 != 0) break;
    if (iVar3 == 0) goto LAB_0c930f8e;
    iVar3 = iVar3 + -1;
    FUN_0ca4ef40(3,0,0x2cce0dbc,iVar3);
  }
LAB_0c9311bc:
  FUN_0ca4ef40(6,0,0x2cce0df8);
  FUN_0c92ff04();
  FUN_0c93012c();
  FUN_0c92ff40();
LAB_0c9311d2:
  FUN_0c54c4dc(0x2cce0ba8,acStack_1e8);
LAB_0c930fa4:
  FUN_0ca4ef40(6,0,0x2cce0c04);
  return 0;
}


