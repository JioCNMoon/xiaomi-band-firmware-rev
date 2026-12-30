// FUN_0c4a7a42 @ 0xc4a7a42  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a7a50: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a7a54) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a5a) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a66) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a76) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a82) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a8a) */

void FUN_0c4a7a42(int param_1)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  char *unaff_r7;
  
  while ((param_1 != 0 && (*unaff_r7 == '\0'))) {
    func_0x0c4345e0(100);
    iVar1 = func_0x0c434bf8();
    if (0x30 < (uint)(iVar1 - unaff_r5)) {
      func_0x0c434630(0x42);
      FUN_0c4afb54();
      unaff_r5 = func_0x0c434bf8();
      unaff_r6 = unaff_r6 + 1;
      if (9 < unaff_r6) {
        *unaff_r7 = '\x01';
        FUN_0c4a7224();
        func_0x0c434630(0x11,0x2c7aa9ab);
        FUN_0c064b8a(0x2c7aaa61,0xb0b,0x2c6797c4);
      }
    }
    param_1 = FUN_0c4afb64();
  }
  func_0x0c4349d0();
  *unaff_r4 = *unaff_r4 + 1;
  (*(code *)0x27f367)();
  return;
}


