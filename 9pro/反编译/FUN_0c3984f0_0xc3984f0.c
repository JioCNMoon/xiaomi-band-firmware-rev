// FUN_0c3984f0 @ 0xc3984f0  (thumb)

void FUN_0c3984f0(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
LAB_0c3984dc:
      FUN_0c382d38();
      return;
    }
    iVar1 = func_0x0c434c78();
    if (iVar1 == 0) {
      *(undefined1 *)(unaff_r4 + 0x260) = *(undefined1 *)(unaff_r6 + unaff_r5 * 8 + 4);
      goto LAB_0c3984dc;
    }
    unaff_r5 = unaff_r5 + 1;
    in_ZR = unaff_r5 == 4;
  } while( true );
}


