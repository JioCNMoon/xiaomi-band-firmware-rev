/* CURLOPT_LOW_SPEED_TIME @ 0xc049644 */

byte CURLOPT_LOW_SPEED_TIME(undefined4 *param_1)

{
  int unaff_r4;
  
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return 1;
    }
    if (param_1[3] != 0) break;
    param_1 = (undefined4 *)*param_1;
  }
  *(undefined4 *)(unaff_r4 + 0xc) = 0;
  (*(code *)param_1[3])();
  return ~*(byte *)(unaff_r4 + 0x18) & 1;
}

