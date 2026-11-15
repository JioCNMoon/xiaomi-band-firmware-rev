/* fault_duration_ms @ 0xc376a00 */

void fault_duration_ms(undefined4 param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  undefined4 *unaff_r8;
  int unaff_r9;
  int in_lr;
  
  if (param_2 == in_lr) {
    *param_3 = param_4;
  }
  if (param_2 != in_lr) {
    param_3[1] = param_4;
  }
  *param_4 = in_lr;
  *(int **)(in_lr + 8) = param_4;
  uVar1 = *(undefined4 *)(unaff_r4 + 0x2c);
  uVar2 = *unaff_r8;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  func_0x0c36d9d8(uVar2,0x1d,uVar1);
  *(undefined4 *)(unaff_r4 + 0x23) = 0;
  *(undefined2 *)(unaff_r4 + 0x27) = 0;
  *(undefined1 *)(unaff_r4 + 0x21) = 0x58;
  *(undefined1 *)(unaff_r4 + 0x22) = 2;
  return;
}

