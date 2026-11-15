/* js_nativeproxy_set @ 0xc531b58 */

void js_nativeproxy_set(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  
  while( true ) {
    param_2 = param_2 + unaff_r9;
    if (param_2 < 0) {
      param_2 = param_2 + 0xe10;
    }
    func_0x0c4c7c44(*unaff_r4,param_2);
    unaff_r4 = (undefined4 *)func_0x0c4c8864();
    if (unaff_r4 == (undefined4 *)0x0) break;
    param_2 = (int)*(short *)(unaff_r4 + 2);
  }
  if (unaff_r6 != 0) {
    if (unaff_r6 < 1) {
      uVar1 = 4;
    }
    else {
      uVar1 = 8;
    }
    *(undefined1 *)(unaff_r5 + 0x38) = uVar1;
    return;
  }
  return;
}

