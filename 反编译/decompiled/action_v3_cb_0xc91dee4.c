/* action_v3_cb @ 0xc91dee4 */

undefined4 action_v3_cb(void)

{
  undefined4 uVar1;
  int *in_r3;
  uint uVar2;
  uint unaff_r5;
  uint in_r12;
  uint in_lr;
  
  do {
    if (in_r3[2] == in_r12) {
      (*(code *)in_r3[4])();
      return 0;
    }
    while( true ) {
      in_r3 = (int *)*in_r3;
      if (in_r3 == (int *)0x0) goto code_r0x0c91df22;
      uVar2 = in_r3[1];
      if (in_r12 == uVar2) break;
      if (unaff_r5 <= uVar2) {
        uVar2 = uVar2 - unaff_r5 * (uVar2 / unaff_r5);
      }
      if (in_lr != uVar2) {
code_r0x0c91df22:
        uVar1 = func_0x0c8c84d4();
        return uVar1;
      }
    }
  } while( true );
}

