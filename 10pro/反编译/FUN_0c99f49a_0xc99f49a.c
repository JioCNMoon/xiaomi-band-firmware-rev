// FUN_0c99f49a @ 0xc99f49a  (thumb)

void FUN_0c99f49a(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0ca00c98();
  while (piVar1 != (int *)0x0) {
    *(undefined4 *)(*piVar1 + 0x38) = 0;
    piVar1 = (int *)func_0x0ca00fb8(param_1);
  }
  func_0x0ca003e8(param_1,0);
  func_0x0ca008d0(param_1);
  return;
}


