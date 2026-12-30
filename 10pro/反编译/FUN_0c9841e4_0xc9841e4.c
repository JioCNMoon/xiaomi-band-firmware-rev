// FUN_0c9841e4 @ 0xc9841e4  (thumb)

undefined4 FUN_0c9841e4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  FUN_0c130d20(param_1,0x2ccaa5ac,0x2ccaa3d8,0x2cdb9850);
  aod_alarm_cb();
  func_0x0ca008d0();
  FUN_0c130d20(4,0x2ccaa5d8,0x2ccaa3d8,0x2cdb9864);
  iVar2 = FUN_0c983f74(*(undefined4 *)(unaff_r4 + 0xc));
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2ccaa604,0x2ccaa3d8,0x2cdb9864);
  }
  else {
    *(int *)(unaff_r4 + 0x2c) = iVar2;
    if (*(char *)(unaff_r4 + 6) != '\0') {
      return unaff_r5;
    }
    iVar1 = func_0x0ca00388();
    if (iVar1 == 0) {
      return unaff_r5;
    }
    *(undefined1 *)(unaff_r7 + 0x14) = *(undefined1 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
    iVar1 = func_0x0ca00e58();
    if (iVar1 != 0) {
      *(int *)(unaff_r4 + 0x44) = iVar1;
      return unaff_r5;
    }
    func_0x0ca00db8(iVar2);
  }
  return 0;
}


