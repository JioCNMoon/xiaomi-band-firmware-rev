/* scrollstart @ 0xc3eb80c */

void scrollstart(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  piVar1 = (int *)func_0x0c3eba78(uVar2);
  while (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1);
    func_0x0c3f06cc(piVar1);
    piVar1 = (int *)func_0x0c3eba78(uVar2);
  }
  return;
}

