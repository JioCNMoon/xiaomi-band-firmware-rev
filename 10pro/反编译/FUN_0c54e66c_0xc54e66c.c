// FUN_0c54e66c @ 0xc54e66c  (thumb)

void FUN_0c54e66c(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb90f04,0x2cbf6748,0x2cd35bb8);
    return;
  }
  if (((cRam2011a321 == '\0') && (iRam200da368 != 1)) || (cRam2011a31f != '\0')) {
    FUN_0c130d20(6,0x2cbd1ebc,0x2cbd229c,0x2cd35bb8,cRam2011a321,iRam200da368,cRam2011a31f);
    return;
  }
  cRam2011a31f = '\x01';
  FUN_0c130d20(6,0x2cbd1ee0,0x2cbd229c,0x2cd35bb8,0x2cd35bb8);
  iVar1 = iRam2011ab18;
  if (*(int *)(iRam2011ab18 + 8) != 0) {
    func_0x0c4c8d00(*(int *)(iRam2011ab18 + 8),param_1);
    func_0x0c4c91b0(*(undefined4 *)(iVar1 + 8),1);
    func_0x0c4c83f0(*(undefined4 *)(iVar1 + 8),&UNK_0c60a661,0xc,0);
    if (iRam2011ab18 == 0) goto LAB_0c54e6f8;
  }
  if (cRam2011a31f != '\0') {
    FUN_0c54dcc4();
    return;
  }
LAB_0c54e6f8:
  FUN_0c130d20(3,0x2cbd2574,0x2cbf6748,0x2cd35d20,cRam2011a31f);
  return;
}


