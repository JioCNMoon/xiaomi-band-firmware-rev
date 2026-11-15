//  @ 0xc3e8320  (thumb)

undefined4 FUN_0c3e8320(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = FUN_0c3e7720(param_1,1);
  iVar2 = func_0x0c0ffea4(param_1,2);
  if (iVar2 == 5) {
    func_0x0c10889c(param_1,2,0x2c6d86f8);
    iVar2 = func_0x0c0fff38(param_1,0xffffffff,0);
    if ((iVar2 == 0) || (iVar3 = func_0x0c434c78(iVar2,0x2c746484), iVar3 == 0)) {
      uVar4 = 0;
    }
    else {
      iVar3 = func_0x0c434c78(iVar2,0x2c7599d9);
      if (iVar3 == 0) {
        uVar4 = 1;
      }
      else {
        iVar3 = func_0x0c434c78(iVar2,0x2c7599e3);
        if (iVar3 == 0) {
          uVar4 = 2;
        }
        else {
          iVar3 = func_0x0c434c78(iVar2,0x2c7599ee);
          if (iVar3 == 0) {
            uVar4 = 3;
          }
          else {
            iVar3 = func_0x0c434c78(iVar2,0x2c7599f7);
            if (iVar3 == 0) {
              uVar4 = 4;
            }
            else {
              iVar3 = func_0x0c434c78(iVar2,0x2c759a02);
              uVar4 = 5;
              if (iVar3 != 0) {
                iVar3 = func_0x0c434c78(iVar2,0x2c759a0c);
                if (iVar3 == 0) {
                  uVar4 = 6;
                }
                else {
                  iVar3 = func_0x0c434c78(iVar2,0x2c759a17);
                  if (iVar3 == 0) {
                    uVar4 = 7;
                  }
                  else {
                    iVar3 = func_0x0c434c78(iVar2,0x2c759a20);
                    if (iVar3 == 0) {
                      uVar4 = 8;
                    }
                    else {
                      iVar3 = func_0x0c434c78(iVar2,0x2c759a2b);
                      if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(iVar2,0x2c759a33), iVar3 == 0)) {
                        uVar4 = 9;
                      }
                      else {
                        iVar3 = func_0x0c434c78(iVar2,0x2c759a3b);
                        if (iVar3 == 0) {
                          uVar4 = 10;
                        }
                        else {
                          iVar3 = func_0x0c434c78(iVar2,0x2c759a44);
                          if (iVar3 == 0) {
                            uVar4 = 0xb;
                          }
                          else {
                            iVar3 = func_0x0c434c78(iVar2,0x2c759a4d);
                            if (iVar3 == 0) {
                              uVar4 = 0xc;
                            }
                            else {
                              iVar3 = func_0x0c434c78(iVar2,0x2c759a57);
                              if (iVar3 == 0) {
                                uVar4 = 0xd;
                              }
                              else {
                                iVar2 = func_0x0c434c78(iVar2,0x2c759a5f);
                                if (iVar2 == 0) {
                                  uVar4 = 0xe;
                                }
                                else {
                                  uVar4 = 0;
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
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c10889c(param_1,2,0x2c687b62);
    uVar5 = FUN_0c3e82b4(param_1,0xffffffff);
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c10889c(param_1,2,0x2c7705a0);
    uVar6 = FUN_0c3e82b4(param_1,0xffffffff);
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c10889c(param_1,2,0x2c759a6a);
    iVar2 = FUN_0c3e82b4(param_1,0xffffffff);
    func_0x0c0ffd16(param_1,0xfffffffe);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  else {
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 0;
    iVar2 = 0;
  }
  func_0x0c1bb470(uVar1,uVar4,uVar5,uVar6,iVar2);
  return 0;
}


