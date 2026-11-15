//  @ 0xc11bc44  (thumb)

void FUN_0c11bc44(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_58;
  int iStack_54;
  int aiStack_50 [2];
  undefined2 uStack_48;
  undefined1 auStack_46 [22];
  int iStack_30;
  undefined2 uStack_2c;
  
  uRam200bcd84 = param_1;
  uRam200bcd90 = param_2;
  func_0x0c4349c0(0x200bbc17,1,7);
  iVar1 = watchface_replace_to_view(1);
  if ((iVar1 != 0) && (cRam200bbc19 = *(char *)(iVar1 + 4), cRam200bbc19 == '\0')) {
    cRam200bbc19 = '\x01';
  }
  iVar1 = watchface_replace_to_view(0);
  if ((iVar1 != 0) && (cRam200bbc18 = *(char *)(iVar1 + 4), cRam200bbc18 == '\0')) {
    cRam200bbc18 = '\x01';
  }
  iVar1 = watchface_replace_to_view(5);
  if ((iVar1 != 0) && (cRam200bbc1b = *(char *)(iVar1 + 4), cRam200bbc1b == '\0')) {
    cRam200bbc1b = '\x01';
  }
  iVar1 = watchface_replace_to_view(4);
  if ((iVar1 != 0) && (cRam200bbc1a = *(char *)(iVar1 + 4), cRam200bbc1a == '\0')) {
    cRam200bbc1a = '\x01';
  }
  iVar1 = watchface_replace_to_view(2);
  if ((iVar1 != 0) && (cRam200bbc1c = *(char *)(iVar1 + 4), cRam200bbc1c == '\0')) {
    cRam200bbc1c = '\x01';
  }
  iVar1 = watchface_replace_to_view(3);
  if ((iVar1 != 0) && (cRam200bbc1d = *(char *)(iVar1 + 4), cRam200bbc1d == '\0')) {
    cRam200bbc1d = '\x01';
  }
  if (cRam200bc964 == '\x01') {
    return;
  }
  iRam200a1998 = func_0x0c454550();
  if (iRam200a1998 == 0xffff) {
    return;
  }
  if (iRam200bcc08 == 0) {
    iRam200bcc08 = func_0x0c071170(0x10);
  }
  if (iRam200bcc08 != 0) {
    func_0x0c4349c0(iRam200bcc08,0,0x10);
    iVar1 = FUN_0c111134(iRam200bcc08);
    if (iVar1 == 0) {
      iVar2 = FUN_0c111134(iRam200bcc08 + 4);
      iVar1 = iRam200bcc08;
      if (iVar2 == 0) {
        *(undefined4 *)(iRam200bcc08 + 8) = 0;
        iVar1 = FUN_0c111134(iVar1 + 0xc);
        if (iVar1 == 0) {
          if (iRam200bcc08 != 0) {
            func_0x0c476708(*(undefined4 *)(iRam200bcc08 + 4));
            func_0x0c4349c0(0x200bc964,0,0x2a4);
            func_0x0c4349c0(&iStack_58,0,8);
            func_0x0c4349c0(aiStack_50,0);
            func_0x0c4349c0(0x200bcc0c,0,5);
            iVar1 = func_0x0c454b54(0x200bcc04);
            if (iVar1 == 0) {
              cRam200bc964 = 1;
              pcRam200bc984 = (code *)&UNK_0c1951dd;
              uRam200bcbff = 0;
              puRam200bc988 = &UNK_0c1951f1;
              iRam200bbd1c = iVar1;
              iRam200bbd1c = func_0x0c071170(0x6c);
              if (iRam200bbd1c != 0) {
                func_0x0c4349c0(iRam200bbd1c,0,0x6c);
                FUN_0c111164(0x200bc978,0x2c64ffb8);
                uRam200bc974 = 8;
                iStack_54 = iRam200bc978;
                aiStack_50[0] = iRam200bc978;
                iStack_58 = iVar1;
                if (((iRam200bcd7c == 0) && (iRam200bc978 != 0)) &&
                   (iRam200bcd7c = func_0x0c071170(0x5c), iRam200bcd7c != 0)) {
                  func_0x0c4349c0(iRam200bcd7c,0,0x5c);
                  iVar1 = iRam200bcd7c;
                  *(undefined1 *)(iRam200bcd7c + 8) = 1;
                  iVar3 = func_0x0c2fe30c(0x2c64ffc8,0x403);
                  iVar2 = iRam200bcd7c;
                  if (iVar3 < 0) {
                    *(undefined4 *)(iVar1 + 0x38) = 0;
                    *(undefined4 *)(iVar2 + 0x38) = 0;
                  }
                  else {
                    *(int *)(iVar1 + 0x38) = iVar3;
                    func_0x0c480120(iVar3,1);
                    func_0x0c06e82c(100000);
                    func_0x0c480120(*(undefined4 *)(iVar1 + 0x38),0);
                    func_0x0c06e82c(100000);
                    func_0x0c480120(*(undefined4 *)(iVar1 + 0x38),1);
                    iVar1 = func_0x0c11e690();
                    if ((iVar1 == 0) && (iVar1 = func_0x0c11e680(), iVar1 == 0)) {
                      func_0x0c2fe1b4(iVar3,2,1);
                    }
                    iVar1 = iRam200bcd7c;
                    *(undefined1 *)(iRam200bcd7c + 0x10) = 0;
                    *(undefined1 *)(iVar1 + 0x11) = 0;
                    *(undefined1 *)(iVar1 + 0x24) = 0;
                    *(undefined1 *)(iVar1 + 0x25) = 0;
                    iVar1 = func_0x0c454ba0(iVar1 + 0x44);
                    if (((iVar1 == 0) && (iVar1 = func_0x0c454ba0(iRam200bcd7c + 0x48), iVar1 == 0))
                       && ((iVar1 = func_0x0c454ba0(iRam200bcd7c + 0x4c), iVar1 == 0 &&
                           ((iVar1 = func_0x0c454ba0(iRam200bcd7c + 0x54), iVar1 == 0 &&
                            (iVar1 = FUN_0c111134(iRam200bcd7c + 0x58), iVar1 == 0)))))) {
                      func_0x0c480384(*(undefined4 *)(iRam200bcd7c + 0x4c));
                      func_0x0c0669b4(auStack_46,0x2c64ffd4);
                      uStack_48 = 0x1c00;
                      uStack_2c = 0xb4;
                      iStack_30 = iVar1;
                      if ((iRam200bcd7c != 0) &&
                         (iVar1 = FUN_0c111e28(iRam200bcd7c,&UNK_0c19f4e5,&uStack_48), iVar1 == 0))
                      {
                        uStack_48 = 0x1c00;
                        func_0x0c0669b4(auStack_46,0x2c64ffe3);
                        uStack_2c = 0xb4;
                        iStack_30 = iVar1;
                        iVar2 = FUN_0c111e28(iRam200bcd7c + 4,&UNK_0c19ef61,&uStack_48);
                        iVar1 = iRam200bcd7c;
                        if (iVar2 == 0) {
                          uVar4 = func_0x0c454550();
                          iVar2 = iRam200bcd7c;
                          *(undefined4 *)(iVar1 + 0xc) = uVar4;
                          if (*(int *)(iVar2 + 0xc) != 0xffff) {
                            *(int *)(iVar2 + 0x3c) = aiStack_50[0];
                            *(undefined1 *)(iVar2 + 9) = 1;
                            *(undefined2 *)(iVar2 + 10) = 0xb;
                            uStack_48 = 0x1c00;
                            func_0x0c0669b4(auStack_46,0x2c64fff2);
                            iStack_30 = 0x200bc964;
                            uStack_2c = 200;
                            iVar1 = FUN_0c111e28(0x200bc968,&UNK_0c192b71,&uStack_48);
                            if (iVar1 == 0) {
                              func_0x0c480378(*(undefined4 *)(iRam200bcc08 + 4));
                              iVar1 = func_0x0c11e62c(0x200bcad0,300,&UNK_0c18ddb1,0);
                              if (iVar1 == 0xd) {
                                uRam200bcd50 = 0;
                                uRam200bcdac = 0x411;
                                uRam200bcdb0 = 0;
                                uRam200bcdb4 = 0;
                                uRam200bc990 = 1;
                                func_0x0c44e7b0();
                                return;
                              }
                            }
                            func_0x0c4803b4();
                            goto LAB_0c11bdf0;
                          }
                        }
                      }
                    }
                  }
                }
                func_0x0c11f474();
              }
LAB_0c11bdf0:
              func_0x0c480378(*(undefined4 *)(iRam200bcc08 + 4));
              if (iRam200bbd1c != 0) {
                func_0x0c07bbb2();
                iRam200bbd1c = 0;
              }
              (*pcRam200bc984)(0,1);
              return;
            }
            func_0x0c480378(*(undefined4 *)(iRam200bcc08 + 4));
            FUN_0c110dfc();
          }
          goto LAB_0c11bd46;
        }
        FUN_0c110ddc(iRam200bcc08 + 4);
      }
      FUN_0c110ddc(iRam200bcc08);
    }
  }
  if (iRam200bcc08 != 0) {
    func_0x0c07bbb2();
    iRam200bcc08 = 0;
  }
LAB_0c11bd46:
  FUN_0c1121a4(iRam200a1998);
  iRam200a1998 = 0xffff;
  return;
}


