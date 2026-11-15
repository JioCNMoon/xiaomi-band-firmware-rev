/* focus_total_label @ 0xc2d3420 */

undefined4 focus_total_label(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r6;
  
  if (*unaff_r6 == 1) {
    if (*(int *)(unaff_r4 + 0x1a8) < 4) {
      iVar1 = (**(code **)(**(int **)(unaff_r4 + 0x18) + 0x1c))(*(int **)(unaff_r4 + 0x18),4);
      if (iVar1 != 0) {
        uVar2 = uRam0c2d3470;
        if (iVar1 == -0xe) {
          uVar2 = uRam0c2d346c;
        }
        func_0x0c2d327c(*(undefined4 *)(unaff_r4 + 4),uVar2);
        return 0;
      }
      *(undefined4 *)(unaff_r4 + 0x1a8) = 4;
    }
    *unaff_r6 = 0;
  }
  return 0;
}

