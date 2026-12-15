// snap_breath_reminder_btn_cb_2 @ 0xc3dafa0  (thumb)

void snap_breath_reminder_btn_cb_2(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c3a094c(param_2);
  if (iVar1 != 0) {
    return;
  }
  piVar2 = (int *)FUN_0c9c1e5c(0xc);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = 0;
    piVar2[2] = 0;
    *piVar2 = (int)(piVar2 + 1);
    if (param_2 != 0) {
      *(int **)(param_2 + 4) = piVar2;
      return;
    }
    FUN_0ca4ef74(3,0x2cc0aedc);
    return;
  }
  FUN_0ca4ef74(3,0x2cc1a244);
  return;
}


