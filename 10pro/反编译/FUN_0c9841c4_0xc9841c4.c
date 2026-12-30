// FUN_0c9841c4 @ 0xc9841c4  (thumb)

undefined4 FUN_0c9841c4(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r8 + 0xc);
  iVar1 = func_0x0ca00e58(param_1,unaff_r7 + 0xc);
  if (iVar1 == 0) {
    func_0x0ca00db8();
    unaff_r5 = 0;
  }
  else {
    *(int *)(unaff_r4 + 0x44) = iVar1;
  }
  return unaff_r5;
}


