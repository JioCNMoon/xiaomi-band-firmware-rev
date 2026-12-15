// FUN_0c90e078 @ 0xc90e078  (thumb)

/* WARNING: Possible PIC construction at 0x0c90e0c6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c90df62: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c90dfa2: Changing call to branch */

void FUN_0c90e078(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam200eb6dc != 0) {
    iRam200eb6c4 = iRam200eb6dc;
  }
  FUN_0c90d6f4(0);
  iVar1 = func_0x0c595b18(0x200eb6ec);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c5961e0(0x200eb6ec);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68);
    }
  }
  for (iVar2 = func_0x0c597308(0x200eb6ec); iVar2 != 0; iVar2 = func_0x0c597628(0x200eb6ec,iVar2)) {
    if (((iVar1 != iVar2) && (*(int *)(iVar2 + 0x34) != 0)) &&
       (func_0x0c596cf0(*(int *)(iVar2 + 0x34),1), iRam200eb6b8 != 0)) goto SUB_0c596038;
  }
  iVar1 = FUN_0c8a68b8();
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2ccd9c78,0x2ccd9a68);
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
    FUN_0ca4ef40(6,0,0x2ccd9c4c,0x2ccd9a68);
    if (*(int *)(iVar1 + 0x34) == 0) {
      return;
    }
    func_0x0c596cf0(*(int *)(iVar1 + 0x34),1);
  }
  else {
    iVar1 = func_0x0c5961e0(0x200eb6ec);
    if (iVar1 == 0) {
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


