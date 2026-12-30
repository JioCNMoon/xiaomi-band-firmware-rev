// FUN_0c34a36c @ 0xc34a36c  (thumb)

void FUN_0c34a36c(void)

{
  uint in_r3;
  byte *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  do {
    if (in_r3 == 4) {
      if (unaff_r6 == 0) goto LAB_0c34a378;
    }
    else if (in_r3 == 5) {
      if (unaff_r6 != 0) goto LAB_0c34a378;
    }
    else if (in_r3 == 1) {
LAB_0c34a378:
      (**(code **)(unaff_r4 + 4))(*(undefined4 *)(unaff_r4 + 8));
    }
    unaff_r4 = unaff_r4 + 0xc;
    if (*(byte **)(unaff_r5 + 0x30) == unaff_r4) {
      return;
    }
    in_r3 = (uint)*unaff_r4;
  } while( true );
}


