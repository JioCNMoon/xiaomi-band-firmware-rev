// FUN_0c68f2e0 @ 0xc68f2e0  (thumb)

void FUN_0c68f2e0(undefined4 param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar5 = iRam201085cc;
  if (iRam201085cc != 0) {
    FUN_0ca4ef40(6,0,0x2cc623e4,0x2cc61a9c,0x2cdce478,param_2);
    FUN_0ca4fa14(&uStack_48);
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_40 = (param_2 + 0x2d) * 0x15180 + *(int *)(iVar5 + 0xf0);
    uVar4 = (uint)*(byte *)(iVar5 + 0x12);
    if ((*(char *)(iVar5 + 0x11) == '\0') && (uVar6 = 1U - param_2 & 0xff, uVar6 <= uVar4)) {
      uVar4 = uVar6;
    }
    iStack_3c = (uVar4 - 1) * 0x15180 + uStack_40;
    uStack_38 = uStack_48;
    iVar5 = iRam20108494;
    if (iRam20108494 == 10) {
      iVar7 = 0;
      iVar1 = 0x201084d4;
      cVar3 = '\0';
      do {
        while( true ) {
          cVar2 = *(char *)(iVar1 + 0x21);
          if (cVar2 == '\0') break;
          if (cVar3 != '\0') {
LAB_0c68f466:
            func_0x0c596958(iVar1,iVar1 + 0x14,0x14);
            cVar2 = '\x01';
            iVar5 = iRam20108494;
          }
          iVar7 = iVar7 + 1;
          iVar1 = iVar1 + 0x14;
          cVar3 = cVar2;
          if (iVar5 <= iVar7) goto LAB_0c68f496;
        }
        if (cVar3 != '\0') goto LAB_0c68f466;
        iVar7 = iVar7 + 1;
        cVar2 = '\0';
        iVar1 = iVar1 + 0x14;
      } while (iVar7 < iVar5);
LAB_0c68f496:
      if (cVar2 != '\0') {
        iVar5 = iVar5 + -1;
        uRam2010859c = 0;
        uRam201085a0 = 0;
        uRam201085a4 = 0;
        uRam201085a8 = 0;
        uRam201085ac = 0;
        iRam20108494 = iVar5;
      }
    }
    if (iVar5 < 10) {
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      if (0 < iVar5) {
        if (uStack_40 <= uRam201084e8) {
          func_0x0c596958(&uStack_2c,0x201084e8,0x14);
          func_0x0c596958(0x201084e8,&uStack_40,0x14);
          func_0x0c596958(&uStack_40,&uStack_2c,0x14);
          iVar5 = iRam20108494;
        }
        if (1 < iVar5) {
          if (uStack_40 <= uRam201084fc) {
            func_0x0c596958(&uStack_2c,0x201084fc,0x14);
            func_0x0c596958(0x201084fc,&uStack_40,0x14);
            func_0x0c596958(&uStack_40,&uStack_2c,0x14);
            iVar5 = iRam20108494;
          }
          if (2 < iVar5) {
            if (uStack_40 <= uRam20108510) {
              func_0x0c596958(&uStack_2c,0x20108510,0x14);
              func_0x0c596958(0x20108510,&uStack_40,0x14);
              func_0x0c596958(&uStack_40,&uStack_2c,0x14);
              iVar5 = iRam20108494;
            }
            if (3 < iVar5) {
              if (uStack_40 <= uRam20108524) {
                func_0x0c596958(&uStack_2c,0x20108524,0x14);
                func_0x0c596958(0x20108524,&uStack_40,0x14);
                func_0x0c596958(&uStack_40,&uStack_2c,0x14);
                iVar5 = iRam20108494;
              }
              if (4 < iVar5) {
                if (uStack_40 <= uRam20108538) {
                  func_0x0c596958(&uStack_2c,0x20108538,0x14);
                  func_0x0c596958(0x20108538,&uStack_40,0x14);
                  func_0x0c596958(&uStack_40,&uStack_2c,0x14);
                  iVar5 = iRam20108494;
                }
                if (5 < iVar5) {
                  if (uStack_40 <= uRam2010854c) {
                    func_0x0c596958(&uStack_2c,0x2010854c,0x14);
                    func_0x0c596958(0x2010854c,&uStack_40,0x14);
                    func_0x0c596958(&uStack_40,&uStack_2c,0x14);
                    iVar5 = iRam20108494;
                  }
                  if (6 < iVar5) {
                    if (uStack_40 <= uRam20108560) {
                      func_0x0c596958(&uStack_2c,0x20108560,0x14);
                      func_0x0c596958(0x20108560,&uStack_40,0x14);
                      func_0x0c596958(&uStack_40,&uStack_2c,0x14);
                      iVar5 = iRam20108494;
                    }
                    if (7 < iVar5) {
                      if (uStack_40 <= uRam20108574) {
                        func_0x0c596958(&uStack_2c,0x20108574,0x14);
                        func_0x0c596958(0x20108574,&uStack_40,0x14);
                        func_0x0c596958(&uStack_40,&uStack_2c,0x14);
                        iVar5 = iRam20108494;
                      }
                      if (8 < iVar5) {
                        if (uStack_40 <= uRam20108588) {
                          func_0x0c596958(&uStack_2c,0x20108588,0x14);
                          func_0x0c596958(0x20108588,&uStack_40,0x14);
                          func_0x0c596958(&uStack_40,&uStack_2c,0x14);
                          iVar5 = iRam20108494;
                        }
                        if ((9 < iVar5) && (uStack_40 <= uRam2010859c)) {
                          func_0x0c596958(&uStack_2c,0x2010859c,0x14);
                          func_0x0c596958(0x2010859c,&uStack_40,0x14);
                          func_0x0c596958(&uStack_40,&uStack_2c,0x14);
                          iVar5 = iRam20108494;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      func_0x0c596958(iVar5 * 0x14 + 0x201084e8,&uStack_40,0x14);
      iRam20108494 = iRam20108494 + 1;
    }
    FUN_0c68ca0c(uStack_48,uStack_44);
    FUN_0c68c6ac(0x2010847c,0x14d);
    FUN_0ca4ef40(6,0,0x2cc6240c,0x2cc61a9c,0x2cdce478);
    FUN_0c68df1c();
    FUN_0ca4ef40(6,0,0x2cc62440,0x2cc61a9c,0x2cdce478);
  }
  return;
}


