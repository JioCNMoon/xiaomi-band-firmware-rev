/* battery_motion_state @ 0xc66b682 */

/* WARNING: Removing unreachable block (ram,0x0c66b66e) */
/* WARNING: Removing unreachable block (ram,0x0c66b674) */

void battery_motion_state(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  char *unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  int unaff_r8;
  
  uVar1 = 0x23;
  do {
    if ((((*(char *)(unaff_r5 + 0x22) != '\0' || param_3 != 0) || *(char *)(unaff_r5 + 0x24) != '\0'
         ) || *(char *)(unaff_r5 + 0x25) != '\0') || *(char *)(unaff_r5 + 0x26) != '\0')
    goto code_r0x0c66b668;
    if (*(char *)(unaff_r5 + 0x21) == '\0') goto code_r0x0c66b668;
    pcVar2 = *(code **)(*(int *)(unaff_r5 + 8) + 8);
    do {
      uVar1 = (*pcVar2)(uVar1);
code_r0x0c66b668:
      do {
        if (unaff_r4 == unaff_r6) {
          return;
        }
        unaff_r4 = unaff_r4 + 1;
      } while (*unaff_r4 == '\0');
      pcVar2 = *(code **)(*(int *)(unaff_r8 + (int)unaff_r4 * 4) + 8);
    } while (pcVar2 != (code *)0x0);
    *unaff_r4 = '\0';
    param_3 = (uint)*(byte *)(unaff_r5 + 0x23);
  } while( true );
}

