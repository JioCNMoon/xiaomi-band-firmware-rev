// FUN_0c427b2e @ 0xc427b2e  (thumb)

void FUN_0c427b2e(void)

{
  int in_r3;
  int unaff_r4;
  
  if ((in_r3 != 0) && (*(code **)(in_r3 + 0x2c) != (code *)0x0)) {
    (**(code **)(in_r3 + 0x2c))(*(undefined4 *)(unaff_r4 + 0x1c),*(undefined1 *)(unaff_r4 + 0x20));
  }
  if (*(char *)(unaff_r4 + 0x20) != '\0') {
    FUN_0c070790(*(undefined4 *)(unaff_r4 + 0x1c));
  }
  return;
}


