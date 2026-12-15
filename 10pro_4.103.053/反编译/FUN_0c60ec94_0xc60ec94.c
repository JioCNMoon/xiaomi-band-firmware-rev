// FUN_0c60ec94 @ 0xc60ec94  (thumb)

undefined4 FUN_0c60ec94(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_38 = *(undefined4 *)(param_2 + 8);
  uStack_34 = *(undefined4 *)(param_2 + 0xc);
  uStack_30 = *(undefined4 *)(param_2 + 0x10);
  uStack_2c = *(undefined4 *)(param_2 + 0x14);
  uStack_28 = *(undefined4 *)(param_2 + 0x18);
  uStack_24 = *(undefined4 *)(param_2 + 0x1c);
  uStack_20 = *(undefined4 *)(param_2 + 0x20);
  uStack_1c = *(undefined4 *)(param_2 + 0x24);
  uStack_18 = *(undefined4 *)(param_2 + 0x28);
  uStack_14 = *(undefined4 *)(param_2 + 0x2c);
  iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 0x6c))(*(int *)(param_1 + 0x68),&uStack_38);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x68) + 0x74))(*(int *)(param_1 + 0x68),iVar1);
    iVar2 = *(int *)(param_1 + 0x68);
    if (*(int *)(iVar1 + 0x10) < 3) {
      (**(code **)(iVar2 + 0x70))(iVar2,iVar1);
      return 1;
    }
    (**(code **)(iVar2 + 0x78))(iVar2,&uStack_38);
  }
  return 2;
}


