//  @ 0xc33a1f4  (thumb)

void FUN_0c33a1f4(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = FUN_0c338d74(), iVar1 != 0)) {
    *(undefined1 *)(iRam200d5598 + 8) = 2;
    iVar1 = iRam200d54e4;
    if (iRam200d54e4 == 0) {
      iVar1 = func_0x0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c6f884e);
      }
    }
    else {
      func_0x0c093064(iRam200d54e4);
      func_0x0c0961e8(iVar1,&UNK_0c3b9145);
    }
    uRam200d541c = 0;
    uRam200d5420 = 0;
    if (iRam200ad0d0 != -1) {
      func_0x0c2fdba4();
      iRam200ad0d0 = -1;
    }
    uRam200ad388 = 0x2c6fd654;
    uRam200ad38c = 0x2c6fd684;
    uRam200ad380 = 0x2c6fd5d4;
    uRam200ad39c = 0x2c6fd934;
    iVar1 = func_0x0c3413d0(7);
    if (iVar1 != 0) {
      func_0x0c06b0e8(7,0x2c6f8884);
    }
    (*pcRam200ad398)();
    if (0 < *(int *)(iRam200d5598 + 0xc)) {
      func_0x0c083436();
    }
  }
  return;
}


