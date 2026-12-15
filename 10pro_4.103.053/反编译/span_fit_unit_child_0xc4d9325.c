// span_fit_unit_child @ 0xc4d9325  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void span_fit_unit_child(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int *piVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c4c0ef4(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    func_0x0c4c107c(param_2,uVar1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 3;
    uVar1 = extraout_r1;
  }
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    if (*(code **)(*piVar2 + 4) != _DAT_0c4d9380) {
      (**(code **)(*piVar2 + 4))(piVar2);
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    *piVar2 = _DAT_0c4d9384;
    func_0x0c4c1044(piVar2[2],uVar1,piVar2[4],piVar2[5]);
    func_0x0c9c1eac(piVar2,0x20);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


