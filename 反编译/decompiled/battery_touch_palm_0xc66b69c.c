/* battery_touch_palm @ 0xc66b69c */

/* WARNING: Removing unreachable block (ram,0x0c66b66e) */
/* WARNING: Removing unreachable block (ram,0x0c66b674) */

void battery_touch_palm(void)

{
  code *pcVar1;
  char *unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') goto code_r0x0c66b668;
    if (*(char *)(unaff_r5 + 0x21) == '\0') goto code_r0x0c66b668;
    pcVar1 = *(code **)(*(int *)(unaff_r5 + 8) + 8);
    do {
      (*pcVar1)();
code_r0x0c66b668:
      do {
        if (unaff_r4 == unaff_r6) {
          return;
        }
        unaff_r4 = unaff_r4 + 1;
      } while (*unaff_r4 == '\0');
      pcVar1 = *(code **)(*(int *)(unaff_r8 + (int)unaff_r4 * 4) + 8);
    } while (pcVar1 != (code *)0x0);
    *unaff_r4 = '\0';
    in_ZR = (((*(char *)(unaff_r5 + 0x22) == '\0' && *(char *)(unaff_r5 + 0x23) == '\0') &&
             *(char *)(unaff_r5 + 0x24) == '\0') && *(char *)(unaff_r5 + 0x25) == '\0') &&
            *(char *)(unaff_r5 + 0x26) == '\0';
  } while( true );
}

