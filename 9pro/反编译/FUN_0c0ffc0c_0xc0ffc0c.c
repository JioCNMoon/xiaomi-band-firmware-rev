// FUN_0c0ffc0c @ 0xc0ffc0c  (thumb)

int FUN_0c0ffc0c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (param_2 < *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) >> 4) {
    iVar1 = 1;
  }
  else {
    iVar1 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 5;
    if ((1000000 - param_2 < iVar1) ||
       (iVar1 = FUN_0c0fda1c(param_1,param_2,0,iVar1,param_4), iVar1 == 0)) {
      return 0;
    }
  }
  uVar2 = *(int *)(param_1 + 0xc) + param_2 * 0x10;
  if (*(uint *)(iVar3 + 4) < uVar2) {
    *(uint *)(iVar3 + 4) = uVar2;
  }
  return iVar1;
}


