// FUN_0c691654 @ 0xc691654  (thumb)

void FUN_0c691654(int param_1,undefined4 param_2,short *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined2 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  int iVar5;
  int in_r12;
  
  while( true ) {
    unaff_r6 = unaff_r6 + 1;
    unaff_r5[-2] = (short)param_4;
    if (unaff_r7 < unaff_r6) break;
    iVar4 = (int)param_3[1] - (int)*(short *)(param_1 + 0x386);
    iVar1 = (int)*param_3 - (int)*(short *)(param_1 + 900) >> 1;
    iVar5 = (int)*param_3 + (int)*(short *)(param_1 + 900);
    iVar2 = (int)param_3[1] + (int)*(short *)(param_1 + 0x386) + 1 >> 1;
    iVar3 = param_3[0x140] * iVar1 - param_3[0x141] * iVar2 >> 1;
    iVar1 = param_3[0x140] * iVar2 + param_3[0x141] * iVar1 >> 1;
    *(short *)(in_r12 + unaff_r6 * 4) = (short)(iVar3 + iVar5 * 0x2000 + 0x4000 >> 0xf);
    param_4 = iVar1 + iVar4 * -0x2000 + 0x4000 >> 0xf;
    *(short *)(unaff_r4 + unaff_r6 * 4) = (short)(iVar1 + iVar4 * 0x2000 + 0x4000 >> 0xf);
    unaff_r5[-5] = (short)((iVar5 * 0x2000 - iVar3) + 0x4000 >> 0xf);
    param_1 = param_1 + -4;
    param_3 = param_3 + 2;
    unaff_r5 = unaff_r5 + -2;
  }
  return;
}


