/* globoff @ 0xc123fe4 */

void globoff(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *unaff_r4;
  
  uVar1 = uRam0c124018;
  piVar2 = unaff_r4;
  do {
    piVar2 = (int *)*piVar2;
    if (piVar2 == param_2) {
      *(int **)(param_1 + 0xb4) = unaff_r4;
      *(int **)(param_1 + 0xb8) = param_2;
      *(undefined4 *)(param_1 + 0x54) = uVar1;
      *(undefined4 *)(param_1 + 0xe4) = 0;
      *param_2 = param_1 + 0xb4;
      unaff_r4[1] = param_1 + 0xb4;
      return;
    }
  } while ((int *)param_1 != piVar2 + -0x2d);
  return;
}

