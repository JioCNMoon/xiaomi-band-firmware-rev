// FUN_0c818a64 @ 0xc818a64  (thumb)

void FUN_0c818a64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != param_1 + 0x10) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      (**(code **)(*(int *)(iVar1 + -4) + 8))(iVar1 + -4,param_1 + 0xc,5,param_2,param_4);
      bVar3 = iVar2 != param_1 + 0x10;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    } while (bVar3);
  }
  return;
}


