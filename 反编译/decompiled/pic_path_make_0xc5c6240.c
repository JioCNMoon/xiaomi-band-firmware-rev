/* pic_path_make @ 0xc5c6240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pic_path_make(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *unaff_r4;
  
  piVar1 = (int *)(param_2 >> 0xc);
  if (param_4 != piVar1) {
    (**(code **)(*unaff_r4 + 0x40))();
    return;
  }
  iVar2 = *piVar1;
  if (*(code **)(iVar2 + 0xc) != _DAT_0c5c6288) {
    (**(code **)(iVar2 + 0xc))(piVar1);
    piVar1 = (int *)unaff_r4[9];
    iVar2 = *piVar1;
  }
  if (*(code **)(iVar2 + 8) == pcRam0c5c628c) {
    (**(code **)(*piRam0c5c6290 + 0x1c))(*(undefined1 *)(piVar1[1] + 0x2d));
    return;
  }
  (**(code **)(iVar2 + 8))(piVar1);
  return;
}

