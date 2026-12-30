// FUN_0c1fd468 @ 0xc1fd468  (thumb)

undefined4
FUN_0c1fd468(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int aiStack_2c [2];
  
  if (param_4 != -1) goto LAB_0c1fd478;
  uVar4 = (uint)*(ushort *)(param_3 + 6);
  if (uVar4 != 0xd) {
    if (uVar4 == 0x29) {
      if (*(char *)(*(int *)(param_3 + 0x20) + 0x10) == '\0') goto LAB_0c1fd478;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar4 * 0x18 + 0x10) == 0) {
LAB_0c1fd478:
      ActResBP(param_1,0x2cb3a944);
      return 0;
    }
  }
  uVar7 = *param_6;
  uVar8 = param_6[1];
  if (param_6[3] - 2 < 2) {
    if (param_7 != 2) {
      uVar7 = FUN_0c1bf0a8(param_1,0,param_3,0xffffffff,uVar7,uVar8,0,3,0,0,2);
      return uVar7;
    }
    iVar2 = FUN_0c1fd17c(param_1,aiStack_2c,param_6[2]);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_0c1fd17c(param_1,aiStack_2c,param_6[2]);
    if (iVar2 == 0) {
      return 0;
    }
    if (param_7 << 0x1f < 0) {
      uVar7 = FUN_0c1e2318(param_1,2,param_3,0xffffffff,uVar7,uVar8,aiStack_2c[0],iVar2,2);
      goto LAB_0c1fd4fa;
    }
  }
  uVar7 = FUN_0c1bf0a8(param_1,2,param_3,0xffffffff,uVar7,uVar8,0,3,aiStack_2c[0],iVar2,2);
LAB_0c1fd4fa:
  if (aiStack_2c[0] != 0) {
    iVar5 = 0;
    puVar6 = (undefined4 *)(iVar2 + -8);
    do {
      while( true ) {
        puVar1 = puVar6 + 2;
        if ((0xfffffff4 < (uint)puVar6[3]) &&
           (iVar3 = *(int *)*puVar1 + -1, *(int *)*puVar1 = iVar3, iVar3 < 1)) break;
        iVar5 = iVar5 + 1;
        puVar6 = puVar1;
        if (iVar5 == aiStack_2c[0]) goto LAB_0c1fd52e;
      }
      iVar5 = iVar5 + 1;
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
      puVar6 = puVar1;
    } while (iVar5 != aiStack_2c[0]);
  }
LAB_0c1fd52e:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar2);
  return uVar7;
}


