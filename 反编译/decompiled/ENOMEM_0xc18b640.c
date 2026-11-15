/* ENOMEM @ 0xc18b640 */

void ENOMEM(uint param_1,int param_2,int param_3,uint param_4)

{
  uint unaff_r4;
  uint unaff_r5;
  uint uVar1;
  uint *unaff_r6;
  uint *puVar2;
  int unaff_r7;
  uint *unaff_r8;
  uint *in_r12;
  uint in_lr;
  
  while( true ) {
    *in_r12 = unaff_r5 & unaff_r4 | in_lr & param_4;
    puVar2 = unaff_r6 + 2;
    in_r12[1] = *(uint *)(unaff_r7 + 4) & unaff_r4 | in_lr & in_r12[1];
    if (puVar2 == unaff_r8) break;
    unaff_r5 = *puVar2;
    *(uint *)(unaff_r7 + 4) = unaff_r6[3];
    param_4 = in_r12[2];
    unaff_r6 = puVar2;
    in_r12 = in_r12 + 2;
  }
  uVar1 = param_1 & 0xfffffffe;
  if ((int)(param_1 << 0x1f) < 0) {
    *(uint *)(param_2 + uVar1 * 4) =
         *(uint *)(param_3 + uVar1 * 4) & unaff_r4 | in_lr & *(uint *)(param_2 + uVar1 * 4);
    return;
  }
  return;
}

