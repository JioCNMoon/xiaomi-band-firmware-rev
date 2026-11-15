// calendar_refresh_data_page @ 0xc1045f8  (thumb)

void calendar_refresh_data_page(void)

{
  int unaff_r5;
  int unaff_r7;
  undefined8 *unaff_r8;
  int unaff_r10;
  undefined8 uVar1;
  
  uVar1 = func_0x0c485d6c(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
  *unaff_r8 = uVar1;
  *(undefined1 *)(unaff_r8 + 1) = 0x13;
  if (unaff_r10 != 0) {
    FUN_0c0fdb3c();
  }
                    /* WARNING: Could not emulate address calculation at 0x0c10282c */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*(uint *)(unaff_r5 + 4) & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


