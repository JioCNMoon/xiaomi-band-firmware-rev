// FUN_0c4ccb62 @ 0xc4ccb62  (thumb)

void FUN_0c4ccb62(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c4cb6e0();
  iVar1 = (**(code **)(iRam200eb688 + 0xc))(param_1);
  iVar2 = *(int *)(param_1 + 0x3c);
  if ((iVar2 != 0) && (iVar1 != 0)) {
    func_0x0c4c8a30();
    FUN_0c4cc604(iVar1,iVar2);
  }
  return;
}


