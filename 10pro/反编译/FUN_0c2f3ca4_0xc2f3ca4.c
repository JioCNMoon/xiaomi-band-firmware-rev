// FUN_0c2f3ca4 @ 0xc2f3ca4  (thumb)

void FUN_0c2f3ca4(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  ushort uStack_24;
  
  cVar1 = *(char *)(param_1 + 6);
  if (cVar1 == '\r') {
    FUN_0c2f8ad0(param_1,*(undefined1 *)(param_1 + 8),*(undefined2 *)(param_1 + 10));
    aod_alarm_cb(param_1);
    return;
  }
  if (cVar1 == '\x0e') {
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uVar3 = *(undefined1 *)(param_1 + 8);
    uStack_24 = 0;
    FUN_0c2e8f68(param_1,&uStack_34);
    iVar4 = FUN_0c3042a4(6);
    if (iVar4 != 0) {
      FUN_0c130d20(6,0x2cb53bcc,&uStack_34);
    }
    FUN_0c129b1c(0x20103c64);
    uVar10 = uRam20103c0c;
    for (iVar4 = FUN_0c2e920c(uRam20103c0c); iVar4 != 0; iVar4 = FUN_0c2e922c(uVar10,iVar4)) {
      iVar5 = FUN_0c2e9250(iVar4);
      uVar6 = FUN_0c2f78ac();
      iVar7 = FUN_0c130b48(uVar6,param_1,6);
      if ((iVar7 == 0) && (iVar7 = FUN_0c2f789c(iVar5), iVar7 == 1)) {
        if (iVar5 != 0) {
          FUN_0c2f7c08(iVar5,uVar3);
        }
        break;
      }
    }
  }
  else {
    if (cVar1 != '\f') goto LAB_0c2f3d28;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    bVar2 = *(byte *)(param_1 + 8);
    uVar11 = (uint)bVar2;
    FUN_0c2e8f68(param_1,&uStack_34);
    iVar4 = FUN_0c3042a4(6);
    if (iVar4 != 0) {
      uVar10 = 0x2cb53b3c;
      if (uVar11 != 0) {
        uVar10 = 0x2cb53b44;
      }
      FUN_0c130d20(6,0x2cb53b58,&uStack_34,uVar10);
    }
    FUN_0c129b1c(0x20103c64);
    uVar10 = uRam20103c0c;
    for (iVar4 = FUN_0c2e920c(uRam20103c0c); iVar4 != 0; iVar4 = FUN_0c2e922c(uVar10,iVar4)) {
      iVar5 = FUN_0c2e9250(iVar4);
      uVar6 = FUN_0c2f78ac();
      iVar7 = FUN_0c130b48(uVar6,param_1,6);
      if ((iVar7 == 0) && (iVar7 = FUN_0c2f789c(iVar5), iVar7 == 1)) {
        if (iVar5 != 0) {
          FUN_0c2f7b38(iVar5,uVar11);
          uVar8 = FUN_0c2f7968(iVar5);
          uVar9 = FUN_0c2f7bf8(iVar5);
          if (((uVar8 & 0x201f00) == 0x200400) && (uVar11 == 0)) {
            FUN_0c144f08(0x20103c64);
            uStack_24 = (ushort)bVar2;
            uStack_34 = uVar11;
            uStack_30 = uVar11;
            uStack_2c = uVar11;
            uStack_28 = uVar11;
            FUN_0c2e8f68(param_1,&uStack_34);
            iVar4 = FUN_0c3042a4(6);
            if (iVar4 != 0) {
              FUN_0c130d20(6,0x2cb53b9c,&uStack_34);
            }
            gKgJjI(param_1,uVar9 & 0xfe);
            goto LAB_0c2f3d28;
          }
        }
        break;
      }
    }
  }
  FUN_0c144f08(0x20103c64);
LAB_0c2f3d28:
  aod_alarm_cb(param_1);
  return;
}


