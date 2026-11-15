/* Cq @ 0xc04a4d4 */

int Cq(undefined4 param_1,uint param_2,int param_3,byte *param_4)

{
  int unaff_r4;
  
  while( true ) {
    param_4 = *(byte **)(param_4 + 0x1c);
    if (param_2 == 2) {
      param_3 = param_3 + 1;
    }
    if (param_4 == (byte *)0x0) break;
    param_2 = (uint)*param_4;
  }
  func_0x0c049d20();
  return unaff_r4 + param_3;
}

