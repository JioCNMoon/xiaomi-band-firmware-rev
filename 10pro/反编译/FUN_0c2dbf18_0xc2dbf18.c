// FUN_0c2dbf18 @ 0xc2dbf18  (thumb)

undefined4 FUN_0c2dbf18(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    uVar2 = 0xffffffe8;
  }
  else if ((*(int *)(param_1 + 0x68) == 0) ||
          (((**(code **)(iRam200c9e14 + 0x10))(), uRam200c9e1c < 2 ||
           (*(int *)(param_1 + 0x80) == -0x2483d8ee)))) {
    uVar2 = FUN_0c2d731c(param_1);
    if (((*(int *)(param_1 + 0x68) != 0) &&
        ((**(code **)(iRam200c9e14 + 0x18))(*(int *)(param_1 + 0x68)), *(int *)(param_1 + 0x68) != 0
        )) && (*(code **)(iRam200c9e14 + 0xc) != (code *)0x0)) {
      (**(code **)(iRam200c9e14 + 0xc))();
    }
    if (iRam200c9e18 != 0) {
      (**(code **)(iRam200c9e14 + 0x10))();
    }
    iVar1 = iRam200c9e18;
    if (iRam200c9e48 == param_1) {
      iRam200c9e48 = *(int *)(param_1 + 0x78);
    }
    if (*(int *)(param_1 + 0x7c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x78) = *(undefined4 *)(param_1 + 0x78);
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
    }
    iRam200c9e44 = iRam200c9e44 + -1;
    if (iVar1 != 0) {
      (**(code **)(iRam200c9e14 + 0x18))();
    }
    FUN_0c2d1c10(0x200c9dd0,param_1);
  }
  else {
    uVar2 = 0xfffffff6;
  }
  return uVar2;
}


