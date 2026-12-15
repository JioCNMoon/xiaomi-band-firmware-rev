// FUN_0c6d82f0 @ 0xc6d82f0  (thumb)

void FUN_0c6d82f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_2 != 0x12) {
    return;
  }
  piVar3 = *(int **)(param_1 + 0x44);
  if (piVar3 != (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc6eebc,0x2cc6f35c,0x2cdd2bb8);
    if (*piVar3 != 0) {
      iVar1 = FUN_0c89e7cc();
      if (iVar1 != 0) {
        uVar2 = FUN_0ca41974(0x2cc6e76c);
        FUN_0c5f97ec(iVar1,uVar2);
      }
      iVar1 = piVar3[1];
      if (iVar1 != 0) {
        uVar2 = FUN_0ca41974(0x2cc6f320);
        func_0x0c595c20(iVar1,uVar2);
        (*(code *)0x1c02cdb5)(piVar3[1]);
        return;
      }
    }
  }
  return;
}


