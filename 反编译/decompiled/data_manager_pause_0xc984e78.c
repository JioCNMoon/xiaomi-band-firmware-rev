/* data_manager_pause @ 0xc984e78 */

void data_manager_pause(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r8;
  int unaff_r11;
  int in_r12;
  int in_lr;
  
code_r0x0c984e7a:
  *param_1 = param_4;
  iVar1 = *(int *)(in_lr + 0x14) + -1;
  *(int *)(in_lr + 0x14) = iVar1;
  if ((*(int *)(unaff_r11 + 8) <= in_r12) || (iVar1 < 1)) {
    return;
  }
  do {
    iVar2 = 0;
    param_1 = *(int **)(in_lr + 0xc);
    do {
      iVar2 = iVar2 + 1;
      if (*param_1 == *(int *)(*(int *)(unaff_r11 + 4) + in_r12 * 4)) {
        param_4 = (*(int **)(in_lr + 0xc))[iVar1 + unaff_r8];
        in_r12 = in_r12 + 1;
        goto code_r0x0c984e7a;
      }
      param_1 = param_1 + 1;
    } while (iVar2 != iVar1);
    in_r12 = in_r12 + 1;
    if (*(int *)(unaff_r11 + 8) <= in_r12) {
      return;
    }
  } while( true );
}

