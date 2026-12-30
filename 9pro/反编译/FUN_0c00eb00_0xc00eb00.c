// FUN_0c00eb00 @ 0xc00eb00  (thumb)

void FUN_0c00eb00(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  undefined2 uVar1;
  short *psVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar7;
  int unaff_r4;
  undefined2 *unaff_r5;
  short *psVar8;
  int unaff_r6;
  int *piVar9;
  undefined1 unaff_r8;
  undefined2 *unaff_r9;
  int in_r12;
  undefined2 in_lr;
  uint uVar10;
  char in_ZR;
  int in_stack_00000030;
  int *in_stack_00000038;
  int *in_stack_0000003c;
  undefined4 *puVar6;
  
  if ((in_ZR == '\0') && (*unaff_r5 = in_lr, param_2 != 1)) {
    puVar4 = (undefined4 *)(unaff_r5 + 1);
    if ((puVar4 < (undefined4 *)((int)unaff_r5 + param_3 + 2) &&
         param_3 + param_2 * -2 < 0 != SBORROW4(param_3,param_2 * 2)) || (unaff_r6 - 3U < 10)) {
      puVar7 = unaff_r5;
      do {
        puVar7 = puVar7 + 1;
        *puVar7 = *unaff_r9;
      } while (puVar7 != unaff_r5 + unaff_r6 + -2);
    }
    else {
      uVar1 = *unaff_r9;
      uVar10 = unaff_r6 - 2;
      puVar5 = puVar4;
      do {
        puVar6 = puVar5 + 1;
        *puVar5 = CONCAT22(uVar1,uVar1);
        puVar5 = puVar6;
      } while (puVar6 != puVar4 + (uVar10 >> 1));
      if ((uVar10 & 1) != 0) {
        unaff_r5[uVar10 | 1] = *unaff_r9;
      }
    }
  }
  if (in_stack_00000038 != (int *)0x0) {
    *in_stack_00000038 = unaff_r4 - param_1;
  }
  if (in_stack_00000030 == 0) {
    psVar8 = unaff_r5 + -1;
    psVar2 = psVar8 + unaff_r6;
    do {
      psVar8 = psVar8 + 1;
      unaff_r4 = unaff_r4 + *psVar8;
    } while (psVar2 != psVar8);
  }
  else {
    piVar3 = (int *)(in_stack_00000030 + -4);
    psVar8 = unaff_r5 + -1;
    piVar9 = piVar3 + unaff_r6;
    do {
      piVar3 = piVar3 + 1;
      *piVar3 = unaff_r4;
      psVar8 = psVar8 + 1;
      unaff_r4 = unaff_r4 + *psVar8;
    } while (piVar9 != piVar3);
  }
  if (in_stack_0000003c != (int *)0x0) {
    *in_stack_0000003c = (unaff_r4 - param_1) + in_r12;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = unaff_r8;
  }
  return;
}


