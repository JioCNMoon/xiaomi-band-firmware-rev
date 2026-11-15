// start_miwear_alarm_internal @ 0xc36e990  (thumb)

undefined8
start_miwear_alarm_internal
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_3c [4];
  undefined1 *puStack_38;
  undefined1 auStack_34 [4];
  int iStack_30;
  uint uStack_2c;
  
  uVar4 = *param_6;
  uVar5 = param_6[1];
  uVar6 = func_0x0c35c45e(uVar4,uVar5);
  if ((int)uVar6 == 0) {
    uVar5 = 0x19a;
    uVar4 = 0x2c73ef37;
LAB_0c36e9be:
    func_0x0c35e5e0(3,uVar4,0x2c73ef2e,uVar5,0x2c73ef2e);
  }
  else {
    uVar6 = FUN_0c36e330(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4,uVar4,uVar5);
    piVar3 = *(int **)((int)uVar6 + 0x30);
    if (piVar3 == (int *)0x0) {
      uVar5 = 0x19f;
      uVar4 = 0x2c73ef75;
      goto LAB_0c36e9be;
    }
    if (param_6[3] != -1) {
      uVar5 = 0x1a5;
      uVar4 = 0x2c73ef9d;
      goto LAB_0c36e9be;
    }
    puVar2 = auStack_34;
    uVar6 = func_0x0c35ced8(param_1,(int)((ulonglong)uVar6 >> 0x20),param_6[2],0xffffffff,0x2c70e243
                            ,auStack_34);
    if ((int)uVar6 == 0) {
      uVar5 = 0x1a9;
      uVar4 = 0x2c73efc6;
      goto LAB_0c36e9be;
    }
    iVar7 = 0x2c67de8d;
    uVar6 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar6 >> 0x20),param_6[2],param_6[3],0x2c67de8d
                           );
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar1 = func_0x0c35c486(param_1,uVar4,(int)uVar6,uVar4,iVar7,puVar2,uVar6);
    if (iVar1 == 0) {
      func_0x0c35baf8(param_1);
      uVar5 = 0x1af;
      uVar4 = 0x2c73eff0;
      goto LAB_0c36e9be;
    }
    uStack_2c = func_0x0c35cf5c(param_1);
    if (uStack_2c == 0) {
      func_0x0c35baf8(param_1);
      uVar5 = 0x1b5;
      uVar4 = 0x2c73f016;
      goto LAB_0c36e9be;
    }
    if (uStack_2c < 0x1fffffff) {
      iVar1 = uStack_2c << 2;
    }
    else {
      iVar1 = -1;
    }
    iStack_30 = func_0x0c491714(iVar1);
    uVar8 = uVar6;
    for (iVar1 = 0; iVar1 < (int)uStack_2c; iVar1 = iVar1 + 1) {
      puVar2 = (undefined1 *)(iStack_30 + iVar1 * 4);
      iVar7 = iVar1;
      func_0x0c35cfdc(param_1);
      uVar6 = CONCAT44((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    }
    func_0x0c35baf8(param_1);
    auStack_3c[0] = 6;
    puStack_38 = auStack_34;
    iVar7 = (**(code **)(*piVar3 + 0xa0))
                      (piVar3,0x2c661dd6,auStack_3c,*(code **)(*piVar3 + 0xa0),iVar7,puVar2,
                       (int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
    if (iStack_30 != 0) {
      func_0x0c4908d8();
    }
    if (iVar7 == 0) {
      uVar4 = 1;
      goto LAB_0c36e9c6;
    }
  }
  uVar4 = 0;
LAB_0c36e9c6:
  return CONCAT44(1,uVar4);
}


