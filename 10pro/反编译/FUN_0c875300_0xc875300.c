// FUN_0c875300 @ 0xc875300  (thumb)

undefined4 FUN_0c875300(void)

{
  undefined4 uVar1;
  int *in_r3;
  uint unaff_r6;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      return 1;
    }
    if (in_r12 == in_r3[1]) {
      if (in_r3[2] == in_r12) {
        uVar1 = (*(code *)in_r3[3])();
        return uVar1;
      }
    }
    else if ((in_lr & in_r3[1]) != unaff_r6) {
      return 1;
    }
    in_r3 = (int *)*in_r3;
    in_ZR = in_r3 == (int *)0x0;
  } while( true );
}


