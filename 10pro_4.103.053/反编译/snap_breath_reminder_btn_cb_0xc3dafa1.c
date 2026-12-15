// snap_breath_reminder_btn_cb @ 0xc3dafa1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void snap_breath_reminder_btn_cb(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = func_0x0c3a094c(param_2);
  if (iVar1 != 0) {
    return;
  }
  piVar2 = (int *)func_0x0c9c1e5c(0xc);
  if (piVar2 == (int *)0x0) {
    func_0x0ca4ef74(3,_DAT_0c3dafe8);
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  *piVar2 = (int)(piVar2 + 1);
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a099c);
    return;
  }
  *(int **)(param_2 + 4) = piVar2;
  return;
}


