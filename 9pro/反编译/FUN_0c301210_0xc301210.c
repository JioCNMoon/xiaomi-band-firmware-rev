// FUN_0c301210 @ 0xc301210  (thumb)

undefined4 FUN_0c301210(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 == (int *)0x0) {
    FUN_0c064b8a(0x2c6f0da3,0x1d8,0);
  }
  pcVar3 = *(code **)(*(int *)(*piVar2 + 4) + 0xc);
  if (pcVar3 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*pcVar3)();
  }
  return uVar1;
}


