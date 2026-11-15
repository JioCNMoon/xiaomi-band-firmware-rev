/* Broadcast_Name @ 0xc18a46c */

undefined8 Broadcast_Name(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r5;
  int in_r12;
  
  while (unaff_r5 != param_3) {
    param_3 = param_3 + 1;
    param_2 = (param_3 - param_1) + -1;
  }
  uVar1 = uRam0c18a48c;
  if (in_r12 == 0) {
    uVar1 = 0;
  }
  return CONCAT44(param_2,uVar1);
}

