// FUN_0c0d0504 @ 0xc0d0504  (thumb)

undefined4 FUN_0c0d0504(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char *unaff_r9;
  
  *(undefined1 *)(unaff_r5 + 0x1c) = 1;
  if ((*unaff_r9 == '\0') && (*(int *)(unaff_r5 + 0x14) != unaff_r6)) {
    FUN_0c06b0e8(1,0x2c63a06c);
    utouch_write();
    *(int *)(unaff_r5 + 0x14) = unaff_r6;
  }
  if (*(int *)(unaff_r5 + 0x18) != unaff_r8) {
    FUN_0c06b0e8(1,0x2c63a0b4);
    *(int *)(unaff_r7 + 0xc) = unaff_r8;
    iVar1 = clearExcept(0x2c5dab75,0x41);
    if (iVar1 < 0) {
      FUN_0c06b0e8(6,0x2c5dab8e);
    }
    else {
      FUN_0c2fe1b4(iVar1,0xe04,unaff_r7 + 0xc);
      FUN_0c2fdba4(iVar1);
    }
    *(int *)(unaff_r5 + 0x18) = unaff_r8;
  }
  elliptical_machine(1);
  return 1;
}


