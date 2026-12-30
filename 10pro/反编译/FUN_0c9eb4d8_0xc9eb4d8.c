// FUN_0c9eb4d8 @ 0xc9eb4d8  (thumb)

undefined4 FUN_0c9eb4d8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar1 = EVENT_BLE_BONDED_FAIL();
  iVar2 = FUN_0c6093a8(param_1,2);
  if (iVar2 != 5) {
    func_0x0ca00640(uVar1);
    return 0;
  }
  burial_point_page_view_event(param_1,2,0x2cb9e628);
  iVar2 = FUN_0c609a48(param_1,0xffffffff,0);
  if (iVar2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x0ca00a48(iVar2,0x2cc2a1d8);
    if (iVar3 != 0) {
      iVar3 = func_0x0ca00a48(iVar2,0x2ccb98e0);
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = func_0x0ca00a48(iVar2,0x2ccb98ec);
        if (iVar3 == 0) {
          iVar3 = 2;
        }
        else {
          iVar3 = func_0x0ca00a48(iVar2,0x2ccb98f8);
          if (iVar3 == 0) {
            iVar3 = 3;
          }
          else {
            iVar3 = func_0x0ca00a48(iVar2,0x2ccb9904);
            if (iVar3 == 0) {
              iVar3 = 4;
            }
            else {
              iVar3 = func_0x0ca00a48(iVar2,0x2ccb9910);
              if (iVar3 == 0) {
                iVar3 = 5;
              }
              else {
                iVar3 = func_0x0ca00a48(iVar2,0x2ccb991c);
                if (iVar3 == 0) {
                  iVar3 = 6;
                }
                else {
                  iVar3 = func_0x0ca00a48(iVar2,0x2ccb9928);
                  if (iVar3 == 0) {
                    iVar3 = 7;
                  }
                  else {
                    iVar3 = func_0x0ca00a48(iVar2,0x2ccb9934);
                    if (iVar3 == 0) {
                      iVar3 = 8;
                    }
                    else {
                      iVar3 = func_0x0ca00a48(iVar2,0x2ccb9940);
                      if ((iVar3 == 0) || (iVar3 = func_0x0ca00a48(iVar2,0x2ccb9948), iVar3 == 0)) {
                        iVar3 = 9;
                      }
                      else {
                        iVar3 = func_0x0ca00a48(iVar2,0x2ccb9950);
                        if (iVar3 == 0) {
                          iVar3 = 10;
                        }
                        else {
                          iVar3 = func_0x0ca00a48(iVar2,0x2ccb995c);
                          if (iVar3 == 0) {
                            iVar3 = 0xb;
                          }
                          else {
                            iVar3 = func_0x0ca00a48(iVar2,0x2ccb9968);
                            if (iVar3 == 0) {
                              iVar3 = 0xc;
                            }
                            else {
                              iVar3 = func_0x0ca00a48(iVar2,0x2ccb9974);
                              if (iVar3 == 0) {
                                iVar3 = 0xd;
                              }
                              else {
                                iVar2 = func_0x0ca00a48(iVar2,0x2ccb997c);
                                if (iVar2 == 0) {
                                  iVar3 = 0xe;
                                }
                                else {
                                  iVar3 = 0;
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
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,2,0x2cba21cc);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 == 1) {
    uVar4 = FUN_0c6099c8(param_1,0xffffffff);
  }
  else {
    iVar2 = FUN_0c6094b0();
    if (iVar2 == 0) {
      uVar6 = FUN_0c609890(param_1,0xffffffff,0);
      uVar4 = FUN_0c67e40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar4 = FUN_0c609928(param_1,0xffffffff,0);
    }
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,2,0x2cc871d8);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 == 1) {
    uVar5 = FUN_0c6099c8(param_1,0xffffffff);
  }
  else {
    iVar2 = FUN_0c6094b0();
    if (iVar2 == 0) {
      uVar6 = FUN_0c609890(param_1,0xffffffff,0);
      uVar5 = FUN_0c67e40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      uVar5 = FUN_0c609928(param_1,0xffffffff,0);
    }
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  burial_point_page_view_event(param_1,2,0x2ccb9988);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 == 1) {
    iVar2 = FUN_0c6099c8(param_1,0xffffffff);
  }
  else {
    iVar2 = FUN_0c6094b0();
    if (iVar2 == 0) {
      uVar6 = FUN_0c609890(param_1,0xffffffff,0);
      iVar2 = FUN_0c67e40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      iVar2 = FUN_0c609928(param_1,0xffffffff,0);
    }
  }
  FUN_0c6090bc(param_1,0xfffffffe);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  func_0x0ca00870(uVar1,iVar3,uVar4,uVar5,iVar2);
  return 0;
}


