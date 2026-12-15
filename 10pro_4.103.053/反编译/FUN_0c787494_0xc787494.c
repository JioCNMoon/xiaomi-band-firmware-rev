// FUN_0c787494 @ 0xc787494  (thumb)

void FUN_0c787494(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0c7873d4();
  *(undefined4 *)(param_1 + 0xc) = 0xc7874bd;
  *(int *)(param_1 + 0x10) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9403c,0x2cc93848,0x2cddf290);
    return;
  }
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar1 = (int *)FUN_0ca58054(0x14,0xc787471,param_1,param_4);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar1[2] = 0xc787471;
    piVar1[3] = param_1;
    *(undefined1 *)(piVar1 + 4) = 0;
    iVar3 = *(int *)(iVar2 + 0x10);
    *piVar1 = iVar2 + 0xc;
    piVar1[1] = iVar3;
    **(int **)(iVar2 + 0x10) = (int)piVar1;
    *(int **)(iVar2 + 0x10) = piVar1;
  }
  return;
}


