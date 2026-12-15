// FUN_0c67fc64 @ 0xc67fc64  (thumb)

int FUN_0c67fc64(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int *piVar3;
  undefined4 unaff_r5;
  
  uVar2 = 0x2cc5fa10;
  FUN_0ca4ef40(6,0,0x2cc5fe0c,0x2cc5fa10,0x2cdcd724);
  iVar1 = FUN_0c68120c(param_1,0x2cdcd8c0);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c67fb30(param_2);
  piVar3 = *(int **)(param_1 + 0x48);
  if (piVar3 != (int *)0x0) {
    if (*piVar3 == 0) {
      iVar1 = FUN_0c6735dc();
      *piVar3 = iVar1;
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0xc))(iVar1,&UNK_0c6811a9,param_2,piVar3,uVar2,unaff_r4,unaff_r5);
        (**(code **)(*piVar3 + 0x10))(*piVar3,&UNK_0c681195,param_2,piVar3);
        (**(code **)(*piVar3 + 0x14))(*piVar3,&UNK_0c681171,param_2,piVar3);
        *(undefined1 *)(piVar3 + 4) = 1;
        return 1;
      }
    }
    else {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 0;
}


