/* BFkh @ 0xc10775c */

undefined4 BFkh(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (*(int **)(param_1 + 0x14) == (int *)0x0) {
    func_0x0c1241d4(uRam0c107784,0x221,0);
  }
  else {
    pcVar2 = *(code **)(*(int *)(**(int **)(param_1 + 0x14) + 4) + 0x10);
    if (pcVar2 != (code *)0x0) {
      uVar1 = (*pcVar2)();
      return uVar1;
    }
  }
  return 0xffffffda;
}

