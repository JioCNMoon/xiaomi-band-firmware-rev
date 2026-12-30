// FUN_0c5c57e8 @ 0xc5c57e8  (thumb)

undefined4 * FUN_0c5c57e8(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_0c5c52a8();
  param_1[1] = param_2;
  *param_1 = 0x2cd40a3c;
  param_1[4] = 0;
  piVar1 = (int *)FUN_0c689664(0x28);
  if (piVar1 != (int *)0x0) {
    FUN_0c5c5234();
  }
  iVar2 = *piVar1;
  param_1[2] = piVar1;
  if (*(code **)(iVar2 + 0x24) == (code *)&UNK_0c68516d) {
    piVar1[9] = (int)param_1;
  }
  else {
    (**(code **)(iVar2 + 0x24))(piVar1,param_1);
  }
  iVar2 = FUN_0c689664(0x38);
  if (iVar2 == 0) {
    param_1[3] = 0;
  }
  else {
    FUN_0c5c56c0();
    param_1[3] = iVar2;
    FUN_0c5c56e8(iVar2,param_1[2]);
  }
  return param_1;
}


