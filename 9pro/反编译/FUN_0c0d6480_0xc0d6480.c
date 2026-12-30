// FUN_0c0d6480 @ 0xc0d6480  (thumb)

void FUN_0c0d6480(int param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r6;
  int *unaff_r7;
  int iVar6;
  int iVar7;
  int *in_lr;
  
  while( true ) {
    *(undefined1 *)(unaff_r6 + 4) = *(undefined1 *)(param_1 + param_2);
    *(undefined1 *)(unaff_r6 + 2) =
         *(undefined1 *)(param_1 + ((uint)((param_4 + unaff_r4) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r6 + 3) =
         *(undefined1 *)(param_1 + ((uint)((param_4 - unaff_r4) * 0x10) >> 0x16));
    if ((int *)*unaff_r7 == in_lr) break;
    in_lr = in_lr + 1;
    unaff_r6 = *in_lr + unaff_r7[0x30];
    param_4 = param_3[4] * 0x16a1 + (*param_3 + 0x10) * 0x2000;
    iVar3 = (*param_3 + 0x10) * 0x2000 + param_3[4] * -0x2d42;
    iVar6 = param_3[5];
    iVar5 = param_4 + param_3[2] * 0x2731;
    param_4 = param_4 + param_3[2] * -0x2731;
    iVar2 = param_3[1];
    iVar4 = (iVar2 + iVar6) * 0xbb6;
    iVar1 = param_3[3];
    iVar7 = iVar4 + (iVar2 + iVar1) * 0x2000;
    iVar2 = (iVar2 - iVar1) - iVar6;
    *(undefined1 *)(*in_lr + unaff_r7[0x30]) =
         *(undefined1 *)(unaff_r7[1] + ((uint)((iVar5 + iVar7) * 0x10) >> 0x16));
    param_1 = unaff_r7[1];
    unaff_r4 = iVar4 + (iVar6 - iVar1) * 0x2000;
    *(undefined1 *)(unaff_r6 + 5) =
         *(undefined1 *)(param_1 + ((uint)((iVar5 - iVar7) * 0x10) >> 0x16));
    *(undefined1 *)(unaff_r6 + 1) =
         *(undefined1 *)(param_1 + ((uint)((iVar3 + iVar2 * 0x2000) * 0x10) >> 0x16));
    param_2 = (uint)((iVar3 + iVar2 * -0x2000) * 0x10) >> 0x16;
    param_3 = param_3 + 6;
  }
  return;
}


