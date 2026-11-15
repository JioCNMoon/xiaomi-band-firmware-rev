/* Fm @ 0xc14831c */

void Fm(int *param_1)

{
  int iVar1;
  int unaff_r4;
  
  if (param_1 != (int *)0x0) {
    do {
      while (iVar1 = *param_1, *(int *)(unaff_r4 + 0x88) = iVar1, iVar1 != 0) {
        *param_1 = 0;
        func_0x0c14801c();
        param_1 = *(int **)(unaff_r4 + 0x88);
        if (param_1 == (int *)0x0) goto LAB_0c148336;
      }
      *(undefined4 *)(unaff_r4 + 0x8c) = 0;
      *param_1 = 0;
      func_0x0c14801c();
      param_1 = *(int **)(unaff_r4 + 0x88);
    } while (param_1 != (int *)0x0);
  }
LAB_0c148336:
  func_0x0c12a51c(unaff_r4 + 0x70);
  func_0x0c12a504(unaff_r4 + 0x78);
  return;
}

