// onRefreshWidget @ 0xc56b22c  (thumb)

void onRefreshWidget(void)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  
  iVar1 = FUN_0c5692c8();
  iVar2 = FUN_0c56b16c();
  if (iVar2 == 0) {
    iStack_14 = FUN_0c5692f0();
    iStack_14 = iStack_14 + iRam2011d10c / (int)(uint)*(byte *)(iVar1 + 4);
    FUN_0c569340();
    FUN_0c566bc0(&iStack_14,4,0x2cbd9ae0);
    iRam2011d10c = 0;
    return;
  }
  if (iVar2 != 1) {
    if (iVar2 != 2) {
      iStack_14 = FUN_0c56932c();
      iStack_14 = iStack_14 + iRam2011d10c / (int)(uint)*(byte *)(iVar1 + 0x1c);
      FUN_0c56937c();
      FUN_0c566bc0(&iStack_14,4,0x2cbd9b34);
      iRam2011d10c = 0;
      return;
    }
    iStack_14 = FUN_0c569318();
    iStack_14 = iStack_14 + iRam2011d10c / (int)(uint)*(byte *)(iVar1 + 0x14);
    FUN_0c569368();
    FUN_0c566bc0(&iStack_14,4,0x2cbd9b18);
    iRam2011d10c = 0;
    return;
  }
  iStack_14 = FUN_0c569304();
  iStack_14 = iStack_14 + iRam2011d10c / (int)(uint)*(byte *)(iVar1 + 0xc);
  FUN_0c569354();
  FUN_0c566bc0(&iStack_14,4,0x2cbd9afc);
  iRam2011d10c = 0;
  return;
}


