// FUN_0c9e0fa0 @ 0xc9e0fa0  (thumb)

void FUN_0c9e0fa0(int param_1)

{
  int iVar1;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  
  uStack_48 = FUN_0c131664(0);
  FUN_0c1349ac(&uStack_48,&uStack_3c);
  iVar1 = FUN_0c12a8bc(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x3c),
             *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x40),0x2ccb7648,0x2cb88024,
             *(undefined4 *)(param_1 + 0x18),iStack_28 + 0x76c,iStack_2c + 1,uStack_30,uStack_34,
             uStack_38,uStack_3c);
  if (0 < iVar1) {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + iVar1;
    return;
  }
  FUN_0c130d20(3,0x2ccb7670,0x2ccb7488,0x2cdc042c,iVar1);
  return;
}


