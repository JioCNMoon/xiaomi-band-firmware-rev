// FUN_0c97a014 @ 0xc97a014  (thumb)

int FUN_0c97a014(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x2c);
  uStack_2c = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
  uStack_30 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  puStack_28 = &uStack_34;
  uStack_2a = 0;
  uStack_24 = 2;
  uStack_34 = param_2;
  uStack_33 = param_3;
  while( true ) {
    iVar1 = FUN_0c94b950(*(undefined4 *)(iVar1 + 4),&uStack_30,1);
    if (-1 < iVar1) {
      return iVar1;
    }
    iVar2 = iVar2 + 1;
    (**(code **)(**(int **)**(undefined4 **)(*(int *)(param_1 + 0x2c) + 4) + 4))();
    if (iVar2 == 3) break;
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  FUN_0c983d6c(0x2ce0f1b8,0x2cce38e8);
  return iVar1;
}


