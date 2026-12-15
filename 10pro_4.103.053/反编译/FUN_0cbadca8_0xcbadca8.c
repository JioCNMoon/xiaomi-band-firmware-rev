// FUN_0cbadca8 @ 0xcbadca8  (thumb)

void FUN_0cbadca8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*piRam2014fb2c;
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    FUN_0cbadc3c();
    piVar2 = (int *)*piRam2014fb2c;
    iVar1 = *piVar2;
  }
  if (piVar2[4] != 0) {
    FUN_0cb602e0();
  }
  FUN_0cb7244c(0x2ce9d8fc);
  FUN_0cb79bf4(6,4);
  FUN_0cbb5f4c(*param_1);
  FUN_0cb605e0(param_1);
  piRam2014fb2c = (int *)0x0;
  return;
}


