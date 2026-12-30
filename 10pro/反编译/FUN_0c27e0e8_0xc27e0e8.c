// FUN_0c27e0e8 @ 0xc27e0e8  (thumb)

int FUN_0c27e0e8(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_1c;
  
  piVar5 = *(int **)(param_2 + 0x14);
  uStack_1c = param_1;
  uVar1 = (**(code **)(param_2 + 0xc))(&uStack_1c);
  iVar4 = uVar1 - (uVar1 / *(uint *)(param_2 + 4)) * *(uint *)(param_2 + 4);
  iVar2 = piVar5[iVar4];
  piVar3 = piVar5 + iVar4;
  while (iVar2 != 0) {
    iVar2 = (**(code **)(param_2 + 0x10))(iVar2,&uStack_1c);
    if (iVar2 != 0) break;
    if (piVar3 + -1 < piVar5) {
      iVar4 = *(int *)(param_2 + 4) + 0x3fffffff;
      iVar2 = piVar5[iVar4];
      piVar3 = piVar5 + iVar4;
    }
    else {
      iVar2 = piVar3[-1];
      piVar3 = piVar3 + -1;
    }
  }
  iVar2 = *piVar3;
  if (iVar2 != 0) {
    iVar2 = iVar2 + 4;
  }
  return iVar2;
}


