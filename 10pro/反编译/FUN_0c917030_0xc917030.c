// FUN_0c917030 @ 0xc917030  (thumb)

void FUN_0c917030(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int *piStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = report_screen_on_count_power_event(0x100);
  if (iVar1 == 0) {
    return;
  }
  uStack_5c = func_0x0ca00fd0(*(undefined4 *)(param_1 + 0x25c));
  func_0x0ca00188(*(undefined4 *)(param_1 + 0x25c),iVar1);
  uVar3 = *(uint *)(param_1 + 0x54);
  if (uVar3 != 0) {
    uVar6 = uVar3 - 1;
    uVar2 = 0x73e1cb56;
    if ((uVar3 & uVar6) == 0) {
      uVar2 = uVar6 & 0x73e1cb56;
      iVar4 = uVar2 << 2;
    }
    else if (uVar3 < 0x73e1cb57) {
      uVar2 = 0x73e1cb56 - uVar3 * (0x73e1cb56 / uVar3);
      iVar4 = uVar2 * 4;
    }
    else {
      iVar4 = -0x3078d2a8;
    }
    piVar5 = *(int **)(*(int *)(param_1 + 0x50) + iVar4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      if ((uVar3 & uVar6) == 0) {
        do {
          if (piVar5[1] == 0x73e1cb56) {
            if (piVar5[2] == 0x2000 && piVar5[3] == 0) goto LAB_0c9170ba;
          }
          else if (uVar2 != (uVar6 & piVar5[1])) break;
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        do {
          uVar6 = piVar5[1];
          if (uVar6 == 0x73e1cb56) {
            if (piVar5[2] == 0x2000 && piVar5[3] == 0) goto LAB_0c9170ba;
          }
          else {
            if (uVar3 <= uVar6) {
              uVar6 = uVar6 - uVar3 * (uVar6 / uVar3);
            }
            if (uVar2 != uVar6) break;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
  }
LAB_0c9170f8:
  aod_alarm_cb(iVar1);
  return;
LAB_0c9170ba:
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_48 = iVar1;
  iStack_40 = func_0x0ca00c88(iVar1);
  uStack_3c = 1;
  iStack_40 = iStack_40 + 1;
  piStack_50 = &iStack_48;
  puStack_44 = &uStack_5c;
  uStack_58 = 0x2000;
  uStack_4c = 0;
  (*(code *)piVar5[6])(param_1,&uStack_58);
  goto LAB_0c9170f8;
}


