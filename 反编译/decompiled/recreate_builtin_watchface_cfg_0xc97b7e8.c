/* recreate_builtin_watchface_cfg @ 0xc97b7e8 */

int recreate_builtin_watchface_cfg(int param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  int iVar1;
  int in_r12;
  int in_lr;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      return param_1;
    }
    do {
      iVar1 = in_r12;
      param_1 = iVar1 + 0x48;
      if (unaff_r4 == in_lr) {
        return 0;
      }
      in_lr = in_lr + 1;
      in_r12 = param_1;
    } while ((*(int *)(iVar1 + 0x4c) != param_2) || (*(int *)(iVar1 + 0x50) != param_3));
    in_ZR = *(int *)(iVar1 + 0x54) == param_4;
  } while( true );
}

