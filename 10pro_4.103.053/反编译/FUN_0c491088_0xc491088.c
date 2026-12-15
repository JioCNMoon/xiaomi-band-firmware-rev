// FUN_0c491088 @ 0xc491088  (thumb)

int FUN_0c491088(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x31) {
    piVar2 = (int *)FUN_0c49065c(param_1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xe4))(piVar2,0x10,param_3,*(code **)(*piVar2 + 0xe4),param_4);
    }
    iVar1 = FUN_0c4364f0(param_1,param_2);
    if (iVar1 == 0) {
      for (piVar2 = (int *)param_2[8]; piVar2 != param_2 + 7; piVar2 = (int *)piVar2[1]) {
        FUN_0c4903e8(param_1,piVar2[2]);
      }
      if (param_2[0x2b] != 0) {
        if (param_2[0x2c] != 0) {
          func_0x0c596bb0();
          param_2[0x2c] = 0;
        }
        param_2[0x2b] = 0;
      }
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


