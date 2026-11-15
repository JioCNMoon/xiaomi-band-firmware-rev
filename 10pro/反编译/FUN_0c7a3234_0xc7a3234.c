// FUN_0c7a3234 @ 0xc7a3234  (FUN_0c3a2658)

undefined4 * FUN_0c7a3234(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  
  *param_1 = 0x2cda2c1c;
  if ((param_1[5] != 0) && (pcVar1 = *(code **)(param_1[5] + 4), pcVar1 != (code *)0x0)) {
    (*pcVar1)();
  }
  iVar2 = param_1[2];
  if (iVar2 != 0) {
    *(int *)param_1[3] = iVar2;
    *(undefined4 *)(iVar2 + 4) = param_1[3];
    param_1[2] = 0;
    param_1[3] = 0;
  }
  func_0x0c7ae1b8(param_1);
  return param_1;
}


