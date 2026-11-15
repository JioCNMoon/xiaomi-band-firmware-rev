/* expr @ 0xc168208 */

void expr(undefined4 param_1,undefined1 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_4 + 0xb);
  *(undefined1 *)(param_3 + 3) = param_2;
  *(undefined1 *)(param_3 + 4) = uVar1;
  *(undefined1 *)(param_3 + 5) = uVar1;
  *(undefined1 *)(param_3 + 6) = uVar1;
  *(undefined1 *)(param_3 + 7) = uVar1;
  return;
}

