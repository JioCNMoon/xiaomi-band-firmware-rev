//  @ 0xc0cfbd4  (thumb)

undefined4 FUN_0c0cfbd4(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined2 auStack_39c [2];
  undefined1 uStack_398;
  undefined1 uStack_397;
  undefined1 uStack_396;
  undefined1 uStack_395;
  undefined1 uStack_394;
  undefined1 uStack_393;
  undefined1 uStack_392;
  undefined1 uStack_391;
  undefined1 uStack_390;
  undefined1 uStack_38f;
  undefined1 uStack_38e;
  undefined1 uStack_38d;
  undefined1 auStack_388 [4];
  int iStack_384;
  undefined4 uStack_380;
  undefined1 auStack_378 [24];
  undefined1 auStack_360 [32];
  undefined1 uStack_340;
  undefined1 auStack_33f [17];
  undefined1 auStack_32e [17];
  undefined1 auStack_31d [11];
  undefined1 auStack_312 [18];
  undefined1 uStack_300;
  undefined1 auStack_2ff [79];
  undefined1 auStack_2b0 [150];
  undefined1 uStack_21a;
  undefined1 uStack_218;
  undefined1 uStack_217;
  undefined1 uStack_216;
  undefined1 uStack_215;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1e8;
  undefined1 auStack_118 [256];
  
  func_0x0c06b0e8(6,0x2c639c58);
  iVar2 = func_0x0c2fe30c(0x2c639c73,0x426,0x1b6);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(4,0x2c639c85,0x2c639c73,*puVar3);
    uVar4 = 0xffffffff;
  }
  else {
    func_0x0c4349c0(&uStack_398,0,0xd);
    FUN_0c0bc7ec(&uStack_398);
    uVar5 = func_0x0c434888(&uStack_398);
    if (uVar5 < 0xc) {
      func_0x0c06b0e8(4,0x2c639c99,&uStack_398);
      func_0x0c068350(auStack_118,0x100,0x2c639cb5,0x2c7af0fc);
    }
    else {
      func_0x0c068350(auStack_118,0x100,0x2c639ccb,0x2c7af0fc,uStack_398,uStack_397,uStack_396,
                      uStack_395,uStack_394,uStack_393,uStack_392,uStack_391,uStack_390,uStack_38f,
                      uStack_38e,uStack_38d);
    }
    iVar6 = func_0x0c434888(auStack_118);
    iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
    if (iVar6 <= iVar7) {
      FUN_0c0bc814(&uStack_218);
      func_0x0c068350(auStack_118,0x100,0x2c639d04,0x2c639ced,uStack_217,uStack_216,uStack_215);
      iVar6 = func_0x0c434888(auStack_118);
      iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
      if (iVar6 <= iVar7) {
        uVar9 = func_0x0c486028(uStack_20c);
        uVar10 = func_0x0c486028(uStack_210);
        uVar11 = func_0x0c486028(uStack_214);
        func_0x0c068350(auStack_118,0x100,0x2c639d2a,0x2c639d11,uVar11,uVar10,uVar9);
        iVar6 = func_0x0c434888(auStack_118);
        iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
        if (iVar6 <= iVar7) {
          uVar9 = func_0x0c486028(uStack_200);
          uVar10 = func_0x0c486028(uStack_204);
          uVar11 = func_0x0c486028(uStack_208);
          func_0x0c068350(auStack_118,0x100,0x2c639d2a,0x2c639d37,uVar11,uVar10,uVar9);
          iVar6 = func_0x0c434888(auStack_118);
          iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
          if (iVar6 <= iVar7) {
            uVar9 = func_0x0c486028(uStack_1fc);
            func_0x0c068350(auStack_118,0x100,0x2c639d67,0x2c639d4f,uVar9);
            iVar6 = func_0x0c434888(auStack_118);
            iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
            if (iVar6 <= iVar7) {
              uVar9 = func_0x0c486028(uStack_1e8);
              func_0x0c068350(auStack_118,0x100,0x2c639d67,0x2c639d6e,uVar9);
              iVar6 = func_0x0c434888(auStack_118);
              iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
              if (iVar6 <= iVar7) {
                func_0x0c4349c0(auStack_378,0,0x18);
                FUN_0c0bc790();
                FUN_0c0b4f04();
                func_0x0c4349f0(auStack_378,0x200b92d5,0x15);
                decoder_info();
                func_0x0c068350(auStack_118,0x100,0x2c639d96,0x2c639d87,auStack_378);
                iVar6 = func_0x0c434888(auStack_118);
                iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
                if (iVar6 <= iVar7) {
                  FUN_0c0bc8b4(&uStack_340);
                  func_0x0c068350(auStack_118,0x100,0x2c639d96,0x2c639d9d,auStack_33f);
                  iVar6 = func_0x0c434888(auStack_118);
                  iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
                  if (iVar6 <= iVar7) {
                    func_0x0c068350(auStack_118,0x100,0x2c639d96,0x2c639dac,auStack_32e);
                    iVar6 = func_0x0c434888(auStack_118);
                    iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
                    if (iVar6 <= iVar7) {
                      func_0x0c4349c0(auStack_360,0,0x20);
                      FUN_0c0bc7c4(auStack_360);
                      func_0x0c068350(auStack_118,0x100,0x2c639d96,0x2c639dbb,auStack_360);
                      iVar6 = func_0x0c434888(auStack_118);
                      iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
                      if (iVar6 <= iVar7) {
                        func_0x0c068350(auStack_118,0x100,0x2c639d96,0x2c639dca,auStack_31d);
                        iVar6 = func_0x0c434888(auStack_118);
                        iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
                        if (iVar6 <= iVar7) {
                          func_0x0c068350(auStack_118,0x100,0x2c639d96,0x2c639ddc,auStack_312);
                          iVar6 = func_0x0c434888(auStack_118);
                          iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
                          if (iVar6 <= iVar7) {
                            uVar4 = 0x2c639861;
                            if (bRam2c080810 - 0x20 < 0x53) {
                              uVar4 = 0x2c080810;
                            }
                            func_0x0c068350(auStack_118,0x100,0x2c639d96,0x2c639deb,uVar4);
                            iVar6 = func_0x0c434888(auStack_118);
                            iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
                            if (iVar6 <= iVar7) {
                              func_0x0c068350(auStack_118,0x100,0x2c639e0a,0x2c639dfc,uVar4);
                              iVar6 = func_0x0c434888(auStack_118);
                              iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
                              if (iVar6 <= iVar7) {
                                FUN_0c0bc790();
                                FUN_0c0b4f3c();
                                func_0x0c4349f0(auStack_388,0x200b8d94,0x10);
                                decoder_info();
                                func_0x0c068350(auStack_118,0x100,0x2c639e11,0x2c628b24,iStack_384);
                                iVar6 = func_0x0c434888(auStack_118);
                                if ((99 < iStack_384 - 1U) ||
                                   (iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6), iVar6 <= iVar7
                                   )) {
                                  func_0x0c068350(auStack_118,0x100,0x2c639e11,0x2c628b38,uStack_380
                                                 );
                                  iVar6 = func_0x0c434888(auStack_118);
                                  iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
                                  if (iVar6 <= iVar7) {
                                    FUN_0c0bc950(&uStack_300);
                                    uVar5 = 0;
                                    do {
                                      uVar1 = uVar5 >> 1;
                                      puVar8 = auStack_2b0 + uVar5;
                                      uVar5 = uVar5 + 2;
                                      func_0x0c068300(puVar8,0x2c68e3f0,auStack_2ff[uVar1]);
                                    } while (uVar5 != 0x98);
                                    uStack_21a = 0;
                                    func_0x0c068350(auStack_118,0x100,0x2c639d96,0x2c639e19,
                                                    auStack_2b0);
                                    iVar6 = func_0x0c434888(auStack_118);
                                    iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
                                    if (iVar6 <= iVar7) {
                                      auStack_39c[0] = 0x31;
                                      func_0x0c068350(auStack_118,0x100,0x2c639d96,0x2c639e32,
                                                      auStack_39c);
                                      iVar6 = func_0x0c434888(auStack_118);
                                      iVar7 = func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
                                      if (iVar6 <= iVar7) {
                                        func_0x0c068350(auStack_118,0x100,0x2c639e54);
                                        iVar6 = func_0x0c434888(auStack_118);
                                        func_0x0c2ff0fc(iVar2,auStack_118,iVar6);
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
                  }
                }
              }
            }
          }
        }
      }
    }
    func_0x0c2fdba4(iVar2);
    if (iVar7 < iVar6) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(4,0x2c639e59,auStack_118,iVar7,iVar6,*puVar3);
      uVar4 = 0xfffffffe;
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}


