// FUN_0c814fa0 @ 0xc814fa0  (thumb)

undefined4 * FUN_0c814fa0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_0c814b88();
  param_1[1] = param_2;
  *param_1 = 0x2cdeb7a4;
  param_1[4] = 0;
  piVar1 = (int *)FUN_0c9c1e5c(0x14);
  if (piVar1 != (int *)0x0) {
    FUN_0c814b14();
  }
  iVar2 = *piVar1;
  param_1[2] = piVar1;
  if (*(code **)(iVar2 + 0x24) == (code *)0xc814a4d) {
    piVar1[4] = (int)param_1;
  }
  else {
    (**(code **)(iVar2 + 0x24))(piVar1,param_1);
  }
  iVar2 = FUN_0c9c1e5c(8);
  if (iVar2 == 0) {
    param_1[3] = 0;
  }
  else {
    FUN_0c814e78();
    param_1[3] = iVar2;
    FUN_0c814e94(iVar2,param_1[2]);
  }
  return param_1;
}


