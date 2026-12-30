// FUN_0c9e1040 @ 0xc9e1040  (thumb)

void FUN_0c9e1040(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_88 [32];
  undefined4 uStack_68;
  
  FUN_0c130d20(6,0x2ccb76a0,0x2ccb7488,0x2cdc046c);
  param_1 = (undefined4 *)*param_1;
  iVar7 = param_1[1];
  uVar5 = param_1[2];
  iVar1 = FUN_0c110a98(*param_1,0x406,0x1b6);
  if (-1 < iVar1) {
    if (uVar5 != 0) {
      uVar4 = 0;
      do {
        iVar2 = FUN_0c112640(iVar1,uVar4 + iVar7,uVar5 - uVar4);
        uVar4 = uVar4 + iVar2;
        if (iVar2 < 0) {
          FUN_0c130d20(3,0x2ccb76bc,0x2ccb7488,0x2cdc046c);
          FUN_0c0f9e48(iVar1);
          goto LAB_0c9e10a2;
        }
      } while (uVar4 < uVar5);
    }
    FUN_0c0f9e48(iVar1);
    iVar7 = param_1[5];
    func_0x0ca00c08(auStack_88,0,0x68);
    iVar1 = FUN_0c111fb4(*(undefined4 *)(iVar7 + 0x2c),auStack_88);
    if (iVar1 < 0) {
      uVar6 = *(undefined4 *)(iVar7 + 0x2c);
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2ccb76d8,0x2ccb7488,0x2cdc046c,uVar6,*puVar3);
    }
    else {
      *(undefined4 *)(iVar7 + 0x44) = uStack_68;
    }
    if (*(char *)(param_1 + 3) == '\0') {
      FUN_0c130d20(4,0x2ccb7744,0x2ccb7488,0x2cdc046c);
    }
    else {
      FUN_0c130d20(4,0x2ccb771c,0x2ccb7488,0x2cdc046c);
      FUN_0c9e0ed8(iVar7,*(undefined4 *)(iVar7 + 0x2c));
    }
    FUN_0c130d20(6,0x2ccb7774,0x2ccb7488,0x2cdc046c);
  }
LAB_0c9e10a2:
  aod_alarm_cb(param_1[1]);
  aod_alarm_cb(*param_1);
  aod_alarm_cb(param_1);
  return;
}


