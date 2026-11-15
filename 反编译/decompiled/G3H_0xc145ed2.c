/* G3H @ 0xc145ed2 */

void G3H(void)

{
  bool bVar1;
  int in_r3;
  int unaff_r4;
  int *unaff_r5;
  code *unaff_r6;
  byte unaff_r9;
  int *unaff_r10;
  
  do {
    if (*(int *)(in_r3 + unaff_r4 * 4) == 0) {
      if (*unaff_r5 <= unaff_r4 + 1) {
code_r0x0c145ee4:
        func_0x0c145f3c();
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)unaff_r9);
        }
        return;
      }
    }
    else {
      (*unaff_r6)();
      if (*unaff_r5 <= unaff_r4 + 1) goto code_r0x0c145ee4;
    }
    unaff_r4 = unaff_r4 + 1;
    in_r3 = *unaff_r10;
  } while( true );
}

