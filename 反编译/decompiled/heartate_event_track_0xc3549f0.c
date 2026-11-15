/* heartate_event_track @ 0xc3549f0 */

undefined4 heartate_event_track(int param_1)

{
  undefined4 uVar1;
  char unaff_r4;
  undefined4 *unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  param_1 = param_1 + 0x88;
  while( true ) {
    func_0x0c135d60(param_1);
    uVar1 = *unaff_r5;
    *(undefined1 *)(unaff_r7 + 7) = unaff_r6;
    func_0x0c354888(uVar1,0,unaff_r7 + 7,1);
    if (*(char *)(unaff_r7 + 7) == 'e') {
      func_0x0c130d74(6,uRam0c354a3c);
      return 0;
    }
    func_0x0c130d74(6);
    unaff_r4 = unaff_r4 + -1;
    if (unaff_r4 == '\0') break;
    uVar1 = *unaff_r5;
    *(undefined1 *)(unaff_r7 + 7) = unaff_r6;
    func_0x0c354508(uVar1,2,unaff_r7 + 7);
    param_1 = 5000;
  }
  return 0xffffffed;
}

