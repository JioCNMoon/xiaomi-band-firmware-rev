// FUN_0c5f2318 @ 0xc5f2318  (thumb)

undefined4 FUN_0c5f2318(undefined4 param_1)

{
  int iVar1;
  char *unaff_r4;
  
  iVar1 = FUN_0c31b204(param_1,0x201249e0);
  if (iVar1 == 0x40) {
    if ((*unaff_r4 == 'P') && (unaff_r4[1] == '\0')) {
      uRam201249ef = 1;
    }
    else {
      if ((*unaff_r4 != 'F') || (unaff_r4[1] != '\0')) goto LAB_0c5f2350;
      uRam201249ef = 2;
    }
    iVar1 = FUN_0c5f7ab8(0x2cbfd34c,0x201249e0,0x40);
    if (iVar1 == 0) {
      FUN_0c5ed29c(0x2cbfd374);
      return 1;
    }
  }
LAB_0c5f2350:
  FUN_0c5ed29c(0x2cbfd368);
  return 1;
}


