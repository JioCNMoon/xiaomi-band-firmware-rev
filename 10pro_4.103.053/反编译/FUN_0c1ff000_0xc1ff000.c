// FUN_0c1ff000 @ 0xc1ff000  (thumb)

void FUN_0c1ff000(void)

{
  int in_r3;
  undefined4 *unaff_r4;
  undefined4 *puVar1;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  do {
    puVar1 = unaff_r4;
    if (-1 < in_r3 << 0x17) {
      if (unaff_r5[2] != 0) {
        FUN_0c1feff0();
        in_r3 = unaff_r5[3];
        if (in_r3 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (unaff_r5[4] != 0) {
        (**(code **)(unaff_r6 + 4))();
        in_r3 = unaff_r5[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < in_r3 << 0x16) && (unaff_r5[10] != 0)) {
      (**(code **)(unaff_r6 + 4))();
    }
    (**(code **)(unaff_r6 + 4))(unaff_r5);
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    in_r3 = puVar1[3];
    unaff_r4 = (undefined4 *)*puVar1;
    unaff_r5 = puVar1;
  } while( true );
}


