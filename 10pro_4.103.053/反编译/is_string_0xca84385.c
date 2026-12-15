// is_string @ 0xca84385  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int is_string(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r2;
  int iVar3;
  
  if (*param_1 < 0) {
    return -0x45;
  }
  iVar1 = func_0x0ca2a76c();
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)func_0x0ca40254();
  iVar3 = *piVar2;
  iVar1 = func_0x0ca26840(*param_1,2,extraout_r2,piVar2,param_4);
  if (iVar1 << 0x19 < 0) {
    piVar2 = (int *)func_0x0ca40254();
    *piVar2 = iVar3;
    if (iVar3 == 0xb) {
      return _LAB_0ca843f4;
    }
  }
  else {
    piVar2 = (int *)func_0x0ca40254();
    *piVar2 = iVar3;
  }
  piVar2 = (int *)func_0x0ca40254();
  if ((*piVar2 == 0x20) || (piVar2 = (int *)func_0x0ca40254(), *piVar2 == 0x68)) {
    return -0x50;
  }
  piVar2 = (int *)func_0x0ca40254();
  if (*piVar2 == 4) {
    return _LAB_0ca843f4;
  }
  return -0x4e;
}


