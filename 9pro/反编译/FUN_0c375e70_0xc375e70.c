// FUN_0c375e70 @ 0xc375e70  (thumb)

void FUN_0c375e70(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = FUN_0c375cb0();
  if (param_2 == iVar1) {
    FUN_0c064b80();
  }
  do {
    iVar2 = FUN_0c375cb0(param_1,iVar1,param_3);
    bVar3 = iVar1 != iVar2;
    iVar1 = iVar2;
  } while (bVar3);
  return;
}


