// FUN_0c9449d0 @ 0xc9449d0  (thumb)

undefined4 FUN_0c9449d0(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x54);
  uStack_2c = *(undefined2 *)(*(int *)(iVar2 + 4) + 8);
  uStack_2a = 7;
  uStack_30 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc);
  iVar2 = *(int *)(iVar2 + 4);
  auStack_34[0] = param_2;
  do {
    iVar1 = FUN_0c9eb2c0(**(undefined4 **)(iVar2 + 4),&uStack_30,auStack_34,2,param_3,param_4);
    if (-1 < iVar1) {
      return 0;
    }
    iVar3 = iVar3 + 1;
    (**(code **)(*(int *)**(undefined4 **)(iVar2 + 4) + 4))();
    FUN_0ca4ef40(0x1103,0,0x2cce38c0,0x2ce0c758,iVar1);
  } while (iVar3 != 5);
  return 0xffffffff;
}


