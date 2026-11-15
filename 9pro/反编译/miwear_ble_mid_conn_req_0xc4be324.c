// miwear_ble_mid_conn_req @ 0xc4be324  (thumb)

undefined4 miwear_ble_mid_conn_req(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c4bddf4();
  iVar2 = iRam200ed944;
  if (param_1 != 0x5b81729d) {
    return 1;
  }
  uRam200aedd8 = 1;
  iRam200aedb8 = 0;
  iVar6 = iRam200ed944 / 100;
  if (iRam200ed944 % 100 == 2) {
    iRam200aedb8 = 4;
    uRam200aedd8 = 1;
    return 1;
  }
  iRam200aedb0 = 0;
  iStack_38 = 0;
  iRam200aedd4 = FUN_0c4bdf24((iRam200ed944 / 1000000) % 100 & 0xff);
  if (iRam200aedd4 != -1) {
    uVar4 = (iVar2 / 10000) % 100;
    iVar6 = iVar6 % 100;
    iVar2 = iRam200aedd4 * 0x20;
    uVar1 = *(undefined1 *)(iVar2 + 0x2c7aeb78);
    (**(code **)(iVar2 + 0x2c7aeb80))(0x200aedc0);
    if (iRam200ed950 == 0) {
      uVar7 = *(uint *)(iVar2 + 0x2c7aeb88);
      uVar5 = 0;
      while ((uVar5 < uVar7 &&
             (((iVar3 = uVar5 * 0x14 + *(int *)(iVar2 + 0x2c7aeb84), uVar4 != 0 &&
               (uVar4 != *(byte *)(iVar3 + 4))) ||
              (iVar3 = FUN_0c4be230(iVar3,iVar2 + 0x2c7aeb74,uVar1,iVar6,&iStack_38), iVar3 == 0))))
            ) {
        uVar5 = uVar5 + 1;
      }
    }
    else {
      uStack_30 = uVar4 & 0xff;
      if (uStack_30 == 0) {
        uStack_30 = 0x5a;
      }
      uStack_24 = 3;
      uStack_2c = 0;
      uStack_28 = 0;
      iStack_34 = iRam200ed950;
      FUN_0c4be230(&iStack_34,iVar2 + 0x2c7aeb74,uVar1,iVar6,&iStack_38);
    }
    if (iRam200aedd4 != -1) {
      if (iStack_38 == 1) {
        iRam200aedb8 = iStack_38;
        uRam200aedd8 = 0x729d5b81;
        return 1;
      }
      if (iStack_38 == 0) {
        iRam200aedb8 = 2;
      }
      else if (iStack_38 == -2) {
        iRam200aedb8 = 5;
      }
      else if (iStack_38 == -3) {
        iRam200aedb8 = 6;
      }
      else {
        iRam200aedb8 = 3;
      }
      goto LAB_0c4be388;
    }
  }
  iRam200aedb8 = 0;
LAB_0c4be388:
  uRam200aedd8 = 1;
  iVar2 = FUN_0c4bdc54();
  if (iVar2 != 0) {
    iRam200aedb0 = iRam200aedb0 + 1;
    uRam200aedd8 = 2;
  }
  return 1;
}


