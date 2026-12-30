// FUN_0c4a7c08 @ 0xc4a7c08  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a7c20: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a7c24) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c2a) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c36) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c46) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c52) */
/* WARNING: Removing unreachable block (ram,0x0c4a7c5a) */

void FUN_0c4a7c08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  char *unaff_r7;
  
  do {
    FUN_0c064b8a(0x2c7aaac3,param_2,param_3);
    do {
      do {
        iVar1 = FUN_0c4afb64();
        if ((iVar1 == 0) || (*unaff_r7 != '\0')) {
          func_0x0c4349d0();
          *unaff_r4 = *unaff_r4 + 1;
          (*(code *)0x27f367)();
          return;
        }
        func_0x0c4345e0(100);
        iVar1 = func_0x0c434bf8();
      } while ((uint)(iVar1 - unaff_r5) < 0x31);
      func_0x0c434630(0x42);
      FUN_0c4afb54();
      unaff_r5 = func_0x0c434bf8();
      unaff_r6 = unaff_r6 + 1;
    } while (unaff_r6 < 10);
    *unaff_r7 = '\x01';
    FUN_0c4a7224();
    func_0x0c434630(0x11,0x2c7aa9ab);
    param_2 = 0xb31;
    param_3 = 0x2c6797c4;
  } while( true );
}


