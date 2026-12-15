// FUN_0c209060 @ 0xc209060  (thumb)

undefined4 FUN_0c209060(undefined4 param_1,undefined4 param_2,char *param_3)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r11;
  
code_r0x0c209060:
  FUN_0ca48634(param_3 + 2,0,0x10);
  uVar1 = FUN_0ca4ed4c(param_3 + 2,10);
  if (uVar1 < 7) {
    if (2 < uVar1) {
      (**(code **)(unaff_r6 + 0x1c))();
      goto FUN_0c209016;
    }
    if (uVar1 == 0) goto FUN_0c209016;
    (**(code **)(unaff_r6 + 0x1c))();
    goto FUN_0c209016;
  }
  (**(code **)(unaff_r6 + 0x1c))();
  do {
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r8 == unaff_r4) {
      return 0;
    }
    unaff_r11 = unaff_r11 + 1;
    param_3 = (char *)*unaff_r11;
    if (*param_3 == '\\') {
      switch(param_3[1]) {
      case 'n':
        (**(code **)(unaff_r6 + 0x1c))();
        break;
      case 'r':
        (**(code **)(unaff_r6 + 0x1c))();
        break;
      case 't':
        (**(code **)(unaff_r6 + 0x1c))();
        break;
      case 'x':
        goto code_r0x0c209060;
      }
    }
    else {
      (**(code **)(unaff_r6 + 0x1c))();
    }
FUN_0c209016:
  } while( true );
}


