// FUN_0c4a7af0 @ 0xc4a7af0  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a7b38: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a7b3c) */
/* WARNING: Removing unreachable block (ram,0x0c4a7b42) */
/* WARNING: Removing unreachable block (ram,0x0c4a7b4e) */
/* WARNING: Removing unreachable block (ram,0x0c4a7b5e) */
/* WARNING: Removing unreachable block (ram,0x0c4a7b6a) */
/* WARNING: Removing unreachable block (ram,0x0c4a7b72) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4a7af0(void)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  uint unaff_r6;
  char *unaff_r7;
  
  do {
    func_0x0c434630(0x42);
    FUN_0c4afb54();
    iVar1 = func_0x0c434bf8();
    unaff_r6 = unaff_r6 + 1;
    if (9 < unaff_r6) {
      *unaff_r7 = '\x01';
      FUN_0c4a7224();
      func_0x0c434630(0x11,0x2c7aa9ab);
      FUN_0c064b8a(_FUN_0c4a7b8c,0xb1e,0x2c6797c4);
    }
    do {
      iVar2 = FUN_0c4afb64();
      if ((iVar2 == 0) || (*unaff_r7 != '\0')) {
        func_0x0c4349d0();
        *unaff_r4 = *unaff_r4 + 1;
        (*(code *)0x27f367)();
        return;
      }
      func_0x0c4345e0(100);
      iVar2 = func_0x0c434bf8();
    } while ((uint)(iVar2 - iVar1) < 0x31);
  } while( true );
}


