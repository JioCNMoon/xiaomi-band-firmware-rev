// FUN_0c341b4c @ 0xc341b4c  (thumb)

void FUN_0c341b4c(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    if ((param_1[2] == 0) || (pcVar2 = *(code **)(param_1[2] + 8), pcVar2 == (code *)0x0)) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6fdff7,0x2c704e2b);
      }
    }
    else {
      (*pcVar2)();
    }
    puVar3 = (undefined4 *)*param_1;
    FUN_0c070790(param_1);
    *puVar3 = 0;
  }
  return;
}


