// FUN_0c67f2c8 @ 0xc67f2c8  (thumb)

void FUN_0c67f2c8(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_0ca4ef40(6,0,0x2cc5fbac,0x2cc5fa10,0x2cdcd73c);
  if ((param_2 != 0) && (uVar1 = func_0x0c596478(param_2), 3 < uVar1)) {
    uVar2 = func_0x0c597210(param_2,3);
    func_0x0c5964a8(uVar2,0xc67f33d);
    FUN_0c682ae8(uVar2,0);
  }
  piVar3 = *(int **)(param_1 + 0x48);
  if (piVar3 != (int *)0x0) {
    *(undefined1 *)(piVar3 + 4) = 0;
    if (*piVar3 != 0) {
      FUN_0c673644(*piVar3,param_2,param_3);
      *piVar3 = 0;
    }
    func_0x0c596b38(piVar3);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}


