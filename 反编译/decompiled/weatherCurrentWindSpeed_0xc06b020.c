/* weatherCurrentWindSpeed @ 0xc06b020 */

void weatherCurrentWindSpeed(short param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  int *unaff_r6;
  short unaff_r7;
  int iVar2;
  
  iVar2 = (int)*(short *)(param_3 + unaff_r4 * 2);
  iVar1 = (int)*(short *)(param_3 + unaff_r5 * 2);
  iVar1 = (int)(short)((ulonglong)
                       ((longlong)(*(short *)(param_3 + (unaff_r5 + 1) * 2) - iVar1) * 0x199a) >>
                      0x10) * (int)(short)(param_1 + 1) + iVar1;
  *unaff_r6 = ((int)(short)((ulonglong)
                            ((longlong)(*(short *)(param_3 + (unaff_r4 + 1) * 2) - iVar2) * 0x199a)
                           >> 0x10) * (int)(short)(unaff_r7 * 2 + 1) + iVar2) - iVar1;
  unaff_r6[1] = iVar1;
  return;
}

