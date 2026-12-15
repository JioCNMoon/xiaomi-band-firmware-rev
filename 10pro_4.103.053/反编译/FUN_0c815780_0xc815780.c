// FUN_0c815780 @ 0xc815780  (thumb)

void FUN_0c815780(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[4];
  if (*(code **)(*param_1 + 0x44) != (code *)0xc8152b9) {
                    /* WARNING: Could not recover jumptable at 0x0c8157ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x44))(param_1,piVar3);
    return;
  }
  uVar1 = (**(code **)(*(int *)param_1[10] + 0x10))();
  if (*(code **)(*piVar3 + 0x10) == (code *)0xc8150bd) {
    uVar2 = 0x2ccadc9c;
  }
  else {
    uVar2 = (**(code **)(*piVar3 + 0x10))(piVar3);
  }
  FUN_0ca4ef40(6,0,0x2ccadcd8,0x2ccc1534,0x2ccadd04,uVar1,uVar2);
  if (piVar3 != (int *)param_1[10]) {
    (**(code **)(*(int *)param_1[10] + 0xc))();
    param_1[10] = (int)piVar3;
    if (*(code **)(*piVar3 + 8) != (code *)0xc8151dd) {
                    /* WARNING: Could not recover jumptable at 0x0c8157fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar3 + 8))(piVar3);
      return;
    }
  }
  return;
}


