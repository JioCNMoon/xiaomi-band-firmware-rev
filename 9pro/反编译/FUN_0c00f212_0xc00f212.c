// FUN_0c00f212 @ 0xc00f212  (thumb)

void FUN_0c00f212(int param_1,int param_2,int param_3,short param_4)

{
  short sVar1;
  short *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  short unaff_r8;
  int iVar2;
  int iVar3;
  int unaff_r9;
  int iVar4;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  int iVar5;
  int in_lr;
  int in_stack_00000034;
  
  while( true ) {
    sVar1 = (short)((uint)(((int)(short)param_3 * (int)unaff_r8 +
                           (int)(short)unaff_r11 * (int)param_4) * 2) >> 0x10);
    *(short *)(param_2 + in_lr * 4) =
         (short)((int)sVar1 * (int)*(short *)(param_1 + in_lr * 4) >> 0xf);
    *(short *)(in_r12 + in_lr * 4) =
         (short)((int)sVar1 * (int)*(short *)(unaff_r9 + in_lr * 4) >> 0xf);
    in_lr = in_lr + 1;
    unaff_r4 = (short *)((int)unaff_r4 + unaff_r6);
    if (unaff_r5 == in_lr) break;
    unaff_r11 = (int)*unaff_r4 * (int)*unaff_r4 >> 0xf;
    param_3 = unaff_r10 - unaff_r11;
  }
  if (unaff_r5 < in_stack_00000034) {
    iVar4 = 0;
    iVar2 = unaff_r7 * unaff_r5 * 2;
    iVar5 = unaff_r5;
    iVar3 = iVar2;
    do {
      do {
        iVar5 = iVar5 + 1;
        *(short *)(param_2 + iVar2) =
             (short)((int)param_4 * (int)*(short *)(param_1 + iVar2) >> 0xf);
        iVar2 = iVar2 + unaff_r7 * 2;
      } while (in_stack_00000034 != iVar5);
      iVar4 = iVar4 + 1;
      iVar2 = iVar3 + 2;
      iVar5 = unaff_r5;
      iVar3 = iVar2;
    } while (iVar4 < unaff_r7);
  }
  return;
}


