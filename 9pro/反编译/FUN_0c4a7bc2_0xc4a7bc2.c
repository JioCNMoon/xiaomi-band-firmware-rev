// FUN_0c4a7bc2 @ 0xc4a7bc2  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a7c20: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a7c24) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c2a) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c36) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c46) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c52) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c5a) */

void FUN_0c4a7bc2(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  char *unaff_r7;
  
  do {
    if (*unaff_r7 != '\0') break;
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
        FUN_0c064b8a(0x2c7aaac3,0xb31,0x2c6797c4);
      }
    }
    iVar1 = FUN_0c4afb64();
  } while (iVar1 != 0);
  func_0x0c4349d0();
  *unaff_r4 = *unaff_r4 + 1;
  (*(code *)0x27f367)();
  return;
}


