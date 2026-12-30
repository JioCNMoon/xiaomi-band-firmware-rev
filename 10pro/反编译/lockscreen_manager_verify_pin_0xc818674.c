// lockscreen_manager_verify_pin @ 0xc818674  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lockscreen_manager_verify_pin(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c7d69e4();
  piVar2 = (int *)*param_1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x3ff;
  }
  if (*(code **)(*piVar2 + 0xac) == _FUN_0c8186a4) {
    piVar2[0x76] = iVar1 >> 10;
    return;
  }
  (**(code **)(*piVar2 + 0xac))(piVar2);
  return;
}


