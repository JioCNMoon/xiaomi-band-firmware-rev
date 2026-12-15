// FUN_0c4002d0 @ 0xc4002d0  (thumb)

undefined4 FUN_0c4002d0(int param_1)

{
  int iVar1;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_18;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xac) + 0x40))();
  if (param_1 != iVar1) {
    uStack_24 = *(undefined4 *)(param_1 + 0xac);
    iStack_28 = 0x2cdab058;
    piStack_18 = &iStack_28;
    FUN_0c401b64(*(int *)(param_1 + 4) + 0x4c,&iStack_28);
    if (piStack_18 == &iStack_28) {
      (**(code **)(iStack_28 + 0x10))();
    }
    else if (piStack_18 != (int *)0x0) {
      (**(code **)(*piStack_18 + 0x14))();
    }
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(*(int **)(param_1 + 0xac),param_1,0);
  }
  return 0;
}


