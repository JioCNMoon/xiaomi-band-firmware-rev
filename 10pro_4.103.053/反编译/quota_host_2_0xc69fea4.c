// quota_host_2 @ 0xc69fea4  (thumb)

void quota_host_2(int param_1)

{
  int iVar1;
  
  if (iRam20108b60 != 0) {
    *(undefined1 *)(iRam20108b60 + 0x2e) = 1;
    func_0x0c5976a0(&UNK_0c6a0801,0);
    *(undefined1 *)(iRam20108b60 + 0x2d) = 0;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc659b0,0x2cc65e90,0x2cdcf4cc);
  }
  else {
    func_0x0c5972e8(param_1);
  }
  if (iRam20108b60 != 0) {
    if (*(int *)(iRam20108b60 + 0x10) != 0) {
      func_0x0c596b38();
    }
    iVar1 = iRam20108b60;
    *(undefined4 *)(iRam20108b60 + 0x10) = 0;
    func_0x0c596b38(iVar1);
    iRam20108b60 = 0;
  }
  return;
}


