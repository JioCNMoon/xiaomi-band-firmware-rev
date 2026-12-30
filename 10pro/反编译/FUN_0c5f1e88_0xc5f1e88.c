// FUN_0c5f1e88 @ 0xc5f1e88  (thumb)

undefined4 FUN_0c5f1e88(char *param_1)

{
  int iVar1;
  char *unaff_r4;
  char in_ZR;
  char in_CY;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  if (in_CY == '\0') {
    if (in_ZR != '\0') {
      if ((*unaff_r4 == 'P') && (unaff_r4[1] == '\0')) {
        uRam201249ea = 1;
      }
      else {
        if ((*unaff_r4 != 'F') || (unaff_r4[1] != '\0')) goto LAB_0c5f1dcc;
        uRam201249ea = 2;
      }
      iVar1 = FUN_0c5f7ab8(0x2cbfd34c,0x201249e0,0x40);
      if (iVar1 == 0) {
        FUN_0c5ed29c(0x2cbfd374);
        return 1;
      }
    }
LAB_0c5f1dcc:
    FUN_0c5ed29c(0x2cbfd368);
    return 1;
  }
  func_0x0c4c8980(&uStack_30,0,0x20);
  uStack_30 = uRam2cbfd4b8;
  uStack_2c = (undefined2)uRam2cbfd4bc;
  uStack_2a = (undefined1)((uint)uRam2cbfd4bc >> 0x10);
  iVar1 = FUN_0c31b204(0x2cbfd34c,0x201249e0,0x40);
  if (iVar1 == 0x40) {
    if ((*param_1 == 'P') && (param_1[1] == '\0')) {
      uRam201249eb = 1;
    }
    else {
      if ((*param_1 != 'F') || (param_1[1] != '\0')) goto LAB_0c5f1ee8;
      uRam201249eb = 2;
    }
    iVar1 = FUN_0c5f7ab8(0x2cbfd34c,0x201249e0,0x40);
    if (iVar1 == 0) {
      FUN_0c5ed29c(0x2cbfd374,&uStack_30);
      return 1;
    }
  }
LAB_0c5f1ee8:
  FUN_0c5ed29c(0x2cbfd368,&uStack_30);
  return 1;
}


