// FUN_0c9d57a0 @ 0xc9d57a0  (thumb)

undefined4 FUN_0c9d57a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  int *piStack_24;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2ccb4588,0x2cb8991c,0x2cdbebdc);
    uVar2 = 0xffffffff;
  }
  else {
    iVar8 = 0;
    uStack_28 = (undefined1)param_2;
    piStack_24 = (int *)0x0;
    puStack_30 = param_1;
    uStack_2c = param_3;
    FUN_0c9d0744(*param_1,param_2,&UNK_0ca9502d,7,&puStack_30);
    FUN_0c9d6be8(param_3,piStack_24,0,0);
    piVar1 = piStack_24;
    if (piStack_24 != (int *)0x0) {
      iVar4 = piStack_24[1];
      piVar7 = piStack_24;
      if (0 < iVar4) {
        do {
          while (iVar3 = piVar7[6], iVar3 == 0) {
            iVar8 = iVar8 + 1;
            piVar7 = piVar7 + 5;
            if (iVar4 <= iVar8) goto LAB_0c9d5830;
          }
          uVar5 = piVar7[5];
          if (uVar5 != 0) {
            uVar6 = 0;
            do {
              while (*(int *)(iVar3 + uVar6 * 4) == 0) {
                uVar6 = uVar6 + 1;
                if (uVar5 <= uVar6) {
                  aod_alarm_cb(iVar3);
                  piVar7[6] = 0;
                  iVar4 = piVar1[1];
                  goto LAB_0c9d5826;
                }
              }
              aod_alarm_cb();
              *(undefined4 *)(piVar7[6] + uVar6 * 4) = 0;
              uVar5 = piVar7[5];
              uVar6 = uVar6 + 1;
              iVar3 = piVar7[6];
            } while (uVar6 < uVar5);
          }
          aod_alarm_cb(iVar3);
          piVar7[6] = 0;
          iVar4 = piVar1[1];
LAB_0c9d5826:
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 5;
        } while (iVar8 < iVar4);
      }
LAB_0c9d5830:
      if (*piVar1 != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(piVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}


