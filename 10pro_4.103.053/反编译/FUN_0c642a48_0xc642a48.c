// FUN_0c642a48 @ 0xc642a48  (thumb)

void FUN_0c642a48(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_18;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if (((iVar1 != 0) && (iVar1 = (**(code **)(iVar1 + 8))(iVar1,0x2cc527fc), iVar1 != 0)) &&
     (iVar1 = FUN_0c861b04(0x2cc527fc), iVar1 != 0)) {
    uVar2 = FUN_0c6428d0(param_1,iVar1 + 8);
    (**(code **)(*(int *)(param_1 + 0x7c) + 0x10))(*(int *)(param_1 + 0x7c),0x2cc527fc,uVar2);
  }
  (**(code **)(*(int *)(param_1 + 0x6c) + 0x10))();
  uStack_18 = 0xffffffff;
  FUN_0c5f5820(param_1,5,&uStack_18);
  return;
}


