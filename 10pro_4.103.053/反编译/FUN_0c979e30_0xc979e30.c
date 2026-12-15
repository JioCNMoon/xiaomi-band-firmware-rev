// FUN_0c979e30 @ 0xc979e30  (thumb)

int FUN_0c979e30(int param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = 3;
  iVar1 = *(int *)(param_1 + 0x2c);
  uStack_4c = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
  puStack_48 = &uStack_51;
  uStack_50 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  uStack_4a = 0x40;
  uStack_44 = 1;
  uStack_38 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  uStack_34 = *(undefined2 *)(*(int *)(iVar1 + 4) + 4);
  uStack_32 = 1;
  uStack_2c = 1;
  uStack_51 = param_2;
  uStack_30 = param_3;
  while( true ) {
    iVar1 = FUN_0c94b950(*(undefined4 *)(iVar1 + 4),&uStack_50,2);
    if (-1 < iVar1) {
      return iVar1;
    }
    (**(code **)(**(int **)**(undefined4 **)(*(int *)(param_1 + 0x2c) + 4) + 4))();
    FUN_0c983d6c(0x2ce0f1b8,0x2cce38c4,iVar1);
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  return iVar1;
}


