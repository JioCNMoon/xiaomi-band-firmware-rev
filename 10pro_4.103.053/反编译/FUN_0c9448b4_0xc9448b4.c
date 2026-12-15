// FUN_0c9448b4 @ 0xc9448b4  (thumb)

undefined4 FUN_0c9448b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  iVar3 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x54) + 4);
  uStack_2c = *(undefined2 *)(iVar2 + 8);
  uStack_30 = *(undefined4 *)(iVar2 + 0xc);
  uStack_2a = 7;
  iVar2 = *(int *)(*(int *)(param_1 + 0x54) + 4);
  do {
    iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_30,param_2,param_3);
    if (-1 < iVar1) {
      return 0;
    }
    iVar3 = iVar3 + 1;
    (**(code **)(*(int *)**(undefined4 **)(iVar2 + 4) + 4))();
    FUN_0ca4ef40(0x1103,0,0x2cce38c0,0x2ce0c7c8,iVar1);
  } while (iVar3 != 5);
  FUN_0ca4ef40(0x1103,0,0x2cce38e4,0x2ce0c7c8,iVar1);
  return 0xffffffff;
}


