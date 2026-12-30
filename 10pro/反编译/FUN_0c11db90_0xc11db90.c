// FUN_0c11db90 @ 0xc11db90  (thumb)

bool FUN_0c11db90(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bStack_a9;
  undefined1 auStack_a8 [28];
  undefined1 auStack_8c [104];
  
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar4 = 0x1c;
    uVar3 = 0x1c;
    uVar5 = 0x1c;
    uVar6 = uVar3;
    if (-1 < iRam200c8568 << 0x11) goto LAB_0c11dbb2;
LAB_0c11dbf4:
    FUN_0c130d20(6,0x2cb28754,param_2,param_3,param_4);
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 0) goto LAB_0c11dbbc;
LAB_0c11dc0e:
    if (param_3 == 0) {
      param_3 = FUN_0c116230(param_1);
      if (*(int *)(param_1 + 4) == 0) {
        iVar2 = 1;
        goto LAB_0c11dbbc;
      }
      iVar2 = (**(code **)(param_1 + 0x84))
                        (param_1,param_2,param_3,*(undefined4 *)(param_1 + 8),0,0,&bStack_a9);
      if (iVar2 == 0) goto LAB_0c11dbd4;
      if (*(int *)(param_1 + 4) == 0) {
        if (param_4 != 0) {
          iVar2 = 1;
          goto LAB_0c11dca4;
        }
      }
      else if (param_4 != 0) {
        iVar2 = 1;
        goto LAB_0c11dc44;
      }
LAB_0c11dd22:
      FUN_0c1162c0(param_1,param_3);
      goto LAB_0c11dd2c;
    }
    iVar2 = (**(code **)(param_1 + 0x84))
                      (param_1,param_2,param_3,*(undefined4 *)(param_1 + 8),0,0,&bStack_a9);
    if (iVar2 == 0) {
      return false;
    }
    if (*(int *)(param_1 + 4) != 0) {
      if (param_4 == 0) goto LAB_0c11dd2c;
      iVar2 = 0;
      goto LAB_0c11dc44;
    }
    iVar2 = 0;
    if (param_4 == 0) goto LAB_0c11dd2c;
LAB_0c11dca4:
    func_0x0c4c8db0(auStack_a8,auStack_8c,uVar3);
    FUN_0c11cd84(param_1,param_4,auStack_a8,*(int *)(param_1 + 0x30) == 0);
joined_r0x0c11dcc8:
    if (iVar2 != 0) {
      FUN_0c1162c0(param_1,param_3);
    }
    if (bStack_a9 == 3) {
      *(undefined1 *)(param_4 + 0x10) = 3;
      *(int *)(param_1 + 0xe78) = *(int *)(param_1 + 0xe78) + 1;
    }
    else if (bStack_a9 == 2) {
      if (*(byte *)(param_4 + 0x10) < 2) {
        *(undefined1 *)(param_4 + 0x10) = 2;
      }
      *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
    }
LAB_0c11dd2c:
    return bStack_a9 < 3;
  }
  uVar3 = 0x10;
  uVar5 = 0x10;
  uVar4 = uVar3;
  uVar6 = uVar5;
  if (iRam200c8568 << 0x11 < 0) goto LAB_0c11dbf4;
LAB_0c11dbb2:
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = uVar4;
  uVar5 = uVar6;
  if (iVar2 != 0) goto LAB_0c11dc0e;
LAB_0c11dbbc:
  if (param_3 == 0) {
    if (param_4 == 0) {
      FUN_0c114418(0x2cb28790,100);
    }
    else {
LAB_0c11dc7a:
      iVar1 = (**(code **)(param_1 + 0x84))
                        (param_1,param_2,param_3,*(undefined4 *)(param_1 + 8),auStack_8c,uVar5,
                         &bStack_a9);
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 4) == 0) goto LAB_0c11dca4;
LAB_0c11dc44:
        FUN_0c11cc98(param_1,param_4,*(int *)(param_1 + 0xc0) + param_3);
        goto joined_r0x0c11dcc8;
      }
    }
  }
  else {
    if (param_4 != 0) goto LAB_0c11dc7a;
    iVar1 = (**(code **)(param_1 + 0x84))
                      (param_1,param_2,param_3,*(undefined4 *)(param_1 + 8),0,0,&bStack_a9);
    if (iVar1 != 0) {
      if (iVar2 == 0) goto LAB_0c11dd2c;
      goto LAB_0c11dd22;
    }
  }
  if (iVar2 == 0) {
    return false;
  }
LAB_0c11dbd4:
  FUN_0c1162c0(param_1,param_3);
  return false;
}


