// FUN_0c475bfc @ 0xc475bfc  (thumb)

void FUN_0c475bfc(int param_1)

{
  uint uVar1;
  int unaff_r4;
  undefined1 unaff_r5;
  uint *unaff_r6;
  
  *(undefined1 *)(param_1 + unaff_r4) = unaff_r5;
  uVar1 = *unaff_r6 >> 0x11;
  if (iRam2011133c != 0) {
    func_0x0c4c8c08(iRam2011133c,*(undefined1 *)(unaff_r6[1] + 0x10),*unaff_r6,uVar1,uVar1,
                    unaff_r6[2] + 1,0);
    iRam2011133c = 0;
  }
  if (iRam20111340 != 0) {
    Hungarumlautsmall();
    dollaroldstyle(iRam20111340);
    iRam20111340 = 0;
  }
  FUN_0c47591c(4);
  return;
}


