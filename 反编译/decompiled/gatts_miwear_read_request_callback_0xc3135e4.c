/* gatts_miwear_read_request_callback @ 0xc3135e4 */

void gatts_miwear_read_request_callback(int param_1)

{
  uint unaff_r4;
  uint uVar1;
  byte *unaff_r5;
  byte unaff_r6;
  
  while( true ) {
    if ((param_1 == 0) && (9 < unaff_r4)) {
      *unaff_r5 = unaff_r6;
    }
    unaff_r5 = unaff_r5 + 1;
    uVar1 = (uint)*unaff_r5;
    if (uVar1 == 0) break;
    param_1 = func_0x0c124278(uVar1);
    unaff_r4 = uVar1 - 0x30;
  }
  return;
}

