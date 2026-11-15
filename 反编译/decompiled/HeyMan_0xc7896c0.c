/* HeyMan @ 0xc7896c0 */

void HeyMan(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      return;
    }
    unaff_r5 = unaff_r5 + 1;
    func_0x0c12a890(unaff_r4);
    unaff_r4 = unaff_r4 + 3;
    if (unaff_r5 == unaff_r6) break;
    in_ZR = unaff_r4 == unaff_r9;
  }
  return;
}

