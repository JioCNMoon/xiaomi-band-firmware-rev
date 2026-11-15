/* __add_subs_info_global @ 0xc3c092c */

void __add_subs_info_global(void)

{
  int in_r3;
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  
  piVar1 = *(int **)(in_r3 + 4);
  *(int **)(*unaff_r6 + 4) = piVar1;
  *piVar1 = *unaff_r6;
  *(undefined4 *)(unaff_r4 + 0xc) = 0;
  if (unaff_r6 != (int *)(unaff_r4 + 4)) {
    do {
      piVar1 = (int *)unaff_r6[1];
      func_0x0c6888b8(unaff_r6,0x20);
      unaff_r6 = piVar1;
    } while ((int *)(unaff_r4 + 4) != piVar1);
  }
  func_0x0c6888b8();
  *(undefined4 *)(unaff_r5 + 0x58) = 0;
  return;
}

