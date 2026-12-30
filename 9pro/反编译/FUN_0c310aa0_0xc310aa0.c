// FUN_0c310aa0 @ 0xc310aa0  (thumb)

void FUN_0c310aa0(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  
  for (piVar1 = *(int **)(*piRam200d4e84 + 0x10);
      (piVar1 != (int *)0x0 &&
      ((((param_1 != 0 && (*piVar1 != param_1)) || ((param_2 != 0 && (piVar1[1] != param_2)))) ||
       (*(byte *)(piVar1 + 3) != param_3)))); piVar1 = (int *)piVar1[-2]) {
  }
  return;
}


