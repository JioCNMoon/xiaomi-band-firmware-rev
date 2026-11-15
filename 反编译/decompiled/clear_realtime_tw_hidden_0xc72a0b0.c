/* clear_realtime_tw_hidden @ 0xc72a0b0 */

void clear_realtime_tw_hidden(void)

{
  char *pcVar1;
  code *in_r3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined1 *unaff_r6;
  
  (*in_r3)();
  *unaff_r6 = 0;
  if (unaff_r4 < 1) {
    (*(code *)*unaff_r5)();
    return;
  }
  pcVar1 = pcRam0c72a100;
  if (*pcRam0c72a100 == '\r') {
    unaff_r4 = unaff_r4 + -1;
    pcVar1 = pcRam0c72a100 + 1;
  }
  if ((1 < unaff_r4) && (pcVar1[unaff_r4 + -2] == '\r')) {
    (pcVar1 + unaff_r4 + -2)[0] = '\n';
    (pcVar1 + unaff_r4 + -2)[1] = '\0';
    (*(code *)*unaff_r5)(unaff_r4 + -1);
    return;
  }
  (*(code *)*unaff_r5)(unaff_r4);
  return;
}

