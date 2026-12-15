// FUN_0c67f234 @ 0xc67f234  (thumb)

void FUN_0c67f234(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_0ca4ef40(6,0,0x2cc5fb64,0x2cc5fa10,0x2cdcd7dc);
  if ((param_2 != 0) && (uVar1 = func_0x0c596478(param_2), 5 < uVar1)) {
    uVar2 = func_0x0c597210(param_2,5);
    FUN_0c682ad4(uVar2,0);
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


