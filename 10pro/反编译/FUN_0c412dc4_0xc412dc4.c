// FUN_0c412dc4 @ 0xc412dc4  (thumb)

void FUN_0c412dc4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (iRam2010dcd4 != 0) {
    FUN_0c9a7288(iRam2010dcd4,1);
    uRam2010db10 = 1;
    FUN_0c411fd8(iRam2010dcd4);
    if (iRam2010dccc != 0) {
      FUN_0c98151c();
      iRam2010dccc = 0;
    }
    iVar1 = iRam2010dcbc;
    if (iRam2010dcbc != 0) {
      FUN_0c130d20(6,0x2cb8d90c,0x2cb8d6ac,0x2cd1b830,iRam2010dcbc);
      if (iVar1 == 1) {
        uVar4 = 0x1cc;
      }
      else if (iVar1 == 2) {
        uVar4 = 0x387;
      }
      else {
        uVar4 = 0x539;
        if (iVar1 != 3) {
          uVar4 = 0;
        }
      }
      if (iRam2010dcc8 != 0) {
        if (((*(int *)(iRam2010dcc8 + 0x10) != 0) &&
            (func_0x0c4c91b0(*(int *)(iRam2010dcc8 + 0x10),1), *(int *)(iRam2010dcc8 + 0x10) != 0))
           && (iVar1 = func_0x0c4c9578(), iVar1 != 0)) {
          uVar2 = func_0x0c4c9578(*(undefined4 *)(iRam2010dcc8 + 0x10));
          func_0x0c4c91b0(uVar2,1);
        }
        iVar1 = 0;
        iVar3 = *(int *)(iRam2010dcc8 + 0x14);
        while( true ) {
          if (iVar3 != 0) {
            func_0x0c4c91b0(iVar3,1);
          }
          iVar3 = *(int *)(iRam2010dcc8 + (iVar1 + 8) * 4);
          if (iVar3 != 0) {
            func_0x0c4c91b0(iVar3,1);
          }
          iVar3 = *(int *)(iRam2010dcc8 + iVar1 * 4 + 0x2c);
          if (iVar3 != 0) {
            func_0x0c4c91b0(iVar3,1);
          }
          iVar1 = iVar1 + 1;
          if (iVar1 == 3) break;
          iVar3 = *(int *)(iRam2010dcc8 + iVar1 * 4 + 0x14);
        }
      }
      func_0x0c4c9420(iRam2010dcd4,uVar4,0);
      if (iRam2010dcb8 != 0) {
        FUN_0c44a770();
        iRam2010dcb8 = 0;
      }
      if (iRam2010dcb4 != 0) {
        func_0x0c4c8960(iRam2010dcb4,1);
      }
    }
    iRam2010dcbc = 0;
    FUN_0c9a7288(iRam2010dcd4,2);
    iRam2010dccc = FUN_0c981450(0x130001,&UNK_0c4d2aad,0,0);
  }
  return;
}


