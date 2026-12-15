// FUN_0c84db44 @ 0xc84db44  (thumb)

int FUN_0c84db44(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c596910(0x430);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x42c) = param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(int *)(iVar1 + 0x428) = param_2;
    *(undefined2 *)(iVar1 + 0x410) = 0x210;
    iVar2 = FUN_0c842134();
    *(undefined1 *)(iVar1 + 0x414) = 1;
    *(int *)(iVar1 + 0x418) = iVar2;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x48))(iVar2,0xc84d8e5,param_2,iVar1);
      (**(code **)(iVar2 + 0x54))(iVar2,0xc84d8d1,param_2,iVar1);
      (**(code **)(iVar2 + 0x68))(iVar2,0xc84d8bd,param_2,iVar1);
      (**(code **)(iVar2 + 0x5c))(iVar2,0xc84d895,param_2,iVar1);
    }
    *(int *)(param_2 + 0x18) = iVar1;
    FUN_0c874a14(param_2,0xc84d869,0);
    *(undefined1 *)(iVar1 + 0x414) = 0;
  }
  return iVar1;
}


