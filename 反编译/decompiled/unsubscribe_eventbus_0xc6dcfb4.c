/* unsubscribe_eventbus @ 0xc6dcfb4 */

void unsubscribe_eventbus(uint *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r6;
  char in_NG;
  
  if (in_NG == '\0') {
    *param_1 = 1 << (param_3 & 0xff) | unaff_r6;
    *(int *)(param_2 + 8) = unaff_r4;
    *(int *)(param_2 + 0xc) = param_4;
    *(int *)(*(int *)(unaff_r4 + 0xc) + 8) = param_2;
    *(int *)(unaff_r4 + 0xc) = param_2;
  }
  else {
    do {
      if (*(uint *)(param_2 + 4) <= *(uint *)(param_4 + 4)) break;
      param_4 = *(int *)(param_4 + 0xc);
    } while (unaff_r4 != param_4);
    iVar1 = *(int *)(param_4 + 8);
    *(int *)(param_2 + 8) = iVar1;
    *(int *)(param_2 + 0xc) = param_4;
    *(int *)(iVar1 + 0xc) = param_2;
    *(int *)(param_4 + 8) = param_2;
  }
  return;
}

