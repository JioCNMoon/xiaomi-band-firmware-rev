// FUN_0c1c098c @ 0xc1c098c  (thumb)

byte FUN_0c1c098c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (int *)0x0) goto LAB_0c1c09b2;
  param_1 = (int *)**(int **)(param_2 + 4);
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 1;
    }
    if (param_1[4] != 0) break;
LAB_0c1c09b2:
    param_1 = (int *)*param_1;
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  (*(code *)param_1[4])(param_1,param_2,param_3,(code *)param_1[4],param_4);
  return ~*(byte *)(param_2 + 0x18) & 1;
}


