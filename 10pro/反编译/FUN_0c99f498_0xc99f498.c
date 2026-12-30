// FUN_0c99f498 @ 0xc99f498  (thumb)

void FUN_0c99f498(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)func_0x0ca00c98();
    while (piVar1 != (int *)0x0) {
      *(undefined4 *)(*piVar1 + 0x38) = 0;
      piVar1 = (int *)func_0x0ca00fb8(param_1);
    }
    func_0x0ca003e8(param_1,0);
    func_0x0ca008d0(param_1);
    return;
  }
  return;
}


