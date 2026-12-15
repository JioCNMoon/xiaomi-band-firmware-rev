// boolVl @ 0xc692019  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void boolVl(int param_1,uint param_2)

{
  char *unaff_r4;
  char *unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int *unaff_r9;
  char *unaff_r10;
  int unaff_r11;
  
code_r0x0c692018:
  if (param_2 == 0) {
    func_0x0c5963e8(param_1,_DAT_0c6921f4);
    param_1 = unaff_r11;
  }
  else {
    func_0x0c5963e8(param_1,_DAT_0c6921d8);
    param_1 = unaff_r11;
  }
  do {
    while( true ) {
      func_0x0c595bf0(param_1,0xb);
      do {
        unaff_r9 = unaff_r9 + 1;
        unaff_r6 = unaff_r6 + 1;
        unaff_r8 = unaff_r8 + 1;
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r5 == unaff_r4) {
          **(undefined1 **)(unaff_r7 + 0x2c) = 1;
          return;
        }
        unaff_r4 = unaff_r4 + 1;
      } while ((*unaff_r4 == '\0') || (param_1 = *unaff_r9, param_1 == 0));
      param_2 = (uint)*unaff_r8;
      if (*unaff_r10 == '\0') break;
      switch(*unaff_r6) {
      default:
        func_0x0c5963e8(param_1,_DAT_0c6921ec);
        break;
      case 1:
        if (param_2 == 0) {
          func_0x0c5963e8(param_1,uRam0c6921f8);
        }
        else {
          func_0x0c5963e8(param_1,uRam0c6921e4);
        }
        break;
      case 2:
        func_0x0c5963e8(param_1,uRam0c6921e0);
        break;
      case 3:
        func_0x0c5963e8(param_1,uRam0c6921e8);
      }
    }
    unaff_r11 = param_1;
    switch(*unaff_r6) {
    default:
      func_0x0c5963e8(param_1,_DAT_0c6921d4);
      break;
    case 1:
      goto code_r0x0c692018;
    case 2:
      func_0x0c5963e8(param_1,_DAT_0c691af0);
      break;
    case 3:
      func_0x0c5963e8(param_1,uRam0c6921dc);
    }
  } while( true );
}


