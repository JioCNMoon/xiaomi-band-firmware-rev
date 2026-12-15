// FUN_0c401a8c @ 0xc401a8c  (thumb)

undefined4 FUN_0c401a8c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_18;
  undefined4 uStack_14;
  undefined1 uStack_10;
  int *piStack_8;
  
  iVar1 = FUN_0c41cfe8(*(undefined4 *)(param_1 + 4));
  FUN_0ca4584c();
  if (param_2 != 0) {
    for (iVar3 = *(int *)(param_1 + 0x20); iVar3 != param_1 + 0x1c; iVar3 = *(int *)(iVar3 + 4)) {
      *(undefined1 *)(*(int *)(iVar3 + 8) + 0xb4) = 0;
    }
  }
  if (*(char *)(param_1 + 0xb4) != '\0') {
    uStack_14 = *(undefined4 *)(param_1 + 0xac);
    uStack_10 = (undefined1)param_2;
    iStack_18 = 0x2cdaafc8;
    piStack_8 = &iStack_18;
    FUN_0c401b64(*(int *)(param_1 + 4) + 0x4c,&iStack_18);
    if (piStack_8 == &iStack_18) {
      (**(code **)(iStack_18 + 0x10))();
    }
    else if (piStack_8 != (int *)0x0) {
      (**(code **)(*piStack_8 + 0x14))();
    }
    *(undefined1 *)(param_1 + 0xb4) = 0;
  }
  uVar2 = FUN_0c447db4(param_1,param_2);
  if (iVar1 != 0) {
    FUN_0ca458a8(iVar1);
  }
  return uVar2;
}


