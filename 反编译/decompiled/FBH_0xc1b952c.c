/* FBH @ 0xc1b952c */

void FBH(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  
  do {
    *param_3 = param_2 + -1;
    iVar2 = unaff_r4;
    if (param_2 + -1 < 1) {
      func_0x0c1b8234();
    }
    do {
      unaff_r4 = unaff_r5;
      if ((0xfffffff4 < *(uint *)(iVar2 + 0x14)) &&
         (iVar1 = **(int **)(iVar2 + 0x10) + -1, **(int **)(iVar2 + 0x10) = iVar1, iVar1 < 1)) {
        func_0x0c1b8234();
      }
      if ((0xfffffff4 < *(uint *)(iVar2 + 0x1c)) &&
         (iVar1 = **(int **)(iVar2 + 0x18) + -1, **(int **)(iVar2 + 0x18) = iVar1, iVar1 < 1)) {
        func_0x0c1b8234();
      }
      (**(code **)(unaff_r6 + 4))();
      unaff_r5 = *(int *)(unaff_r4 + 4);
      iVar2 = unaff_r8;
      if (unaff_r4 == unaff_r8) {
        do {
          unaff_r8 = iVar2 + 8;
          if (unaff_r11 == unaff_r8) {
            if ((0xfffffff4 < *(uint *)(unaff_r10 + 0x1c)) &&
               (iVar2 = **(int **)(unaff_r10 + 0x18) + -1, **(int **)(unaff_r10 + 0x18) = iVar2,
               iVar2 < 1)) {
              func_0x0c1b8234();
            }
            (**(code **)(unaff_r6 + 4))();
            return;
          }
          unaff_r4 = *(int *)(iVar2 + 0xc);
          unaff_r5 = *(int *)(unaff_r4 + 4);
          iVar2 = unaff_r8;
        } while (unaff_r4 == unaff_r8);
      }
      param_3 = *(int **)(unaff_r4 + 8);
      iVar2 = unaff_r4;
    } while (*(uint *)(unaff_r4 + 0xc) < 0xfffffff5);
    param_2 = *param_3;
  } while( true );
}

