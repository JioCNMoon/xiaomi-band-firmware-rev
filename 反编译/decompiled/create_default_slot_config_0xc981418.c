/* create_default_slot_config @ 0xc981418 */

undefined4 create_default_slot_config(void)

{
  int in_r3;
  int iVar1;
  int unaff_r4;
  int *piVar2;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r11;
  
code_r0x0c981418:
  unaff_r6[4] = in_r3;
  if (in_r3 == 0) {
    iVar1 = *unaff_r6;
    *(int *)unaff_r6[1] = iVar1;
    *(int *)(iVar1 + 4) = unaff_r6[1];
    func_0x0c13904c(unaff_r6);
  }
  iVar1 = *unaff_r8 + -1;
  *unaff_r8 = iVar1;
  piVar2 = unaff_r5;
  do {
    if ((iVar1 == 0) || (iVar1 = unaff_r8[2], iVar1 == unaff_r4)) {
code_r0x0c9813f4:
      func_0x0c9e4b70(uRam0c981454,0);
      return 0;
    }
    while (*unaff_r9 != *(int *)(iVar1 + 8)) {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == unaff_r4) goto code_r0x0c9813f4;
    }
    if (piVar2 == unaff_r11) goto code_r0x0c9813f4;
    unaff_r5 = (int *)piVar2[1];
    if ((char)piVar2[3] != '\0') break;
    iVar1 = *unaff_r8;
    piVar2 = unaff_r5;
  } while( true );
  iVar1 = *piVar2;
  unaff_r6 = (int *)piVar2[2];
  *unaff_r5 = iVar1;
  *(int *)(iVar1 + 4) = piVar2[1];
  func_0x0c13904c();
  in_r3 = unaff_r6[4] + -1;
  goto code_r0x0c981418;
}

