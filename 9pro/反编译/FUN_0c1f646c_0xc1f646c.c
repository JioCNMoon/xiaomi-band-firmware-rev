//  @ 0xc1f646c  (thumb)

void FUN_0c1f646c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam200c9180 != 0) {
    uRam200c8d5c = 1;
    FUN_0c1f5d20();
    if (iRam200c8d68 != 0) {
      func_0x0c3b5ca0();
      iRam200c8d68 = 0;
    }
    iVar1 = iRam200c91dc;
    if (iRam200c91dc != 0) {
      iVar2 = iRam200c91dc;
      func_0x0c06b0e8(6,0x2c68b6e9,0x2c690538,0x2c68cfee,iRam200c91dc);
      if (iVar1 == 1) {
        uVar3 = 0x1cc;
      }
      else if (iVar1 == 2) {
        uVar3 = 0x387;
      }
      else {
        uVar3 = 0x539;
        if (iVar1 != 3) {
          uVar3 = 0;
        }
      }
      if (iRam200c8ff8 != 0) {
        func_0x0c46ab98();
        iRam200c8ff8 = 0;
      }
      if (iRam200c8ff4 != 0) {
        func_0x0c06b0e8(6,0x2c68b6fd,0x2c690538,0x2c68cfee,iVar2);
        func_0x0c1c2784(iRam200c8ff4);
        iRam200c8ff4 = 0;
      }
      func_0x0c1c2ca0(iRam200c9180,uVar3,0);
      if (iRam200c8b50 != 0) {
        if (*(int *)(iRam200c8b50 + 0x10) != 0) {
          func_0x0c1bbaba(*(int *)(iRam200c8b50 + 0x10),1);
        }
        if ((*(int *)(iRam200c8b50 + 0x10) != 0) &&
           (iVar1 = *(int *)(*(int *)(iRam200c8b50 + 0x10) + 4), iVar1 != 0)) {
          func_0x0c1bbaba(iVar1,1);
        }
        iVar1 = 0;
        do {
          iVar2 = *(int *)(iRam200c8b50 + iVar1 * 4 + 0x14);
          if (iVar2 != 0) {
            func_0x0c1bbaba(iVar2,1);
          }
          iVar2 = *(int *)(iRam200c8b50 + (iVar1 + 8) * 4);
          if (iVar2 != 0) {
            func_0x0c1bbaba(iVar2,1);
          }
          iVar2 = *(int *)(iRam200c8b50 + iVar1 * 4 + 0x2c);
          if (iVar2 != 0) {
            func_0x0c1bbaba(iVar2,1);
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 != 3);
      }
    }
    iRam200c91dc = 0;
    iRam200c8d68 = func_0x0c3b4534(0x130001,&UNK_0c2765d1,0);
  }
  return;
}


