// FUN_0c867698 @ 0xc867698  (thumb)

undefined4 FUN_0c867698(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c865c08(*(undefined4 *)(param_1 + 0x24));
  if (iVar1 != 0) {
    iVar2 = FUN_0c866fcc(param_1,2,param_2,param_3,param_4);
    if (iVar2 == 0) {
      FUN_0c863124(*(undefined4 *)(param_1 + 0x24));
      iVar2 = FUN_0c8671b8(param_1,2,param_2);
      if (iVar2 == 0) {
        uVar3 = (**(code **)(param_1 + 0x28))(param_1,iVar1);
        FUN_0ca57f88(iVar1);
        return uVar3;
      }
    }
    FUN_0ca57f88(iVar1);
  }
  return 0xffffffff;
}


