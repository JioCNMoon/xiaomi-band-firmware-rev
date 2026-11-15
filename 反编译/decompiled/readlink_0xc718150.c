/* readlink @ 0xc718150 */

void readlink(void)

{
  undefined4 *unaff_r4;
  undefined4 *puVar1;
  undefined4 *unaff_r7;
  
  do {
    puVar1 = unaff_r4 + 1;
    if ((code *)*unaff_r4 != (code *)0x0) {
      (*(code *)*unaff_r4)();
    }
    unaff_r4 = puVar1;
  } while (puVar1 != unaff_r7);
  return;
}

