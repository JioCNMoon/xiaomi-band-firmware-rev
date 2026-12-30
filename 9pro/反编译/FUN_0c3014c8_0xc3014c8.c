// FUN_0c3014c8 @ 0xc3014c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3014c8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0xc) == 0) {
        FUN_0c06b0e8(4,_FUN_0c301534,0x2c6f1d8c);
        iVar2 = -0x1e;
      }
      else if (*(code **)(iVar2 + 0x1c) == (code *)0x0) {
        FUN_0c06b0e8(4,0x2c6f0f04,0x2c6f1d8c);
        iVar2 = -0x26;
      }
      else {
        iVar2 = (**(code **)(iVar2 + 0x1c))();
        if (-1 < iVar2) {
          return 0;
        }
      }
      goto LAB_0c301486;
    }
    FUN_0c06b0e8(4,0x2c6f0ec3,0x2c6f1d8c);
  }
  iVar2 = -0x16;
LAB_0c301486:
  FUN_0c06b0e8(4,0x2c6f0f45,0x2c6f1c7c,iVar2);
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar1 = -iVar2;
  return 0xffffffff;
}


