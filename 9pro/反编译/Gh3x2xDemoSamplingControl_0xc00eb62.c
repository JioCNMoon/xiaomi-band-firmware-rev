// Gh3x2xDemoSamplingControl @ 0xc00eb62  (thumb)

void Gh3x2xDemoSamplingControl(int param_1,int param_2,undefined2 param_3,undefined1 *param_4)

{
  short *psVar1;
  int *piVar2;
  int unaff_r4;
  short *psVar3;
  int unaff_r5;
  int unaff_r6;
  int *piVar4;
  undefined1 unaff_r8;
  int in_r12;
  int in_stack_00000030;
  int *in_stack_00000038;
  int *in_stack_0000003c;
  
  *(undefined2 *)(unaff_r5 + param_2 * 2) = param_3;
  if (in_stack_00000038 != (int *)0x0) {
    *in_stack_00000038 = unaff_r4 - param_1;
  }
  if (in_stack_00000030 == 0) {
    psVar3 = (short *)(unaff_r5 + -2);
    psVar1 = psVar3 + unaff_r6;
    do {
      psVar3 = psVar3 + 1;
      unaff_r4 = unaff_r4 + *psVar3;
    } while (psVar1 != psVar3);
  }
  else {
    piVar2 = (int *)(in_stack_00000030 + -4);
    psVar3 = (short *)(unaff_r5 + -2);
    piVar4 = piVar2 + unaff_r6;
    do {
      piVar2 = piVar2 + 1;
      *piVar2 = unaff_r4;
      psVar3 = psVar3 + 1;
      unaff_r4 = unaff_r4 + *psVar3;
    } while (piVar4 != piVar2);
  }
  if (in_stack_0000003c != (int *)0x0) {
    *in_stack_0000003c = (unaff_r4 - param_1) + in_r12;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = unaff_r8;
  }
  return;
}


