// FUN_0c947cb0 @ 0xc947cb0  (thumb)

undefined4 FUN_0c947cb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0xb0);
  uStack_2c = (uint)CONCAT12(7,*(undefined2 *)(*(int *)(iVar2 + 4) + 8));
  uStack_30 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc);
  iVar2 = *(int *)(iVar2 + 4);
  do {
    iVar1 = FUN_0c9eb2c0(**(undefined4 **)(iVar2 + 4),&uStack_30,param_2,2,param_3,param_4);
    if (-1 < iVar1) {
      return 0;
    }
    FUN_0ca545cc(1000);
    iVar3 = iVar3 + 1;
    (**(code **)(*(int *)**(undefined4 **)(iVar2 + 4) + 4))();
    FUN_0ca4ef40(0x1103,0,0x2cce4dac,0x2ce0cdc0,iVar1);
  } while (iVar3 != 5);
  FUN_0ca4ef40(0x1103,0,0x2cce4f00,0x2ce0cdc0,iVar1);
  return 0xffffffff;
}


