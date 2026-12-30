// FUN_0c4bc05c @ 0xc4bc05c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4bc05c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *unaff_r4;
  undefined1 *unaff_r6;
  int unaff_r10;
  int unaff_r11;
  
  do {
    iVar2 = FUN_0c4c05c8(*unaff_r6);
    if (iVar2 != 0) {
      if (unaff_r11 != unaff_r10) goto LAB_0c4bbfa0;
      if (*(short *)(unaff_r6 + 8) == 3) goto LAB_0c4bc076;
      goto LAB_0c4bc06e;
    }
    unaff_r6 = unaff_r6 + 0x40;
  } while (unaff_r4 != unaff_r6);
  if (unaff_r11 == unaff_r10) {
LAB_0c4bc06e:
    iVar2 = FUN_0c4eeb00();
    if (iVar2 != 0) {
LAB_0c4bc076:
      FUN_0c4ee2c0(0x34,0,0);
    }
  }
LAB_0c4bbfa0:
  FUN_0c4bb1a8(4);
  func_0x0c4c8558();
  FUN_0c130d20(6,_FUN_0c4bc0b8,0x2cb7aa24,0x2cd26a18);
  uVar1 = func_0x0c4c7ed0(&UNK_0c5797cd,0);
  func_0x0c4c7a28(uVar1,1);
  return;
}


