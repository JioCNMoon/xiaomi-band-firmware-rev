// FUN_0c97b770 @ 0xc97b770  (thumb)

int FUN_0c97b770(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  int in_r12;
  int iVar1;
  int in_lr;
  
  do {
    iVar1 = in_r12;
    in_r12 = iVar1 + 0x48;
    if (unaff_r4 == in_lr) {
      return 0;
    }
    in_lr = in_lr + 1;
  } while (((*(int *)(iVar1 + 0x4c) != param_2) || (*(int *)(iVar1 + 0x50) != param_3)) ||
          (*(int *)(iVar1 + 0x54) != param_4));
  return in_r12;
}


