// FUN_0c97b6c8 @ 0xc97b6c8  (thumb)

int FUN_0c97b6c8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int unaff_r4;
  int in_r12;
  int in_lr;
  
  while( true ) {
    in_lr = in_lr + 1;
    if (((*(int *)(in_r12 + 4) == param_2) && (*(int *)(in_r12 + 8) == param_3)) &&
       (*(int *)(in_r12 + 0xc) == param_4)) break;
    in_r12 = in_r12 + 0x20;
    if (unaff_r4 == in_lr) {
      return 0;
    }
  }
  return in_r12;
}


