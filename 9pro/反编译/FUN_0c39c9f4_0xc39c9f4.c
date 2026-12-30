// FUN_0c39c9f4 @ 0xc39c9f4  (thumb)

undefined4 FUN_0c39c9f4(int param_1)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_18;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x240) + 0x3c))();
  if (param_1 != iVar1) {
    uStack_24 = *(undefined4 *)(param_1 + 0x240);
    uStack_28 = 0x2c745e44;
    puStack_18 = (undefined1 *)&uStack_28;
    FUN_0c3a09c8(*(int *)(param_1 + 4) + 4,&uStack_28);
    stay_normal(&uStack_28);
    (**(code **)(**(int **)(param_1 + 0x240) + 0x38))(*(int **)(param_1 + 0x240),param_1);
  }
  return 0;
}


