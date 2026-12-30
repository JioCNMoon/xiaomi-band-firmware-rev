// FUN_0c9bbb44 @ 0xc9bbb44  (thumb)

undefined4 FUN_0c9bbb44(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iStack_130;
  undefined1 auStack_128 [260];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2ccafc48,0x2cb8991c,0x2cdbc240);
  }
  else {
    iVar1 = FUN_0c9b8a34();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cbca38c,0x2cb8991c,0x2cdbc240);
    }
    else {
      if (*(int *)(iVar1 + 0x24) != 0) {
        iVar4 = iRam2013fe6c + 0x70;
        for (iVar3 = *(int *)(iRam2013fe6c + 0x74); iVar4 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
          iVar2 = func_0x0ca00a48(iVar3 + 8,param_1);
          if (iVar2 == 0) {
            uVar6 = (uint)*(byte *)(iVar3 + 0x88);
            if (2 < uVar6) goto LAB_0c9bbc94;
            func_0x0ca00c08(auStack_128,0,0x100);
            FUN_0c12a8bc(auStack_128,0x100,0x2ccae458,*(undefined4 *)(uVar6 * 4 + 0x2013fe4c),param_1,
               0x2ccaec68);
            iVar3 = func_0x0ca00c88(auStack_128);
            iVar4 = func_0x0ca00c88(param_2);
            if (0xff < (uint)(iVar3 + iVar4)) {
              FUN_0c130d20(3,0x2ccafc74,0x2cb8991c,0x2cdbc240,param_2);
              goto LAB_0c9bbca4;
            }
            func_0x0ca01220(auStack_128 + iVar3,param_2,iVar4 + 1);
            puVar7 = auStack_128;
            FUN_0c112444(auStack_128);
            FUN_0c130d20(6,0x2ccafea4,0x2cb8991c,0x2cdbc240,puVar7);
            iStack_130 = *(int *)(iVar1 + 0x24);
            iVar3 = async_complete_screen_state_change(iStack_130,4);
            if (iVar3 == 0) {
              FUN_0c130d20(3,0x2ccafec0,0x2cb8991c,0x2cdbc240,puVar7);
              goto LAB_0c9bbca4;
            }
            if (iStack_130 == 0) goto LAB_0c9bbc46;
            uVar6 = 0;
            iVar4 = 0;
            goto LAB_0c9bbc24;
          }
        }
        uVar6 = 3;
LAB_0c9bbc94:
        FUN_0c130d20(3,0x2ccaef30,0x2cb8991c,0x2cdbc240,uVar6);
      }
LAB_0c9bbca4:
      FUN_0c9b77fc(iVar1);
    }
  }
  return 0xffffffff;
LAB_0c9bbc24:
  uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x20) + uVar6 * 4);
  iVar2 = func_0x0ca00a48(uVar5,param_2);
  if (iVar2 == 0) {
    aod_alarm_cb(uVar5);
    *(undefined4 *)(*(int *)(iVar1 + 0x20) + uVar6 * 4) = 0;
    uVar6 = uVar6 + 1;
    iStack_130 = iStack_130 + -1;
    if (*(uint *)(iVar1 + 0x24) <= uVar6) goto LAB_0c9bbc46;
    goto LAB_0c9bbc24;
  }
  uVar6 = uVar6 + 1;
  *(undefined4 *)(iVar3 + iVar4 * 4) = uVar5;
  iVar4 = iVar4 + 1;
  if (*(uint *)(iVar1 + 0x24) <= uVar6) {
LAB_0c9bbc46:
    if (*(int *)(iVar1 + 0x20) != 0) {
      aod_alarm_cb();
    }
    *(int *)(iVar1 + 0x20) = iVar3;
    *(int *)(iVar1 + 0x24) = iStack_130;
    FUN_0c9b9200(param_1,iVar1);
    FUN_0c9b77fc(iVar1);
    return 0;
  }
  goto LAB_0c9bbc24;
}


