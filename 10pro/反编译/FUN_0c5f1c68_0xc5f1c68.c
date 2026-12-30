// FUN_0c5f1c68 @ 0xc5f1c68  (thumb)

undefined4 FUN_0c5f1c68(void)

{
  undefined4 uVar1;
  int iVar2;
  char *unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c4c8980();
  uVar1 = uRam2cbfd4b4;
  *unaff_r7 = uRam2cbfd4b0;
  *(char *)(unaff_r7 + 1) = (char)uVar1;
  iVar2 = FUN_0c31b204(0x2cbfd34c,0x201249e0,0x40);
  if (iVar2 == 0x40) {
    if ((*unaff_r4 == 'P') && (unaff_r4[1] == '\0')) {
      uRam201249e9 = 1;
    }
    else {
      if ((*unaff_r4 != 'F') || (unaff_r4[1] != '\0')) goto LAB_0c5f1cb4;
      uRam201249e9 = 2;
    }
    iVar2 = FUN_0c5f7ab8(0x2cbfd34c,0x201249e0,0x40);
    if (iVar2 == 0) {
      FUN_0c5ed29c(0x2cbfd374);
      return 1;
    }
  }
LAB_0c5f1cb4:
  FUN_0c5ed29c(0x2cbfd368);
  return 1;
}


