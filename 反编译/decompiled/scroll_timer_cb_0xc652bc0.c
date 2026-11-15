/* scroll_timer_cb @ 0xc652bc0 */

uint scroll_timer_cb(uint param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  byte *unaff_r4;
  uint unaff_r5;
  byte *unaff_r6;
  int in_lr;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      return param_1;
    }
    while ((*unaff_r4 == unaff_r5 && (*(int *)(unaff_r4 + 4) != 0))) {
      puVar1 = (undefined4 *)(*(int *)(unaff_r4 + 4) + -4);
      do {
        puVar1 = puVar1 + 1;
        puVar2 = (ushort *)*puVar1;
        if (puVar2 == (ushort *)0x0) goto LAB_0c652bbc;
      } while (*puVar2 != (ushort)*(byte *)(in_lr + 1));
      unaff_r4 = unaff_r4 + 8;
      param_1 = (uint)(byte)puVar2[1];
      if (unaff_r4 == unaff_r6) {
        return param_1;
      }
    }
LAB_0c652bbc:
    unaff_r4 = unaff_r4 + 8;
    in_ZR = unaff_r4 == unaff_r6;
  } while( true );
}

