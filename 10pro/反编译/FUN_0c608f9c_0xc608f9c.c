// FUN_0c608f9c @ 0xc608f9c  (thumb)

int FUN_0c608f9c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x14);
  if (param_2 < *(int *)(param_1 + 0x1c) - iVar2 >> 4) {
    iVar1 = 1;
  }
  else {
    iVar2 = (iVar2 - *(int *)(param_1 + 0x20) >> 4) + 5;
    if ((1000000 - param_2 < iVar2) ||
       (iVar1 = FUN_0c612564(param_1,param_2,0,iVar2,param_4), iVar1 == 0)) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0xc);
  }
  uVar3 = iVar2 + param_2 * 0x10;
  if (*(uint *)(iVar4 + 4) < uVar3) {
    *(uint *)(iVar4 + 4) = uVar3;
  }
  return iVar1;
}


