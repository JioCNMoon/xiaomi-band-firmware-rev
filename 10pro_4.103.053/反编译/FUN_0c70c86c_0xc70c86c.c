// FUN_0c70c86c @ 0xc70c86c  (thumb)

void FUN_0c70c86c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_b8 [20];
  undefined1 auStack_a4 [12];
  char cStack_98;
  char cStack_94;
  int iStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [28];
  int iStack_50;
  
  if (iRam2010a070 == 0) {
    uVar4 = 0x2cc4dca4;
  }
  else {
    if (iRam2010a074 != 0) {
      if ((iRam2010a0bc != 0) && (iVar1 = func_0x0c596478(), 0 < iVar1)) {
        iVar5 = 0;
        do {
          iVar2 = func_0x0c597210(iRam2010a0bc,iVar5);
          if (iVar2 != 0) {
            func_0x0c5964b8(iVar2,1);
          }
          iVar5 = iVar5 + 1;
        } while (iVar1 != iVar5);
      }
      if (iRam2010a0c0 != 0) {
        func_0x0c597748();
        iRam2010a0c0 = 0;
      }
      if (iRam2010a0b8 != 0) {
        FUN_0c88ebc8();
        iRam2010a0b8 = 0;
      }
      iVar1 = 0;
      iRam2010a0bc = 0;
      if ((iRam2010a0c8 != 0) && (iVar5 = func_0x0c596478(), 0 < iVar5)) {
        do {
          iVar2 = func_0x0c597210(iRam2010a0c8,iVar1);
          if (iVar2 != 0) {
            func_0x0c5964b8(iVar2,1);
          }
          iVar1 = iVar1 + 1;
        } while (iVar5 != iVar1);
      }
      if (iRam2010a0cc != 0) {
        func_0x0c597748();
        iRam2010a0cc = 0;
      }
      if (iRam2010a0c4 != 0) {
        FUN_0c88ebc8();
        iRam2010a0c4 = 0;
      }
      iVar1 = 0;
      iRam2010a0c8 = 0;
      if (iRam2010a0d4 != 0) {
        iVar5 = func_0x0c596478();
        if (0 < iVar5) {
          do {
            iVar2 = func_0x0c597210(iRam2010a0d4,iVar1);
            if (iVar2 != 0) {
              func_0x0c5964b8(iVar2,1);
            }
            iVar1 = iVar1 + 1;
          } while (iVar5 != iVar1);
        }
      }
      if (iRam2010a0d8 != 0) {
        func_0x0c597748();
        iRam2010a0d8 = 0;
      }
      if (iRam2010a0d0 != 0) {
        FUN_0c88ebc8();
        iRam2010a0d0 = 0;
      }
      iVar2 = iRam2010a070;
      iRam2010a0d4 = 0;
      func_0x0c595b40(iRam2010a070,0);
      FUN_0ca61a5c(1,auStack_b8);
      FUN_0ca52f8c(auStack_b8,auStack_a4);
      iVar1 = FUN_0c70c718(uRam2010a0b0,(int)cRam2010a0b2,(int)cRam2010a0b3);
      iVar3 = FUN_0c70c718(iStack_90 + 0x76cU & 0xffff,(int)(char)(cStack_94 + '\x01'),
                           (int)cStack_98);
      iVar1 = iVar1 / 7;
      iVar5 = iVar3 / 7;
      if (iRam2010a084 != 0) {
        func_0x0c597748(iRam2010a084,iVar3 * -0x6db6db6d);
        iRam2010a084 = 0;
      }
      iRam2010a084 = FUN_0c89472c(iVar2);
      FUN_0c895e70(iRam2010a084,0x12);
      FUN_0c895e30(iRam2010a084,0);
      FUN_0c899f24(iRam2010a084,1);
      if (iVar5 < iVar1) {
        iVar5 = iVar5 + 0xa66;
      }
      iRam2010a088 = iVar5 - iVar1;
      func_0x0c596e18(auStack_6c,0,0x44);
      uStack_78 = 0xc70c6d5;
      uStack_74 = 0xc70b711;
      uStack_70 = 0xc70bb99;
      if (iRam2010a080 != 0) {
        func_0x0c596b38();
        iRam2010a080 = 0;
      }
      iRam2010a080 = func_0x0c596660(0x2998);
      if (iRam2010a080 != 0) {
        iVar5 = 0;
        do {
          *(int *)(iRam2010a080 + iVar5) = iVar1;
          iStack_50 = iRam2010a080 + iVar5;
          iVar1 = iVar1 + 1;
          iVar5 = iVar5 + 4;
          if (0xa65 < iVar1) {
            iVar1 = 0;
          }
          FUN_0c894748(iRam2010a084,&uStack_78);
        } while (iVar5 != 0x2998);
        func_0x0c596670(iRam2010a084,0x19e);
        func_0x0c596f60(iRam2010a084,0);
        func_0x0c596ac8(iRam2010a084,uRam2010a094,0xe,0,0);
        FUN_0c899f04(iRam2010a084,1);
        FUN_0c894ae4(iRam2010a084,0);
        func_0x0c595e50(iRam2010a084,&UNK_0c70cb89,0,0);
        uVar4 = func_0x0c595bb0(iVar2);
        FUN_0c909258();
        func_0x0c596248(uVar4,0x12,0x19e);
        func_0x0c596f60(uVar4,0,0);
        func_0x0c596cf0(uVar4,0x40000);
        func_0x0c596cf0(uVar4,0x20000);
        func_0x0c597290(uVar4,1,0,0x1e);
      }
      return;
    }
    uVar4 = 0x2cc4dd20;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5ae4,uVar4);
  return;
}


