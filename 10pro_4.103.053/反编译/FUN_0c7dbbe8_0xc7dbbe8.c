// FUN_0c7dbbe8 @ 0xc7dbbe8  (thumb)

undefined4 FUN_0c7dbbe8(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar4 = iRam201121ec;
  if (iRam201121ec == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0,0x2cde7170);
  }
  else {
    iVar1 = *(int *)(iRam201121ec + 0x1c);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0,0x2cde7170);
      return 0;
    }
    iVar6 = *(int *)(iRam201121ec + 4);
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cca31ac,0x2cc946f0,0x2cde7170);
      return 0;
    }
    uVar7 = *(undefined4 *)(iVar6 + 0x10);
    if (*(int *)(iRam201121ec + 0x20) == 0) {
      uVar3 = (**(code **)(iVar1 + 0x2c))(iVar1,0,0);
      *(undefined4 *)(iVar4 + 0x20) = uVar3;
      iVar5 = *(int *)(iVar4 + 0x24);
      iVar1 = *(int *)(iVar4 + 0x1c);
    }
    else {
      iVar5 = *(int *)(iRam201121ec + 0x24);
    }
    if (iVar5 == 0) {
      uVar3 = (**(code **)(iVar1 + 0x30))(iVar1,0,0);
      iVar1 = *(int *)(iVar4 + 0x1c);
      *(undefined4 *)(iVar4 + 0x24) = uVar3;
    }
    (**(code **)(iVar1 + 0x5c))(iVar1,uVar7);
    if (*(undefined4 **)(iVar4 + 0x20) == (undefined4 *)0x0) {
      uVar2 = FUN_0ca4fa14(0);
      iVar4 = *(int *)(iVar6 + 0x5a);
      FUN_0ca4ef40(6,0,0x2cca31c8,0x2cc946f0,0x2cde7170,*(undefined1 *)(iVar6 + 0x15));
      FUN_0ca4ef40(6,0,0x2cca31e4,0x2cc946f0,0x2cde7170,0,(iVar4 + 3) - uVar2);
    }
    else {
      iVar1 = func_0x0c596428(**(undefined4 **)(iVar4 + 0x20));
      uVar2 = FUN_0ca4fa14(0);
      iVar5 = *(int *)(iVar6 + 0x5a);
      FUN_0ca4ef40(6,0,0x2cca31c8,0x2cc946f0,0x2cde7170,*(undefined1 *)(iVar6 + 0x15));
      iVar4 = iVar1;
      if (iVar1 != 0) {
        iVar4 = 1;
      }
      iVar5 = iVar5 - uVar2;
      FUN_0ca4ef40(6,0,0x2cca31e4,0x2cc946f0,0x2cde7170,iVar4,iVar5 + 3);
      if ((iVar1 != 0) && (0xfffffffa < iVar5 - 3U)) {
        return 1;
      }
    }
    if (*(char *)(iVar6 + 0x15) != '\0') {
      uVar8 = *(uint *)(iVar6 + 0x5a);
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      iVar1 = FUN_0ca61a5c(5,&uStack_30);
      iVar4 = iRam201121ec;
      if (((iVar1 == 0) && ((uVar2 + 3 < uVar8 || ((uVar8 < uVar2 && (uStack_30 < uVar2 - uVar8)))))
          ) || ((int)(uVar8 + 0x96) < (int)uVar2)) {
        iVar1 = *(int *)(iRam201121ec + 0x1c);
        if (iVar1 != 0) {
          if (*(int *)(iRam201121ec + 0x20) == 0) {
            uVar7 = (**(code **)(iVar1 + 0x2c))(iVar1,0,0);
            *(undefined4 *)(iVar4 + 0x20) = uVar7;
            iVar1 = *(int *)(iVar4 + 0x1c);
          }
          if (*(int *)(iVar4 + 0x24) == 0) {
            uVar7 = (**(code **)(iVar1 + 0x30))(iVar1,0,0);
            *(undefined4 *)(iVar4 + 0x24) = uVar7;
            iVar1 = *(int *)(iVar4 + 0x1c);
          }
        }
        (**(code **)(iVar1 + 0x44))();
        if ((*(undefined4 **)(iVar4 + 0x20) != (undefined4 *)0x0) &&
           (iVar1 = func_0x0c596428(**(undefined4 **)(iVar4 + 0x20)), iVar4 = iRam201121ec,
           iVar1 == 3)) {
          uStack_30 = iVar6 + 0xc;
          uStack_2c = *(undefined4 *)(iVar6 + 0x5a);
          iVar1 = *(int *)(iRam201121ec + 0x1c);
          if (iVar1 != 0) {
            if (*(int *)(iRam201121ec + 0x20) == 0) {
              uVar7 = (**(code **)(iVar1 + 0x2c))(iVar1,0,0);
              iVar1 = *(int *)(iVar4 + 0x1c);
              *(undefined4 *)(iVar4 + 0x20) = uVar7;
            }
            if (*(int *)(iVar4 + 0x24) == 0) {
              uVar7 = (**(code **)(iVar1 + 0x30))(iVar1,0,0);
              iVar1 = *(int *)(iVar4 + 0x1c);
              *(undefined4 *)(iVar4 + 0x24) = uVar7;
            }
          }
          (**(code **)(iVar1 + 0x40))(iVar1,&uStack_30);
          if ((*(undefined4 **)(iVar4 + 0x24) == (undefined4 *)0x0) ||
             (iVar4 = func_0x0c595db0(**(undefined4 **)(iVar4 + 0x24)), iVar4 == 0)) {
            FUN_0ca4ef40(4,0,0x2cca3214,0x2cc946f0,0x2cde7170);
            return 0;
          }
          func_0x0c596b38();
        }
      }
      return 1;
    }
  }
  return 0;
}


