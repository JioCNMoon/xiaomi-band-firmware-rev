// FUN_0c90f194 @ 0xc90f194  (thumb)

void FUN_0c90f194(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined4 uStack_88;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined1 uStack_20;
  
  uRam200eb6c1 = (undefined1)param_1;
  if (param_1 == 0) {
    if (cRam200eb6d4 == '\0') {
      if (iRam200eb6bc != 0) {
        return;
      }
    }
    else {
      FUN_0c90e078();
      if (iRam200eb6bc != 0) {
        return;
      }
    }
    iVar3 = iRam200eb6bc;
    iVar2 = func_0x0c597308(0x200eb6ec);
    if (iVar2 != 0) {
      do {
        if (*(char *)(iVar2 + 0x28) != '\0') {
          iVar3 = iVar3 + 1;
        }
        iVar2 = func_0x0c597628(0x200eb6ec);
      } while (iVar2 != 0);
      if (0 < iVar3) {
        func_0x0c5974a8();
        func_0x0c596320();
        iRam200eb6bc = func_0x0c595bb0();
        func_0x0c597388();
        func_0x0c597290(iRam200eb6bc,2,0,6);
        func_0x0c596248(iRam200eb6bc,0x30);
        iVar3 = func_0x0c597308(0x200eb6ec);
        if (iVar3 != 0) {
          iVar2 = 0;
          do {
            if (*(char *)(iVar3 + 0x28) != '\0') {
              iVar2 = iVar3;
            }
            iVar3 = func_0x0c597628(0x200eb6ec,iVar3);
          } while (iVar3 != 0);
          if (iVar2 != 0) {
            iVar3 = func_0x0c5965a8(iRam200eb6bc);
            func_0x0c597290(iVar3,9,0,0);
            func_0x0c5963e8(iVar3,*(undefined4 *)(iVar2 + 0x2c));
            if (*(int *)(iVar3 + 0x44) != 0) {
              func_0x0c597708(iVar3,0x3000 / *(int *)(iVar3 + 0x44));
              func_0x0c596248(iVar3,0x30);
              func_0x0c597290(iVar3,9,0,0);
            }
            if (*(int *)(iVar2 + 0x10) == 0) {
              return;
            }
            func_0x0c596cf0(iVar3,2);
            (*(code *)0x2c6c0d)(iVar3,*(undefined4 *)(iVar2 + 0x10),4,iVar2);
            return;
          }
        }
        if (iRam200eb6bc != 0) {
          func_0x0c596cf0(iRam200eb6bc,1);
          func_0x0c597748(iRam200eb6bc);
          iRam200eb6bc = 0;
        }
        return;
      }
    }
    uStack_58 = 0x2ce0653c;
    FUN_0ca4ef40(6,0,0x2ccd9e8c,0x2ccd9a68);
    return;
  }
  func_0x0c596e18(auStack_50,0,0x38);
  uStack_3c = 0xc90da5d;
  uStack_20 = 1;
  uStack_4c = 8;
  uStack_48 = 5;
  uStack_44 = 0x2ccd6d10;
  uVar1 = FUN_0c86fa5c();
  FUN_0c90e560(auStack_50,uVar1);
  uStack_4c = 6;
  uStack_48 = 8;
  uStack_44 = 0x2ccd6e5c;
  uVar1 = FUN_0c8a60b8();
  FUN_0c90e560(auStack_50,uVar1);
  iVar3 = FUN_0c54c948(0x2ccda008,0);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  uStack_48 = 7;
  uStack_44 = 0x2ccda014;
  uStack_4c = 5;
  FUN_0c90e560(auStack_50,iVar3);
  uVar1 = FUN_0c8f3078();
  uStack_4c = 3;
  uStack_48 = 10;
  uStack_44 = 0x2ccd702c;
  FUN_0c90e560(auStack_50,uVar1);
  iVar3 = FUN_0c8a68b8();
  if (iVar3 == 0) {
    FUN_0c90df1c();
  }
  else {
    uStack_58 = 0x2ce06554;
    FUN_0ca4ef40(6,0,0x2ccd9c78,0x2ccd9a68);
  }
  iVar3 = func_0x0c595b18(0x200eb6ec);
  if (iVar3 != 0) {
    iVar3 = func_0x0c5961e0(0x200eb6ec);
    if (iVar3 != 0) {
      if (((iRam200eb6c4 != 0) && (*(int *)(iRam200eb6c4 + 0x34) != 0)) &&
         (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)) {
        func_0x0c596038();
      }
      iVar2 = *(int *)(iVar3 + 0x34);
      iRam200eb6c4 = iVar3;
      if (iVar2 != 0) {
        if (*(int *)(iVar3 + 8) == 0xc) {
          func_0x0c596cf0(iVar2,1);
          if (iRam200eb6b8 != 0) {
            func_0x0c596038();
          }
        }
        else {
          func_0x0c596708(iVar2,0xff,0);
          iVar2 = FUN_0c8a68b8();
          if (iVar2 == 0) {
            if ((*(int *)(iVar3 + 0x34) != 0) &&
               (func_0x0c5964b8(*(int *)(iVar3 + 0x34),1), iRam200eb6b8 != 0)) {
              func_0x0c596038();
            }
            if (*(int *)(iVar3 + 8) == 0xb) {
              if (iRam200eb6cc != 0) {
                func_0x0c596ec8();
                iRam200eb6cc = 0;
              }
              iRam200eb6cc = func_0x0c596ed8(0xc90e4d9,0x5dc,0);
            }
            else if (iRam200eb6cc != 0) {
              func_0x0c596ec8();
              iRam200eb6cc = 0;
            }
          }
          else {
            uStack_58 = 0x2ce06364;
            FUN_0ca4ef40(6,0,0x2ccda038,0x2ccd9a68);
          }
        }
      }
      goto LAB_0c90f2c4;
    }
    uStack_54 = 0x2ccfddb8;
    uStack_58 = 0x2ce06588;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68);
  }
  if (iRam200eb6c4 != 0) {
    if ((*(int *)(iRam200eb6c4 + 0x34) != 0) &&
       (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)) {
      func_0x0c596038();
    }
    iRam200eb6c4 = 0;
  }
LAB_0c90f2c4:
  if (iRam200eb6bc != 0) {
    func_0x0c596cf0(iRam200eb6bc,1);
    func_0x0c597748(iRam200eb6bc);
    iRam200eb6bc = 0;
  }
  if ((cRam200eb6d0 == '\0') || (iVar3 = FUN_0c86fa5c(), iVar3 != 0)) {
    return;
  }
  uStack_58 = 0x2ce0637c;
  FUN_0ca4ef40(6,0,0x2ccda05c,0x2ccd9a68);
  cRam200eb6d0 = 0;
  iVar3 = func_0x0c595b18(0x200eb6ec);
  if (iVar3 == 1) {
    for (iVar3 = func_0x0c597308(0x200eb6ec); iVar3 != 0; iVar3 = func_0x0c597628(0x200eb6ec,iVar3))
    {
      if (*(int *)(iVar3 + 4) == 2) {
        if (((iRam200eb6c4 != 0) && (*(int *)(iRam200eb6c4 + 0x34) != 0)) &&
           (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)) {
          func_0x0c596038();
        }
        iRam200eb6c4 = iVar3;
        if (*(int *)(iVar3 + 0x34) != 0) {
          func_0x0c596708(*(int *)(iVar3 + 0x34),0xff,0);
          if ((*(int *)(iVar3 + 0x34) != 0) &&
             (func_0x0c5964b8(*(int *)(iVar3 + 0x34),1), iRam200eb6b8 != 0)) {
            func_0x0c596038();
          }
        }
        FUN_0ca4ef40(6,0,0x2ccd9bcc,0x2ccd9a68,0x2ce06504);
        iVar2 = *(int *)(iVar3 + 0x34);
        cRam200eb6d0 = 0;
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce064e8,0x2ccd9bf0);
          return;
        }
        if (iRam200eb6c8 != 0) {
          func_0x0c596ec8(iRam200eb6c8);
          iVar2 = *(int *)(iVar3 + 0x34);
          iRam200eb6c8 = 0;
        }
        func_0x0c5970e8(iVar2,0xffffffb0);
        iVar2 = *(int *)(iVar3 + 0x34);
        if (iVar2 != 0) {
          func_0x0c5964b8(iVar2,1);
          if (iRam200eb6b8 != 0) {
            func_0x0c596038();
          }
          iVar2 = *(int *)(iVar3 + 0x34);
        }
        func_0x0c596708(iVar2,0xff,0);
        func_0x0c595d30(&uStack_98);
        uStack_98 = *(undefined4 *)(iVar3 + 0x34);
        uStack_64 = 60000;
        uStack_78 = 0xc38ee7d;
        FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f800000,&uStack_98);
        uStack_68 = 0;
        uStack_70 = 0xc2a00000;
        uStack_6c = 0xcf000000;
        puStack_94 = &UNK_0c90d85d;
        uStack_88 = 0xc90d79d;
        func_0x0c597680(&uStack_98);
        return;
      }
    }
    FUN_0ca4ef40(6,0,0x2ccd9bb0,0x2ccd9a68,0x2ce06504);
  }
  else {
    uVar1 = func_0x0c595b18();
    FUN_0ca4ef40(6,0,0x2ccd9b8c,0x2ccd9a68,0x2ce06504,uVar1);
  }
  return;
}


