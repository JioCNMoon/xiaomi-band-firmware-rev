// FUN_0c664d14 @ 0xc664d14  (thumb)

void FUN_0c664d14(int param_1)

{
  int iStack_18;
  ushort uStack_14;
  ushort uStack_12;
  
  if (param_1 == 0) {
    return;
  }
  iStack_18 = 0;
  FUN_0c665104(&iStack_18);
  if (iStack_18 != 0) {
    uStack_14 = (ushort)*(byte *)(iStack_18 + 0x12);
    uStack_12 = (ushort)*(byte *)(iStack_18 + 0x11);
    FUN_0c8f7474(0x53,&uStack_14,1);
    FUN_0ca57f88(iStack_18);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59e48,0x2cc57734,0x2cdcbe28);
  return;
}


