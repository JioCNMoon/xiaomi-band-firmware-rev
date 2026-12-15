// FUN_0c944824 @ 0xc944824  (thumb)

int FUN_0c944824(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 auStack_2c [2];
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  iVar3 = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x54) + 4);
  uStack_24 = *(undefined2 *)(iVar2 + 8);
  uStack_22 = 7;
  uStack_28 = *(undefined4 *)(iVar2 + 0xc);
  iVar2 = *(int *)(*(int *)(param_1 + 0x54) + 4);
  do {
    auStack_2c[0] = param_2;
    iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_28,auStack_2c,2);
    if (-1 < iVar1) {
      FUN_0ca545cc(10);
      return iVar1;
    }
    iVar3 = iVar3 + 1;
    (**(code **)(*(int *)**(undefined4 **)(iVar2 + 4) + 4))();
    FUN_0ca4ef40(0x1103,0,0x2cce38c0,0x2ce0c7f4,iVar1);
  } while (iVar3 != 5);
  FUN_0ca4ef40(0x1103,0,0x2cce38e4,0x2ce0c7f4,iVar1);
  return -1;
}


