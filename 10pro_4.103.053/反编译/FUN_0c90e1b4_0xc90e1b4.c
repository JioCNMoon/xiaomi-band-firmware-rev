// FUN_0c90e1b4 @ 0xc90e1b4  (thumb)

/* WARNING: Possible PIC construction at 0x0c90df62: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c90dfa2: Changing call to branch */

void FUN_0c90e1b4(int *param_1)

{
  int iVar1;
  int iStack_90;
  undefined *puStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  FUN_0ca4ef40(6,0,0x2ccd9cb0,0x2ccd9a68,0x2ce063f8);
  iRam200eb6dc = iRam200eb6e0;
  if (iRam200eb6e0 == 0) {
    iRam200eb6dc = *param_1;
  }
  iVar1 = FUN_0c90d9ec();
  if (iVar1 != 0) {
    iRam200eb6dc = iVar1;
    if (cRam200eb6d4 != '\x01') {
      if ((cRam200eb6d4 == '\x02') && (func_0x0c5966b0(0,&UNK_0c90e5e5), iRam200eb6d8 != 0)) {
        func_0x0c596ec8();
        iRam200eb6d8 = 0;
      }
      iRam200eb6e0 = 0;
      uRam200eb6e9 = 0;
      cRam200eb6d4 = '\x01';
    }
    func_0x0c595d30(&iStack_90);
    uStack_68 = 0;
    puStack_8c = &UNK_0c90e5e5;
    uStack_80 = 0xc90d6e9;
    uStack_64 = 0xcf000000;
    uStack_60 = 0x44bb8000;
    uStack_5c = 0x5dc;
    iStack_90 = iVar1;
    func_0x0c597680(&iStack_90);
    iRam200eb6d8 = func_0x0c596ed8(0xc90e139,0x5dc,0);
    (*(code *)0x1c064fed)();
    return;
  }
  iRam200eb6c4 = iRam200eb6dc;
  FUN_0c90d6f4();
  iVar1 = FUN_0c8a68b8();
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2ccd9c78,0x2ccd9a68,0x2ce06554);
    return;
  }
  iVar1 = func_0x0c595b18(0x200eb6ec);
  if (iVar1 == 0) {
LAB_0c90e00e:
    if (iRam200eb6c4 == 0) {
      return;
    }
    iVar1 = 0;
LAB_0c90df40:
    uStack_28 = 0x2ce06554;
    FUN_0ca4ef40(6,0,0x2ccd9c00,0x2ccd9a68);
    if (((iRam200eb6c4 != 0) && (*(int *)(iRam200eb6c4 + 0x34) != 0)) &&
       (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)) goto SUB_0c596038;
    if (iVar1 == 0) {
      iRam200eb6c4 = iVar1;
      return;
    }
    if (*(int *)(iVar1 + 0x34) == 0) {
      iRam200eb6c4 = iVar1;
      return;
    }
    uStack_20 = *(undefined4 *)(iVar1 + 8);
    uStack_24 = *(undefined4 *)(iVar1 + 4);
    uStack_28 = 0x2ce06554;
    iRam200eb6c4 = iVar1;
    FUN_0ca4ef40(6,0,0x2ccd9c20,0x2ccd9a68);
    if (*(int *)(iVar1 + 8) != 0xc) {
      func_0x0c596708(*(undefined4 *)(iVar1 + 0x34),0xff,0);
      if ((*(int *)(iVar1 + 0x34) == 0) ||
         (func_0x0c5964b8(*(int *)(iVar1 + 0x34),1), iRam200eb6b8 == 0)) {
        if (*(int *)(iVar1 + 8) == 0xb) {
          if (iRam200eb6cc != 0) {
            func_0x0c596ec8();
            iRam200eb6cc = 0;
          }
          iRam200eb6cc = func_0x0c596ed8(&UNK_0c90e4d9,0x5dc,0);
          return;
        }
        if (iRam200eb6cc == 0) {
          return;
        }
        func_0x0c596ec8();
        iRam200eb6cc = 0;
        return;
      }
      goto SUB_0c596038;
    }
    uStack_28 = 0x2ce06554;
    FUN_0ca4ef40(6,0,0x2ccd9c4c,0x2ccd9a68);
    if (*(int *)(iVar1 + 0x34) == 0) {
      return;
    }
    func_0x0c596cf0(*(int *)(iVar1 + 0x34),1);
  }
  else {
    iVar1 = func_0x0c5961e0(0x200eb6ec);
    if (iVar1 == 0) {
      uStack_28 = 0x2ce06588;
      uStack_24 = 0x2ccfddb8;
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68);
      goto LAB_0c90e00e;
    }
    if (iRam200eb6c4 != iVar1) goto LAB_0c90df40;
    if (*(int *)(iRam200eb6c4 + 0x34) == 0) {
      return;
    }
    func_0x0c596708(*(int *)(iRam200eb6c4 + 0x34),0xff,0);
    if (*(int *)(iRam200eb6c4 + 0x34) == 0) {
      return;
    }
    func_0x0c5964b8(*(int *)(iRam200eb6c4 + 0x34),1);
  }
  if (iRam200eb6b8 == 0) {
    return;
  }
SUB_0c596038:
  (*(code *)0x1c02af8d)();
  return;
}


