// FUN_0c3feb6c @ 0xc3feb6c  (thumb)

undefined4 FUN_0c3feb6c(int param_1)

{
  int iVar1;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_18;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xac) + 0x40))();
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0xb4) != '\0') {
      uStack_24 = *(undefined4 *)(param_1 + 0xac);
      iStack_28 = 0x2cdab07c;
      piStack_18 = &iStack_28;
      FUN_0c401b64(*(int *)(param_1 + 4) + 0x4c,&iStack_28);
      if (piStack_18 == &iStack_28) {
        (**(code **)(iStack_28 + 0x10))();
      }
      else if (piStack_18 != (int *)0x0) {
        (**(code **)(*piStack_18 + 0x14))();
      }
    }
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(*(int **)(param_1 + 0xac),0);
  }
  return 0;
}


