// timeMinuteLow @ 0xc3b572a  (thumb)

undefined8 timeMinuteLow(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  iVar1 = early_apply(param_1,*(undefined4 *)(unaff_r7 + 0x30));
  if (iVar1 == 0) {
    if (unaff_r11 != 0) {
      timeHour(*unaff_r10,unaff_r10[1],0,0);
    }
    if (*(int *)(unaff_r4 + 0x6c) != 0) {
      func_0x0c06b0e8(6,0x2c74adf9,0x2c6eea2e,0x2c74c52b);
      *(undefined1 *)(*(int *)(unaff_r4 + 0x6c) + unaff_r6 * 0x10 + 8) = 1;
      *(undefined1 *)(*(int *)(unaff_r4 + 0x6c) + unaff_r6 * 0x10 + 9) = 1;
      *(short *)(unaff_r4 + 0x74) = (short)unaff_r6;
    }
    uRam200d6ac8 = *(undefined4 *)(unaff_r4 + 0x78);
    uRam200d6acc = *(undefined4 *)(unaff_r4 + 0x7c);
    *unaff_r10 = unaff_r5;
    unaff_r10[1] = unaff_r8;
  }
  else {
    unaff_r5 = 4;
    unaff_r8 = 0;
  }
  return CONCAT44(unaff_r8,unaff_r5);
}


