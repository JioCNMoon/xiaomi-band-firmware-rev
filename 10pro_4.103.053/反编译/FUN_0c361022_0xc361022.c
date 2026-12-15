// FUN_0c361022 @ 0xc361022  (thumb)

undefined4 FUN_0c361022(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  
  while( true ) {
    if ((in_r3 != 0) && (*(code **)(in_r3 + 0x2c) != (code *)0x0)) {
      (**(code **)(in_r3 + 0x2c))();
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 0x19) break;
    in_r3 = *(int *)(unaff_r5 + unaff_r4 * 8);
  }
  return 0;
}


