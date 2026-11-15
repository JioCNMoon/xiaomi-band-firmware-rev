// daily_abnormal @ 0xc0860d8  (thumb)

undefined4 daily_abnormal(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;
  uint uStack_11c;
  undefined2 auStack_118 [2];
  uint uStack_114;
  undefined2 auStack_98 [2];
  uint uStack_94;
  
  iVar1 = FUN_0c0860a8(param_3[1]);
  if (iVar1 < 1) {
    if ((iVar1 != 0) && (param_2 != 3)) {
      pcVar6 = *(code **)(param_1 + 0x14);
      uVar5 = *param_3;
      uVar4 = 0x2c5ea29e;
      goto LAB_0c0860fc;
    }
  }
  else if (param_2 != 2) {
    pcVar6 = *(code **)(param_1 + 0x14);
    uVar5 = *param_3;
    uVar4 = 0x2c5ea3d2;
    goto LAB_0c0860fc;
  }
  iVar2 = FUN_0c065b24(2,param_3[1],&uStack_11c);
  if (iVar2 != 1) {
    pcVar6 = *(code **)(param_1 + 0x14);
    uVar5 = *param_3;
    uVar4 = 0x2c5ea266;
LAB_0c0860fc:
    (*pcVar6)(param_1,uVar4,uVar5);
    return 0xffffffff;
  }
  iVar2 = func_0x0c2ff13c(2,6,0);
  if (iVar2 < 0) {
    uVar4 = *param_3;
    pcVar6 = *(code **)(param_1 + 0x14);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar6)(param_1,0x2c5ea2c5,uVar4,0x2c77a1d7,*puVar3);
    return 0xffffffff;
  }
  func_0x0c4349c0(auStack_98,0,0x80);
  auStack_98[0] = 2;
  uStack_94 = uStack_11c;
  if (iVar1 < 0) {
    iVar1 = FUN_0c065b24(2,param_3[2],&uStack_11c);
    if (iVar1 != 1) goto LAB_0c086178;
  }
  else {
    if (0x20 < iVar1) {
LAB_0c086178:
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
      goto LAB_0c086182;
    }
    uVar7 = -1 << (0x20U - iVar1 & 0xff);
    uStack_11c = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18;
  }
  func_0x0c4349c0(auStack_118,0,0x80);
  auStack_118[0] = 2;
  uStack_114 = uStack_11c;
  iVar1 = nfc_print_hex(iVar2,auStack_98,auStack_118);
  if (-1 < iVar1) {
    func_0x0c2fdba4(iVar2);
    return 0;
  }
  uVar4 = *param_3;
  pcVar6 = *(code **)(param_1 + 0x14);
  puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  (*pcVar6)(param_1,0x2c5ea2c5,uVar4,0x2c5e915d,*puVar3);
LAB_0c086182:
  func_0x0c2fdba4(iVar2);
  return 0xffffffff;
}


