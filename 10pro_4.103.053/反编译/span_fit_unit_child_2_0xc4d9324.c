// span_fit_unit_child_2 @ 0xc4d9324  (thumb)

void span_fit_unit_child_2(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int *piVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0c4c0ef4(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    FUN_0c4c107c(param_2,uVar1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 3;
    uVar1 = extraout_r1;
  }
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    if (*(code **)(*piVar2 + 4) != (code *)0xc4d911d) {
      (**(code **)(*piVar2 + 4))(piVar2);
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    *piVar2 = 0x2cdb490c;
    FUN_0c4c1044(piVar2[2],uVar1,piVar2[4],piVar2[5]);
    FUN_0c9c1eac(piVar2,0x20);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


