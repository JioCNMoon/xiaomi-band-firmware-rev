// FUN_0c10ea60 @ 0xc10ea60  (thumb)

undefined4 FUN_0c10ea60(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined1 uStack_84;
  undefined1 auStack_80 [40];
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_2 == (undefined4 *)0x0) {
    iStack_50 = 0x3fffffff;
    iStack_40 = 0x3fffffff;
  }
  else {
    uStack_58 = *param_2;
    uStack_54 = param_2[1];
    iStack_50 = param_2[2];
    uStack_4c = param_2[3];
    uStack_48 = param_2[4];
    uStack_44 = param_2[5];
    iStack_40 = param_2[6];
    uStack_3c = param_2[7];
  }
  FUN_0c141fe0(0,&uStack_38);
  if (iStack_50 == 0x3ffffffe) {
    uVar6 = 0;
    uVar7 = 0x10;
LAB_0c10eab0:
    if (iStack_40 != 0x3ffffffe) {
      uVar6 = uVar7;
      if (iStack_40 == 0x3fffffff) {
        uStack_48 = uStack_38;
        uStack_44 = uStack_34;
        iStack_40 = iStack_30;
        uStack_3c = uStack_2c;
      }
      else if (999999999 < iStack_40) goto LAB_0c10ebb4;
    }
    iStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    iStack_88 = 0;
    uStack_84 = 1;
    uStack_9c = param_1;
    iVar2 = FUN_0c0fa06c(&uStack_9c);
    iVar1 = iStack_98;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
      if (iStack_88 != 0) {
        aod_alarm_cb();
      }
      goto LAB_0c10eb5a;
    }
    if (iStack_98 != 0) {
      uVar4 = *(ushort *)(iStack_98 + 0xe) & 0xf;
      if (uVar4 == 3) {
        if ((*(int *)(iStack_98 + 0x10) == 0) ||
           (pcVar5 = *(code **)(*(int *)(iStack_98 + 0x10) + 0x6c), pcVar5 == (code *)0x0)) {
          FUN_0c0fa7e4(iStack_98);
          if (iStack_88 != 0) {
            aod_alarm_cb();
          }
          iVar2 = 0x26;
          goto LAB_0c10eb5a;
        }
        iVar2 = (*pcVar5)(iStack_98,uStack_8c,auStack_80,uVar6);
      }
      else {
        if (uVar4 != 8) {
          FUN_0c0fa7e4(iStack_98);
          if (iStack_88 == 0) {
            return 0;
          }
          aod_alarm_cb();
          return 0;
        }
        iVar2 = FUN_0c10e6f0(*(undefined4 *)(iStack_98 + 0x10),auStack_80,uVar6,2);
      }
      FUN_0c0fa7e4(iVar1);
      if (iStack_88 != 0) {
        aod_alarm_cb();
      }
      if (-1 < iVar2) {
        return 0;
      }
      iVar2 = -iVar2;
      goto LAB_0c10eb5a;
    }
    FUN_0c124180(0x2cb26fbc,0x47,0);
  }
  else {
    if (iStack_50 == 0x3fffffff) {
      uStack_58 = uStack_38;
      uStack_54 = uStack_34;
      iStack_50 = iStack_30;
      uStack_4c = uStack_2c;
LAB_0c10eaaa:
      uVar6 = 8;
      uVar7 = 0x18;
      goto LAB_0c10eab0;
    }
    if (iStack_50 < 1000000000) goto LAB_0c10eaaa;
  }
LAB_0c10ebb4:
  iVar2 = 0x16;
LAB_0c10eb5a:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return 0xffffffff;
}


