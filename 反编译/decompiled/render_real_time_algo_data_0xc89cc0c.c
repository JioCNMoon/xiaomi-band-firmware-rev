/* render_real_time_algo_data @ 0xc89cc0c */

void render_real_time_algo_data(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int *piVar2;
  
  if ((unaff_r5 != (int *)0x0) && (iVar1 = unaff_r5[1], unaff_r5[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*unaff_r5 + 8))();
    func_0x0c15cab4();
  }
  piVar2 = *(int **)(unaff_r4 + 8);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c15cab4(piVar2);
    return;
  }
  return;
}

