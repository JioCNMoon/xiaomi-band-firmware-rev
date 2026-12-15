// FUN_0c94493c @ 0xc94493c  (thumb)

undefined4 FUN_0c94493c(int param_1,undefined2 param_2,undefined2 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 auStack_38 [2];
  undefined2 auStack_34 [2];
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  iVar3 = 5;
  iVar2 = *(int *)(param_1 + 0x54);
  uStack_2c = *(undefined2 *)(*(int *)(iVar2 + 4) + 8);
  uStack_2a = 7;
  uStack_30 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc);
  iVar2 = *(int *)(iVar2 + 4);
  auStack_38[0] = param_2;
  do {
    iVar1 = FUN_0c9eb2c0(**(undefined4 **)(iVar2 + 4),&uStack_30,auStack_38,2,auStack_34,2);
    if (-1 < iVar1) {
      *param_3 = auStack_34[0];
      return 0;
    }
    (**(code **)(*(int *)**(undefined4 **)(iVar2 + 4) + 4))();
    FUN_0ca4ef40(0x1103,0,0x2cce38c0,0x2ce0c7e0,iVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0xffffffff;
}


