// FUN_0c5e06e4 @ 0xc5e06e4  (thumb)

void FUN_0c5e06e4(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
  }
  else if (param_2 != (int *)0x0) {
    if (param_3 == (int *)0x0) {
      *param_2 = 0;
      return;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (param_1 == iVar1) {
      *param_2 = 0;
    }
    else {
      iVar3 = 0;
      iVar2 = iVar1;
      do {
        iVar2 = *(int *)(iVar2 + 4);
        iVar3 = iVar3 + 1;
      } while (param_1 != iVar2);
      if (iVar3 == 0) {
        *param_2 = 0;
        *param_3 = 0;
        return;
      }
      iVar3 = 0;
      do {
        iVar1 = *(int *)(iVar1 + 4);
        iVar3 = iVar3 + 1;
      } while (iVar2 != iVar1);
      *param_3 = iVar3;
      iVar1 = report_screen_on_count_power_event(iVar3 * 0x84);
      *param_2 = iVar1;
      if (iVar1 != 0) {
        iVar2 = *(int *)(param_1 + 4);
        if (param_1 == iVar2) {
          return;
        }
        iVar3 = 0;
        while( true ) {
          func_0x0c4c8db0(iVar1 + iVar3,iVar2 + 8,0x84);
          iVar2 = *(int *)(iVar2 + 4);
          iVar3 = iVar3 + 0x84;
          if (param_1 == iVar2) break;
          iVar1 = *param_2;
        }
        return;
      }
    }
    goto LAB_0c5e0754;
  }
  if (param_3 == (int *)0x0) {
    return;
  }
LAB_0c5e0754:
  *param_3 = 0;
  return;
}


