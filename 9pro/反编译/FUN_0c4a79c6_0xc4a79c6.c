// FUN_0c4a79c6 @ 0xc4a79c6  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a79dc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4a7a50: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a79e0) */
/* WARNING: Removing unreachable block (ram,0x0c4a79e2) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a54) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a5a) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a66) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a76) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a82) */
/* WARNING: Removing unreachable block (ram,0x0c4a7a8a) */

void FUN_0c4a79c6(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  uint unaff_r6;
  char *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    func_0x0c4349d0();
SUB_0c4347c8:
    (*(code *)0x27f367)();
    return;
  }
  do {
    func_0x0c434630(param_1);
    FUN_0c4afb54();
    iVar2 = func_0x0c434bf8();
    unaff_r6 = unaff_r6 + 1;
    if (9 < unaff_r6) {
      *unaff_r7 = '\x01';
      FUN_0c4a7224();
      func_0x0c434630(0x11,0x2c7aa9ab);
      FUN_0c064b8a(0x2c7aaa61,0xb0b,0x2c6797c4);
    }
    do {
      iVar1 = FUN_0c4afb64();
      if ((iVar1 == 0) || (*unaff_r7 != '\0')) {
        func_0x0c4349d0();
        *unaff_r4 = *unaff_r4 + 1;
        goto SUB_0c4347c8;
      }
      func_0x0c4345e0(100);
      iVar1 = func_0x0c434bf8();
    } while ((uint)(iVar1 - iVar2) < 0x31);
    param_1 = 0x42;
  } while( true );
}


