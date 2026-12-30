// FUN_0c39e334 @ 0xc39e334  (thumb)

void FUN_0c39e334(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = *(int **)(param_1 + 0x2a0);
  pcVar3 = *(code **)(*piVar2 + 0xc);
  uVar1 = FUN_0c3b3db4(param_2);
  (*pcVar3)(piVar2,uVar1);
  return;
}


