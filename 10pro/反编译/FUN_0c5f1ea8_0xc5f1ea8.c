// FUN_0c5f1ea8 @ 0xc5f1ea8  (thumb)

undefined4 FUN_0c5f1ea8(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  char *unaff_r4;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_1;
  *(undefined2 *)(unaff_r7 + 1) = param_2;
  *(undefined1 *)((int)unaff_r7 + 6) = param_4;
  iVar1 = FUN_0c31b204(0x2cbfd34c,0x201249e0);
  if (iVar1 == 0x40) {
    if ((*unaff_r4 == 'P') && (unaff_r4[1] == '\0')) {
      uRam201249eb = 1;
    }
    else {
      if ((*unaff_r4 != 'F') || (unaff_r4[1] != '\0')) goto LAB_0c5f1ee8;
      uRam201249eb = 2;
    }
    iVar1 = FUN_0c5f7ab8(0x2cbfd34c,0x201249e0,0x40);
    if (iVar1 == 0) {
      FUN_0c5ed29c(0x2cbfd374);
      return 1;
    }
  }
LAB_0c5f1ee8:
  FUN_0c5ed29c(0x2cbfd368);
  return 1;
}


