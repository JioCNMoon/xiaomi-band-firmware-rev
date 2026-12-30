// FUN_0c4a024c @ 0xc4a024c  (thumb)

void FUN_0c4a024c(void)

{
  int in_r3;
  uint unaff_r4;
  
  LAYOUT_FLEX(0x2cb87324,*(undefined4 *)(in_r3 + unaff_r4 * 4));
  FUN_0c130d20(6,0x2cbac1a8,0x2cbac194,0x2cd25098);
  if (unaff_r4 < 8) {
    switch(unaff_r4) {
    case 2:
      uRam20112cad = 1;
      break;
    case 3:
      uRam20112cad = 2;
      break;
    case 4:
      uRam20112cad = 3;
      break;
    case 5:
      uRam20112cad = 4;
      break;
    case 6:
      uRam20112cad = 5;
      break;
    default:
      uRam20112cad = 0;
    }
  }
  else {
    FUN_0c130d20(3,0x2cbac1b8,0x2cb8629c,0x2cd2507c);
  }
  FUN_0c49f7e4();
  FUN_0c130d20(6,0x2cbac218,0x2cbac200,0x2cd25098);
  return;
}


