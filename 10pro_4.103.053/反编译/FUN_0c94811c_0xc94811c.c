// FUN_0c94811c @ 0xc94811c  (thumb)

undefined4 FUN_0c94811c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  uint uStack_24;
  
  iVar3 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 4);
  uStack_28 = *(undefined4 *)(iVar2 + 0xc);
  uStack_24 = (uint)CONCAT12(7,*(undefined2 *)(iVar2 + 8));
  iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 4);
  do {
    iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,param_2,3);
    if (-1 < iVar1) {
      return 0;
    }
    FUN_0ca545cc(1000);
    iVar3 = iVar3 + 1;
    (**(code **)(*(int *)**(undefined4 **)(iVar2 + 4) + 4))();
    FUN_0ca4ef40(0x1103,0,0x2cce4dac,0x2ce0cdac,iVar1);
  } while (iVar3 != 5);
  FUN_0ca4ef40(0x1103,0,0x2cce4ddc,0x2ce0cdac,iVar1);
  return 0xffffffff;
}


