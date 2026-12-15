// FUN_0c38f104 @ 0xc38f104  (thumb)

void FUN_0c38f104(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  unaff_r4[0x19] = unaff_r6;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x0c596e20(*(int *)(param_1 + 0x10),&UNK_0c38f159,param_1,param_4,param_4,*unaff_r4 + -3,
                      unaff_r5 + -0xcc >> 9);
      *(undefined1 *)(param_1 + 0x20) = 0;
    }
    return;
  }
  return;
}


