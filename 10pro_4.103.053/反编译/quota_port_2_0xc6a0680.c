// quota_port_2 @ 0xc6a0680  (thumb)

void quota_port_2(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc65a98,0x2cc65e90,0x2cdcf510);
    if (iRam20108b60 != 0) {
      iVar1 = iRam20108b60;
      if (*(char *)(iRam20108b60 + 0x2d) != '\0') {
        func_0x0c5976a0(&UNK_0c6a0801,0);
        iVar1 = iRam20108b60;
        *(undefined1 *)(iRam20108b60 + 0x2d) = 0;
      }
      *(undefined1 *)(iVar1 + 0x2e) = 1;
      func_0x0c5972e8(param_1);
      if (*(int *)(iRam20108b60 + 0x10) != 0) {
        func_0x0c596b38();
      }
      iVar1 = iRam20108b60 + 0xc;
      *(undefined4 *)(iRam20108b60 + 0x10) = 0;
      func_0x0c595e00(iVar1,0,8);
      func_0x0c595e00(iRam20108b60,0,0xc);
      FUN_0c6a02a8(param_1,iRam20108b60);
      *(undefined1 *)(iRam20108b60 + 0x2e) = 0;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc5e064,0x2cc65e90,0x2cdcf510);
  return;
}


