// FUN_0c30e410 @ 0xc30e410  (thumb)

void FUN_0c30e410(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x50);
  while (iVar2 = iVar3, iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + -8);
    if (((*(byte *)(iVar2 + 8) & param_2) != 0) &&
       (bVar1 = *(byte *)(iVar2 + 8) & ~param_2, *(byte *)(iVar2 + 8) = bVar1, (bVar1 & 3) == 0)) {
      FUN_0c46a6f2((int *)(param_1 + 0x50),iVar2,param_3,0,param_4);
      FUN_0c070790(iVar2 + -8);
    }
  }
  return;
}


