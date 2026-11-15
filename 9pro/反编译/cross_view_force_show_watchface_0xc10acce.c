// cross_view_force_show_watchface @ 0xc10acce  (thumb)

int cross_view_force_show_watchface(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    if ((*(int *)(param_1 + 0x20) <= iVar2) ||
       (piVar1 = (int *)(iVar2 * 0xc + *(int *)(param_1 + 0x48)), param_3 < piVar1[1])) {
      return 0;
    }
    if ((param_3 < piVar1[2]) && (param_2 = param_2 + -1, param_2 == 0)) break;
    iVar2 = iVar2 + 1;
  }
  return *piVar1 + 0x10;
}


