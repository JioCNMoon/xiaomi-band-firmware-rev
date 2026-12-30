// FUN_0c24e910 @ 0xc24e910  (thumb)

void FUN_0c24e910(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = 0x2cb31d9c;
    iVar1 = iVar2;
  }
  else {
    iVar2 = 0x2cc18cc4;
    iVar1 = *(int *)(param_1 + 0xc);
  }
  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar4 == 0) {
    iVar4 = 0x2cb31d9c;
  }
  if (iVar3 == 0) {
    iVar3 = 0x2cb31d9c;
  }
  iVar1 = FUN_0c240e3c(param_3,0x2cb43948,param_1,iVar1,iVar2,iVar4,iVar3,param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_0c241278(param_1 + 0x18,param_3), iVar1 == 0)) {
    FUN_0c240ccc(param_3,0x2cb66f84,2);
    return;
  }
  return;
}


