// FUN_0c867518 @ 0xc867518  (thumb)

undefined4 FUN_0c867518(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c866638(*(undefined4 *)(param_1 + 0x24));
  if (iVar1 != 0) {
    FUN_0c863124(*(undefined4 *)(param_1 + 0x24));
    iVar2 = FUN_0c8671b8(param_1,10,param_2);
    if (iVar2 == 0) {
      uVar3 = (**(code **)(param_1 + 0x28))(param_1,iVar1);
      FUN_0ca57f88(iVar1);
      return uVar3;
    }
    FUN_0ca57f88(iVar1);
  }
  return 0xffffffff;
}


