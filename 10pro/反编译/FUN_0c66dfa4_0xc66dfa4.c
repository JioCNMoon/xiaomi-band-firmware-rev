// FUN_0c66dfa4 @ 0xc66dfa4  (thumb)

void FUN_0c66dfa4(int param_1,undefined1 param_2,undefined2 *param_3,int param_4)

{
  char cVar1;
  code *unaff_r4;
  int unaff_r7;
  undefined2 in_r12;
  int in_lr;
  char in_ZR;
  
  while( true ) {
    *(undefined1 *)(param_3 + 1) = param_2;
    *param_3 = in_r12;
    if ((in_ZR != '\0') || ((param_1 - param_4 & 0xffffU) < 5)) break;
    cVar1 = *(char *)(param_4 + 2);
    *(undefined1 *)((int)param_3 + 3) = *(undefined1 *)(param_4 + 1);
    if (cVar1 != '\x03') {
      return;
    }
    param_2 = *(undefined1 *)(param_4 + 5);
    in_r12 = *(undefined2 *)(param_4 + 3);
    in_ZR = param_4 == in_lr;
    param_4 = param_4 + 5;
    param_3 = param_3 + 2;
  }
  (*unaff_r4)(0x5009,unaff_r7 + 4);
  return;
}


