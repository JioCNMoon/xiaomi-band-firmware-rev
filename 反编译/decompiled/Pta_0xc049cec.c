/* Pta @ 0xc049cec */

undefined4 Pta(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  
  while( true ) {
    if (param_1 == 0) {
      unaff_r4 = 0;
    }
    else {
      *(undefined4 *)(unaff_r5 + 0x37c) = unaff_r6;
    }
    if ((param_4 != 0) || (*(code **)(unaff_r5 + 0x37c) == (code *)0x0)) break;
    param_1 = (**(code **)(unaff_r5 + 0x37c))();
    param_4 = 1;
  }
  return unaff_r4;
}

