/* f0 @ 0xc187808 */

void f0(uint param_1,uint param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r8;
  uint unaff_r10;
  uint *in_r12;
  uint *puVar4;
  uint *in_lr;
  
  while( true ) {
    param_3[-1] = (param_2 ^ unaff_r8) & param_1 ^ unaff_r8;
    puVar4 = in_r12 + 2;
    param_3[-2] = (param_4 ^ param_3[-2]) & param_1 ^ param_3[-2];
    if (puVar4 == in_lr) break;
    uVar1 = param_3[1];
    param_4 = *puVar4;
    param_2 = in_r12[3];
    *puVar4 = (param_4 ^ *param_3) & param_1 ^ param_4;
    in_r12[3] = (param_2 ^ uVar1) & param_1 ^ param_2;
    unaff_r8 = param_3[1];
    param_3 = param_3 + 2;
    in_r12 = puVar4;
  }
  uVar1 = unaff_r10 & 0xfffffffe;
  if ((unaff_r10 & 1) != 0) {
    uVar3 = *(uint *)(unaff_r5 + uVar1 * 4);
    *(uint *)(unaff_r5 + uVar1 * 4) = (*(uint *)(unaff_r4 + uVar1 * 4) ^ uVar3) & param_1 ^ uVar3;
    uVar2 = *(uint *)(unaff_r4 + uVar1 * 4);
    *(uint *)(unaff_r4 + uVar1 * 4) = (uVar3 ^ uVar2) & param_1 ^ uVar2;
    return;
  }
  return;
}

