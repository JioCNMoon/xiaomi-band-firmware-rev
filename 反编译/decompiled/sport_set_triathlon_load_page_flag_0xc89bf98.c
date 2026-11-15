/* sport_set_triathlon_load_page_flag @ 0xc89bf98 */

/* WARNING: Removing unreachable block (ram,0x0c89bf94) */

void sport_set_triathlon_load_page_flag
               (undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int *piVar2;
  
  *param_4 = param_3 + -1;
  if (param_3 == 0) {
    (**(code **)(*unaff_r5 + 8))();
    func_0x0c15cab4();
  }
  piVar2 = *(int **)(unaff_r4 + 8);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    func_0x0c15cab4(piVar2);
    func_0x0c6888b8();
    return;
  }
  func_0x0c6888b8();
  return;
}

