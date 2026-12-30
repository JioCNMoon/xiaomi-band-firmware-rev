// FUN_0c5467c4 @ 0xc5467c4  (thumb)

undefined4 FUN_0c5467c4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c543448();
  if ((iVar1 == 0) || (4 < (ushort)(*(short *)(iVar1 + 0x198c) - 1U))) {
    if (param_1 == 0) goto LAB_0c5467fe;
  }
  else {
    if (param_1 == 0) {
LAB_0c5467fe:
      iVar1 = 0x2cbce56c;
      goto LAB_0c5467e8;
    }
    iVar1 = func_0x0c4c9518(iVar1 + 0x198e,param_1 + 0xa3);
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cbce578,0x2cbd229c,0x2cd353bc,param_1 + 0x62);
      return 1;
    }
  }
  iVar1 = param_1 + 0x62;
LAB_0c5467e8:
  FUN_0c130d20(6,0x2cbce594,0x2cbd229c,0x2cd353bc,param_1,iVar1);
  return 0;
}


