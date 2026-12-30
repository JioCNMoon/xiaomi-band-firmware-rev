// FUN_0c8c42ec @ 0xc8c42ec  (thumb)

int * FUN_0c8c42ec(int *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint unaff_r5;
  uint in_r12;
  
  uVar1 = param_1[1];
  if (param_2 == uVar1) goto LAB_0c8c430c;
  while( true ) {
    if (unaff_r5 <= uVar1) {
      uVar1 = uVar1 - unaff_r5 * (uVar1 / unaff_r5);
    }
    if (in_r12 != uVar1) break;
    while( true ) {
      param_1 = (int *)*param_1;
      if (param_1 == (int *)0x0) {
        return (int *)0x0;
      }
      uVar1 = param_1[1];
      if (param_2 != uVar1) break;
LAB_0c8c430c:
      if (param_4 == param_1[3] && param_3 == param_1[2]) {
        return param_1 + 4;
      }
    }
  }
  return (int *)0x0;
}


