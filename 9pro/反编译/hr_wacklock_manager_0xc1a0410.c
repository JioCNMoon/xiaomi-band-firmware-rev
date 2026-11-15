// hr_wacklock_manager @ 0xc1a0410  (thumb)

void hr_wacklock_manager(void)

{
  int unaff_r4;
  undefined1 uVar1;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r5 == 0) {
    func_0x0c06b0e8(6,0x2c67672b,0x2c676671);
    uVar1 = 0;
    if (*(char *)(unaff_r4 + 0x1d) != '\0') {
      FUN_0c1a031c();
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c676739,0x2c676671);
    if (*(char *)(unaff_r4 + 0x1d) != '\0') {
      if (*(byte *)(unaff_r6 + 0x20) < *(byte *)(unaff_r4 + 0x1c)) {
        FUN_0c1a031c();
      }
    }
    uVar1 = *(undefined1 *)(unaff_r6 + 0x20);
  }
  *(undefined1 *)(unaff_r4 + 0x1c) = uVar1;
  return;
}


