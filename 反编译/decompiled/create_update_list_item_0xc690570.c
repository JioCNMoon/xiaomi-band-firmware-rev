/* create_update_list_item @ 0xc690570 */

void create_update_list_item(code *param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  int unaff_r4;
  int *unaff_r5;
  short *unaff_r6;
  int unaff_r7;
  int iVar2;
  int in_r12;
  undefined8 uVar3;
  
  uVar3 = (*param_1)();
  puVar1 = (uint *)((ulonglong)uVar3 >> 0x20);
  for (; *(int *)(param_3 + in_r12 * 4) =
              param_4 + (unaff_r7 >> 0xf) + *(int *)(param_3 + in_r12 * 4),
      unaff_r4 < *(int *)((int)uVar3 + 0x784); unaff_r4 = unaff_r4 + 1) {
    puVar1 = puVar1 + 1;
    iVar2 = unaff_r5[1];
    *(int *)(param_3 + iVar2 * 4) =
         (int)*unaff_r6 * ((int)*puVar1 >> 0xf) +
         ((int)((int)*unaff_r6 * (*puVar1 & 0x7fff) + 0x4000) >> 0xf) +
         *(int *)(param_3 + iVar2 * 4);
    param_4 = (int)unaff_r6[0xa0] * ((int)*puVar1 >> 0xf);
    in_r12 = unaff_r5[0xa1];
    unaff_r7 = (int)unaff_r6[0xa0] * (*puVar1 & 0x7fff) + 0x4000;
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + 1;
  }
  return;
}

