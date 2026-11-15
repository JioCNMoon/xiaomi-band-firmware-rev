/* long_page @ 0xc2be69c */

void long_page(void)

{
  undefined4 uVar1;
  int in_r3;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (*(char *)(unaff_r4 + 8) == ' ') {
      unaff_r4 = unaff_r4 + 8;
    }
    else if (*(char *)(unaff_r4 + 9) == ' ') {
      unaff_r4 = unaff_r4 + 9;
    }
    else if (*(char *)(unaff_r4 + 10) == ' ') {
      unaff_r4 = unaff_r4 + 10;
    }
    else if (*(char *)(unaff_r4 + 0xb) == ' ') {
      unaff_r4 = unaff_r4 + 0xb;
    }
    else if (*(char *)(unaff_r4 + 0xc) == ' ') {
      unaff_r4 = unaff_r4 + 0xc;
    }
    else if (*(char *)(unaff_r4 + 0xd) == ' ') {
      unaff_r4 = unaff_r4 + 0xd;
    }
    else if (*(char *)(unaff_r4 + 0xe) == ' ') {
      unaff_r4 = unaff_r4 + 0xe;
    }
    else {
      unaff_r4 = unaff_r4 + 0xf;
    }
  }
  if (*(code **)(in_r3 + 0x7c) != (code *)0x0) {
    (**(code **)(in_r3 + 0x7c))(in_r3,unaff_r4);
    return;
  }
  uVar1 = func_0x0c12bce0(2);
  func_0x0c12ba00(uVar1,uRam0c2be6ec,unaff_r4);
  uVar1 = func_0x0c12bce0(2);
  func_0x0c12b8f8(10,uVar1);
  return;
}

