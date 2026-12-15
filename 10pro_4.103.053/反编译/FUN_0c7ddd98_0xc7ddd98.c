// FUN_0c7ddd98 @ 0xc7ddd98  (thumb)

undefined4 FUN_0c7ddd98(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  iVar2 = iRam201121fc;
  if (iRam201121fc == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde72ac);
  }
  else {
    iVar1 = *(int *)(iRam201121fc + 0x1c);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0,0x2cde72ac);
    }
    else {
      iStack_18 = *(int *)(iRam201121fc + 4);
      if (iStack_18 != 0) {
        uStack_1c = *param_1;
        uStack_14 = 0;
        if (*(int *)(iRam201121fc + 0x20) == 0) {
          uVar3 = (**(code **)(iVar1 + 0x2c))(iVar1,0,0);
          *(undefined4 *)(iVar2 + 0x20) = uVar3;
          iVar4 = *(int *)(iVar2 + 0x24);
          iVar1 = *(int *)(iVar2 + 0x1c);
        }
        else {
          iVar4 = *(int *)(iRam201121fc + 0x24);
        }
        if (iVar4 == 0) {
          uVar3 = (**(code **)(iVar1 + 0x30))(iVar1,0,0);
          iVar1 = *(int *)(iVar2 + 0x1c);
          *(undefined4 *)(iVar2 + 0x24) = uVar3;
        }
        (**(code **)(iVar1 + 0x38))(iVar1,&uStack_1c);
        if (*(undefined4 **)(iVar2 + 0x20) != (undefined4 *)0x0) {
          iVar2 = func_0x0c596428(**(undefined4 **)(iVar2 + 0x20));
          if (iVar2 == 0x4f) {
            return 0;
          }
          return 1;
        }
        return 1;
      }
    }
  }
  return 0;
}


