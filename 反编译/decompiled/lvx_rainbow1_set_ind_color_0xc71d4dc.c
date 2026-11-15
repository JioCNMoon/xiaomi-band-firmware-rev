/* lvx_rainbow1_set_ind_color @ 0xc71d4dc */

void lvx_rainbow1_set_ind_color(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(param_2 + unaff_r4) = *(undefined1 *)(param_3 + unaff_r7);
  cVar1 = *(char *)(param_3 + unaff_r6);
  *(int *)(param_4 + unaff_r6) = (int)cVar1;
  *(int *)(unaff_r7 + unaff_r5) = (int)cVar1;
  cVar1 = *(char *)(*(char *)(param_2 * 2) * 2);
  iVar3 = (int)cVar1;
  *(char *)(param_3 + *(char *)(param_2 * 2)) = cVar1;
  uVar2 = (undefined1)*(undefined4 *)(param_2 + iVar3);
  *(undefined1 *)(unaff_r5 + unaff_r7) = uVar2;
  *(char *)(iVar3 + unaff_r6) = cVar1;
  *(undefined1 *)(unaff_r7 + param_4) = uVar2;
  *(char *)(iVar3 + unaff_r7) = cVar1;
  iVar3 = iRam00000013;
  func_0x0c6428cc(*(undefined4 *)(iRam00000013 + 4));
  *(undefined4 *)(iVar3 + 4) = 0;
  func_0x0c710fd4(iVar3);
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 0x21c) = 0;
  func_0x0c5f9d44(iVar3);
  iRam00000013 = 0;
  return;
}

