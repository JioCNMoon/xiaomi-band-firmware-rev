// FUN_0c61c3bc @ 0xc61c3bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c61c3bc(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r10;
  
LAB_0c61c2fc:
  *(undefined8 *)(unaff_r7 + 0x10) = 0xffffffffffffffff;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r10;
  *unaff_r7 = 7;
  FUN_0c60fe8c(unaff_r6);
LAB_0c61c262:
  do {
    iVar1 = *(int *)(unaff_r4 + 0x10);
    while (iVar1 != 0x3a) {
      if (iVar1 < 0x3b) {
        if (iVar1 != 0x28) {
          if (iVar1 != 0x2e) {
            return;
          }
          unaff_r6 = *(undefined4 *)(unaff_r4 + 0x30);
          FUN_0c60efd4(unaff_r6);
          FUN_0c618728();
          if (*(int *)(unaff_r4 + 0x10) != 0x124) goto LAB_0c61c3cc;
          unaff_r10 = *(undefined4 *)(unaff_r4 + 0x18);
          FUN_0c618728();
          goto LAB_0c61c2fc;
        }
      }
      else {
        if (iVar1 == 0x5b) {
          FUN_0c60efd4();
          FUN_0c618728();
          FUN_0c61bab4();
          FUN_0c60f2a8(*(undefined4 *)(unaff_r4 + 0x30));
          if (*(int *)(unaff_r4 + 0x10) != 0x5d) goto LAB_0c61c3d6;
          FUN_0c618728();
          FUN_0c60fe8c();
          goto LAB_0c61c262;
        }
        if (iVar1 < 0x5b) {
          return;
        }
        if ((iVar1 != 0x7b) && (iVar1 != 0x125)) {
          return;
        }
      }
      FUN_0c60e6d4();
      FUN_0c61c0d4();
      iVar1 = *(int *)(unaff_r4 + 0x10);
    }
    FUN_0c618728();
    if (*(int *)(unaff_r4 + 0x10) != 0x124) {
LAB_0c61c3cc:
      FUN_0c619dec();
LAB_0c61c3d6:
      FUN_0c619dec();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar2 = *(undefined4 *)(unaff_r4 + 0x18);
    FUN_0c618728();
    *(undefined8 *)(unaff_r7 + 0x10) = 0xffffffffffffffff;
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    *unaff_r7 = 7;
    FUN_0c60f7bc();
    FUN_0c61c0d4();
  } while( true );
}


