// FUN_0c88e2a0 @ 0xc88e2a0  (thumb)

undefined4 FUN_0c88e2a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  int *piStack_20;
  
  iVar1 = FUN_0c8aadf4(*(undefined4 *)(param_1 + 4));
  FUN_0c129b1c();
  if (param_2 != 0) {
    for (iVar3 = *(int *)(param_1 + 0x3c); iVar3 != param_1 + 0x38; iVar3 = *(int *)(iVar3 + 4)) {
      *(undefined1 *)(*(int *)(iVar3 + 8) + 0x264) = 0;
    }
  }
  if (*(char *)(param_1 + 0x264) != '\0') {
    uStack_2c = *(undefined4 *)(param_1 + 0x25c);
    uStack_28 = (undefined1)param_2;
    iStack_30 = 0x2cdb1d20;
    piStack_20 = &iStack_30;
    FUN_0c88e374(*(int *)(param_1 + 4) + 0x4c,&iStack_30);
    if (piStack_20 == &iStack_30) {
      (**(code **)(iStack_30 + 0x10))();
    }
    else if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
    *(undefined1 *)(param_1 + 0x264) = 0;
  }
  uVar2 = FUN_0c8dd968(param_1,param_2);
  if (iVar1 != 0) {
    FUN_0c144f08(iVar1);
  }
  return uVar2;
}


