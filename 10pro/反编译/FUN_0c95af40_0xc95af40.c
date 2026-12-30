// FUN_0c95af40 @ 0xc95af40  (thumb)

undefined4 FUN_0c95af40(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  
  iVar1 = FUN_0c8ce33c();
  if (iVar1 != 0) {
    uStack_2c = *param_3;
    piVar2 = (int *)param_3[1];
    iVar1 = *piVar2;
    iVar3 = piVar2[1];
    iVar4 = param_3[2];
    if (iVar3 == 1 && iVar1 == 0) {
      uStack_28 = *(undefined4 *)(iVar4 + 8);
      uStack_24 = *(undefined4 *)piVar2[2];
      iStack_30 = 0x2cdb66d4;
    }
    else if (iVar3 == 2 && iVar1 == 0) {
      uStack_28 = *(undefined4 *)(iVar4 + 8);
      uStack_24 = *(undefined4 *)piVar2[2];
      iStack_30 = 0x2cdb66f8;
    }
    else {
      if (iVar1 != 0x2000000 || iVar3 != 0) {
        return 1;
      }
      uStack_28 = *(undefined4 *)(iVar4 + 8);
      uStack_24 = *(undefined4 *)piVar2[2];
      iStack_30 = 0x2cdb66b0;
    }
    piStack_20 = &iStack_30;
    FUN_0c88eda0(param_2,uStack_2c,&iStack_30);
    if (piStack_20 == &iStack_30) {
      (**(code **)(iStack_30 + 0x10))();
    }
    else if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 0x14))();
    }
  }
  return 0;
}


