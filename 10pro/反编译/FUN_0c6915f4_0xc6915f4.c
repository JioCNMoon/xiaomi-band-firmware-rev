// FUN_0c6915f4 @ 0xc6915f4  (thumb)

void FUN_0c6915f4(int param_1,int param_2,short *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined2 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int in_r12;
  int in_lr;
  
  while( true ) {
    iVar1 = unaff_r10 + 1 >> 1;
    iVar2 = param_4 * (in_lr >> 1) - param_3[0x13f] * iVar1 >> 1;
    iVar1 = param_4 * iVar1 + (int)param_3[0x13f] * (in_lr >> 1) >> 1;
    *(short *)(in_r12 + unaff_r6 * 4) =
         (short)(iVar2 + (unaff_r9 + param_2) * 0x2000 + 0x4000 >> 0xf);
    *(short *)(unaff_r4 + unaff_r6 * 4) = (short)(iVar1 + unaff_r8 * 0x2000 + 0x4000 >> 0xf);
    unaff_r5[-3] = (short)(((unaff_r9 + param_2) * 0x2000 - iVar2) + 0x4000 >> 0xf);
    unaff_r6 = unaff_r6 + 1;
    unaff_r5 = unaff_r5 + -2;
    *unaff_r5 = (short)(iVar1 + unaff_r8 * -0x2000 + 0x4000 >> 0xf);
    if (unaff_r7 < unaff_r6) break;
    param_2 = (int)*(short *)(param_1 + 900);
    unaff_r9 = (int)*param_3;
    in_lr = unaff_r9 - param_2;
    unaff_r10 = (int)param_3[1] + (int)*(short *)(param_1 + 0x386);
    unaff_r8 = (int)param_3[1] - (int)*(short *)(param_1 + 0x386);
    param_4 = (int)param_3[0x140];
    param_1 = param_1 + -4;
    param_3 = param_3 + 2;
  }
  return;
}


