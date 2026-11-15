/* done @ 0xc054a3c */

undefined4
done(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar4;
  undefined4 *unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int in_lr;
  bool bVar5;
  int in_stack_0000001c;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000088;
  
  while (param_4 = param_4 - param_1, puVar4 = unaff_r6, unaff_r4 != param_2) {
    while( true ) {
      unaff_r5 = unaff_r5 + 1;
      iVar2 = in_stack_00000088 + param_4;
      iVar1 = in_stack_00000088 + param_3;
      if (param_3 < iVar2) {
        *unaff_r5 = unaff_r9;
        iVar2 = param_3;
      }
      else {
        *unaff_r5 = unaff_r8;
      }
      if (param_4 <= iVar1) break;
      *puVar4 = unaff_r9;
      unaff_r7 = unaff_r7 + 1;
      unaff_r4 = unaff_r4 + 1;
      param_3 = *unaff_r7 - in_lr;
      if (param_3 < 0) {
        param_3 = -param_3;
      }
      param_4 = *unaff_r7 - in_r12;
      param_3 = param_3 + iVar2;
      if (param_4 < 0) {
        param_4 = -param_4;
      }
      param_4 = param_4 + iVar1;
      puVar4 = puVar4 + 1;
      if (in_stack_0000001c == unaff_r4) goto code_r0x0c0549e0;
    }
    unaff_r6 = puVar4 + 1;
    *puVar4 = unaff_r8;
    unaff_r7 = unaff_r7 + 1;
    unaff_r4 = unaff_r4 + 1;
    param_3 = *unaff_r7 - in_lr;
    if (param_3 < 0) {
      param_3 = -param_3;
    }
    param_1 = *unaff_r7 - in_r12;
    param_3 = param_3 + iVar2;
    param_2 = in_stack_0000001c;
  }
code_r0x0c0549e0:
  *(uint *)(in_stack_0000003c + in_stack_00000038 + -4) = (uint)(param_4 <= param_3);
  in_stack_0000001c = in_stack_0000001c + -2;
  piVar3 = (int *)(in_stack_00000038 + -4 + in_stack_0000003c);
  do {
    if (*piVar3 == 1) {
      iVar2 = *(int *)(unaff_r11 + in_stack_0000001c * 4);
    }
    else {
      iVar2 = *(int *)(unaff_r10 + in_stack_0000001c * 4);
    }
    bVar5 = in_stack_0000001c != 0;
    in_stack_0000001c = in_stack_0000001c + -1;
    piVar3[-1] = iVar2;
    piVar3 = piVar3 + -1;
  } while (bVar5);
  return param_6;
}

