// FUN_0c2090be @ 0xc2090be  (thumb)

undefined4 FUN_0c2090be(void)

{
  uint uVar1;
  char *pcVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r11;
  
code_r0x0c2090be:
  (**(code **)(unaff_r6 + 0x1c))();
FUN_0c209016:
joined_r0x0c20901a:
  unaff_r4 = unaff_r4 + 1;
  if (unaff_r8 == unaff_r4) {
    return 0;
  }
  unaff_r11 = unaff_r11 + 1;
  pcVar2 = (char *)*unaff_r11;
  if (*pcVar2 == '\\') {
    switch(pcVar2[1]) {
    case 'n':
      goto code_r0x0c2090be;
    default:
      goto FUN_0c209016;
    case 'r':
      (**(code **)(unaff_r6 + 0x1c))();
      goto FUN_0c209016;
    case 't':
      (**(code **)(unaff_r6 + 0x1c))();
      goto FUN_0c209016;
    case 'x':
      goto FUN_0c209060;
    }
  }
  (**(code **)(unaff_r6 + 0x1c))();
  goto FUN_0c209016;
FUN_0c209060:
  FUN_0ca48634(pcVar2 + 2,0,0x10);
  uVar1 = FUN_0ca4ed4c(pcVar2 + 2,10);
  if (uVar1 < 7) goto LAB_0c2090c8;
  (**(code **)(unaff_r6 + 0x1c))();
  goto joined_r0x0c20901a;
LAB_0c2090c8:
  if (uVar1 < 3) {
    if (uVar1 != 0) {
      (**(code **)(unaff_r6 + 0x1c))();
    }
  }
  else {
    (**(code **)(unaff_r6 + 0x1c))();
  }
  goto FUN_0c209016;
}


