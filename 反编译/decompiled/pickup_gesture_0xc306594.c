/* pickup_gesture @ 0xc306594 */

void pickup_gesture(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                   undefined4 param_9,undefined2 param_10)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  
  if (unaff_r4 != unaff_r6) {
    do {
      iVar1 = func_0x0c2e8fb0(unaff_r4 + 8);
      if (iVar1 == 0) {
        if (unaff_r4 != 0) {
          *(short *)(unaff_r4 + 0xe) = (short)param_3;
        }
        break;
      }
      unaff_r4 = *(int *)(unaff_r4 + 4);
    } while (unaff_r4 != unaff_r6);
  }
  param_6 = 0;
  param_7 = 0;
  param_8 = 0;
  param_9 = 0;
  param_10 = 0;
  func_0x0c2e8fbc();
  func_0x0c12a864(uRam0c3065e4,&param_6,param_3);
  return;
}

