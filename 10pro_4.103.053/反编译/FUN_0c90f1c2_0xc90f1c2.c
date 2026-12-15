// FUN_0c90f1c2 @ 0xc90f1c2  (thumb)

void FUN_0c90f1c2(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r7;
  undefined8 unaff_d8;
  
  func_0x0c596e18();
  *(undefined4 *)(unaff_r7 + 0x14) = 0xc90da5d;
  *(undefined1 *)(unaff_r7 + 0x30) = 1;
  *(undefined4 *)(unaff_r7 + 4) = 8;
  *(undefined4 *)(unaff_r7 + 8) = 5;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2ccd6d10;
  FUN_0c86fa5c();
  FUN_0c90e560();
  *(undefined4 *)(unaff_r7 + 4) = 6;
  *(undefined4 *)(unaff_r7 + 8) = 8;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2ccd6e5c;
  FUN_0c8a60b8();
  FUN_0c90e560();
  FUN_0c54c948(0x2ccda008,0);
  *(undefined4 *)(unaff_r7 + 8) = 7;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2ccda014;
  *(undefined4 *)(unaff_r7 + 4) = 5;
  FUN_0c90e560();
  FUN_0c8f3078();
  *(undefined4 *)(unaff_r7 + 4) = 3;
  *(undefined4 *)(unaff_r7 + 8) = 10;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2ccd702c;
  FUN_0c90e560();
  iVar2 = FUN_0c8a68b8();
  if (iVar2 == 0) {
    FUN_0c90df1c();
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccd9c78,0x2ccd9a68);
  }
  iVar2 = func_0x0c595b18(0x200eb6ec);
  if (iVar2 != 0) {
    iVar2 = func_0x0c5961e0(0x200eb6ec);
    if (iVar2 != 0) {
      if (((*(int *)(unaff_r4 + 0x24) != 0) &&
          (iVar3 = *(int *)(*(int *)(unaff_r4 + 0x24) + 0x34), iVar3 != 0)) &&
         (func_0x0c596cf0(iVar3,1), *(int *)(unaff_r4 + 0x18) != 0)) {
        func_0x0c596038();
      }
      iVar3 = *(int *)(iVar2 + 0x34);
      *(int *)(unaff_r4 + 0x24) = iVar2;
      if (iVar3 != 0) {
        if (*(int *)(iVar2 + 8) == 0xc) {
          func_0x0c596cf0(iVar3,1);
          if (*(int *)(unaff_r4 + 0x18) != 0) {
            func_0x0c596038();
          }
        }
        else {
          func_0x0c596708(iVar3,0xff,0);
          iVar3 = FUN_0c8a68b8();
          if (iVar3 == 0) {
            if ((*(int *)(iVar2 + 0x34) != 0) &&
               (func_0x0c5964b8(*(int *)(iVar2 + 0x34),1), *(int *)(unaff_r4 + 0x18) != 0)) {
              func_0x0c596038();
            }
            if (*(int *)(iVar2 + 8) == 0xb) {
              if (*(int *)(unaff_r4 + 0x2c) != 0) {
                func_0x0c596ec8();
                *(undefined4 *)(unaff_r4 + 0x2c) = 0;
              }
              uVar4 = func_0x0c596ed8(0xc90e4d9,0x5dc,0);
              *(undefined4 *)(unaff_r4 + 0x2c) = uVar4;
            }
            else if (*(int *)(unaff_r4 + 0x2c) != 0) {
              func_0x0c596ec8();
              *(undefined4 *)(unaff_r4 + 0x2c) = 0;
            }
          }
          else {
            FUN_0ca4ef40(6,0,0x2ccda038,0x2ccd9a68);
          }
        }
      }
      goto LAB_0c90f2c4;
    }
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68);
  }
  if (*(int *)(unaff_r4 + 0x24) != 0) {
    iVar2 = *(int *)(*(int *)(unaff_r4 + 0x24) + 0x34);
    if ((iVar2 != 0) && (func_0x0c596cf0(iVar2,1), *(int *)(unaff_r4 + 0x18) != 0)) {
      func_0x0c596038();
    }
    *(undefined4 *)(unaff_r4 + 0x24) = 0;
  }
LAB_0c90f2c4:
  if (*(int *)(unaff_r4 + 0x1c) != 0) {
    func_0x0c596cf0(*(int *)(unaff_r4 + 0x1c),1);
    func_0x0c597748(*(undefined4 *)(unaff_r4 + 0x1c));
    *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  }
  if ((*(char *)(unaff_r4 + 0x30) == '\0') || (iVar2 = FUN_0c86fa5c(), iVar2 != 0)) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccda05c,0x2ccd9a68);
  *(undefined1 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined8 *)(unaff_r7 + 0x34) = unaff_d8;
  puVar1 = (undefined4 *)(unaff_r7 + -0x48);
  iVar2 = func_0x0c595b18(0x200eb6ec);
  if (iVar2 == 1) {
    for (iVar2 = func_0x0c597308(0x200eb6ec); iVar2 != 0; iVar2 = func_0x0c597628(0x200eb6ec,iVar2))
    {
      if (*(int *)(iVar2 + 4) == 2) {
        if (((iRam200eb6c4 != 0) && (*(int *)(iRam200eb6c4 + 0x34) != 0)) &&
           (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)) {
          func_0x0c596038();
        }
        iRam200eb6c4 = iVar2;
        if (*(int *)(iVar2 + 0x34) != 0) {
          func_0x0c596708(*(int *)(iVar2 + 0x34),0xff,0);
          if ((*(int *)(iVar2 + 0x34) != 0) &&
             (func_0x0c5964b8(*(int *)(iVar2 + 0x34),1), iRam200eb6b8 != 0)) {
            func_0x0c596038();
          }
        }
        *(undefined4 *)(unaff_r7 + -0x50) = 0x2ce06504;
        FUN_0ca4ef40(6,0,0x2ccd9bcc,0x2ccd9a68);
        iVar3 = *(int *)(iVar2 + 0x34);
        uRam200eb6d0 = 0;
        if (iVar3 == 0) {
          *(undefined4 *)(unaff_r7 + -0x50) = 0x2ce064e8;
          *(undefined4 *)(unaff_r7 + -0x4c) = 0x2ccd9bf0;
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68);
          return;
        }
        if (iRam200eb6c8 != 0) {
          func_0x0c596ec8(iRam200eb6c8);
          iVar3 = *(int *)(iVar2 + 0x34);
          iRam200eb6c8 = 0;
        }
        func_0x0c5970e8(iVar3,0xffffffb0);
        iVar3 = *(int *)(iVar2 + 0x34);
        if (iVar3 != 0) {
          func_0x0c5964b8(iVar3,1);
          if (iRam200eb6b8 != 0) {
            func_0x0c596038();
          }
          iVar3 = *(int *)(iVar2 + 0x34);
        }
        func_0x0c596708(iVar3,0xff,0);
        func_0x0c595d30(puVar1);
        *puVar1 = *(undefined4 *)(iVar2 + 0x34);
        *(undefined4 *)(unaff_r7 + -0x14) = 60000;
        *(undefined4 *)(unaff_r7 + -0x28) = 0xc38ee7d;
        FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f800000,puVar1);
        *(undefined4 *)(unaff_r7 + -0x18) = 0;
        *(undefined4 *)(unaff_r7 + -0x20) = 0xc2a00000;
        *(undefined4 *)(unaff_r7 + -0x1c) = 0xcf000000;
        *(undefined **)(unaff_r7 + -0x44) = &UNK_0c90d85d;
        *(undefined4 *)(unaff_r7 + -0x38) = 0xc90d79d;
        func_0x0c597680(puVar1);
        return;
      }
    }
    *(undefined4 *)(unaff_r7 + -0x50) = 0x2ce06504;
    FUN_0ca4ef40(6,0,0x2ccd9bb0,0x2ccd9a68);
  }
  else {
    uVar4 = func_0x0c595b18();
    *(undefined4 *)(unaff_r7 + -0x50) = 0x2ce06504;
    *(undefined4 *)(unaff_r7 + -0x4c) = uVar4;
    FUN_0ca4ef40(6,0,0x2ccd9b8c,0x2ccd9a68);
  }
  return;
}


