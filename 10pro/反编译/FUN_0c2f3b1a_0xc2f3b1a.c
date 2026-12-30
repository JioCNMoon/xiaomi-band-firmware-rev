// FUN_0c2f3b1a @ 0xc2f3b1a  (thumb)

void FUN_0c2f3b1a(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  ushort uStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  uStack_2c = (undefined2)param_4;
  uStack_3c = param_4;
  uStack_38 = param_4;
  uStack_34 = param_4;
  uStack_30 = param_4;
  if ((param_1 == 0) || (param_3 == 0)) {
    iVar3 = FUN_0c3042a4(7);
  }
  else {
    iVar3 = FUN_0c3042a4(7);
    if (iVar3 != 0) {
      FUN_0c130d20(7,0x2cb53a48);
    }
    iVar3 = 0;
    iStack_48 = param_1;
    iStack_44 = param_3;
    do {
      uVar10 = uRam20103c60;
      uVar1 = *(undefined1 *)(param_1 + 6);
      for (iVar4 = FUN_0c2e920c(uRam20103c60); iVar4 != 0; iVar4 = FUN_0c2e922c(uVar10,iVar4)) {
        iVar5 = FUN_0c2e9250(iVar4);
        uVar6 = FUN_0c2f78ac();
        iVar7 = FUN_0c130b48(uVar6,param_1,6);
        if ((iVar7 == 0) && (iVar7 = FUN_0c2f789c(iVar5), iVar7 == 0)) {
          if (iVar5 != 0) goto LAB_0c2f3bb8;
          break;
        }
      }
      iVar5 = FUN_0c2f781c(param_1,uVar1);
      if (iVar5 == 0) {
        uVar6 = 0xc2f3c8f;
        iVar7 = iVar5;
        FUN_0c124180(0x2cb53808,0xa9,0);
        bVar2 = bRam00000018;
        uStack_98 = 0x20103aec;
        uStack_a8 = uVar10;
        iStack_b0 = iVar5;
        iStack_ac = param_1;
        piStack_a4 = &iStack_48;
        iStack_a0 = iVar4;
        iStack_9c = iVar3;
        uStack_94 = uVar6;
        if (cRam00000016 == '\r') {
          FUN_0c2f8ad0(0x10,bRam00000018,uRam0000001a);
          aod_alarm_cb(0x10);
          return;
        }
        if (cRam00000016 == '\x0e') {
          uStack_c4 = 0;
          uStack_c0 = 0;
          uStack_bc = 0;
          uStack_b8 = 0;
          uStack_b4 = 0;
          FUN_0c2e8f68(0x10,&uStack_c4,iVar7 + -0x1b8);
          iVar3 = FUN_0c3042a4(6);
          if (iVar3 != 0) {
            FUN_0c130d20(6,0x2cb53bcc,&uStack_c4);
          }
          FUN_0c129b1c(0x20103c64);
          uVar10 = uRam20103c0c;
          iVar3 = FUN_0c2e920c(uRam20103c0c);
          if (iVar3 == 0) goto LAB_0c2f3d22;
          goto LAB_0c2f3d6e;
        }
        if (cRam00000016 != '\f') goto LAB_0c2f3d28;
        uStack_c4 = 0;
        uStack_c0 = 0;
        uStack_bc = 0;
        uStack_b8 = 0;
        uStack_b4 = 0;
        uVar11 = (uint)bRam00000018;
        FUN_0c2e8f68(0x10,&uStack_c4,iVar7 + -0x1b8);
        iVar3 = FUN_0c3042a4(6);
        if (iVar3 != 0) {
          uVar10 = 0x2cb53b3c;
          if (uVar11 != 0) {
            uVar10 = 0x2cb53b44;
          }
          FUN_0c130d20(6,0x2cb53b58,&uStack_c4,uVar10);
        }
        FUN_0c129b1c(0x20103c64);
        uVar10 = uRam20103c0c;
        iVar3 = FUN_0c2e920c(uRam20103c0c);
        goto joined_r0x0c2f3cf2;
      }
      FUN_0c2e9268(uRam20103c60,iVar5);
LAB_0c2f3bb8:
      FUN_0c2f7b78(iVar5,2);
      FUN_0c2f7d10(iVar5,param_1 + 7);
      FUN_0c2f78cc(iVar5,param_1 + 7);
      FUN_0c2e8f68(param_1,&uStack_3c);
      iVar4 = FUN_0c3042a4(7);
      if (iVar4 != 0) {
        uStack_50 = (uint)*(byte *)(param_1 + 0x22);
        uStack_54 = (uint)*(byte *)(param_1 + 0x21);
        uStack_58 = (uint)*(byte *)(param_1 + 0x20);
        uStack_5c = (uint)*(byte *)(param_1 + 0x1f);
        uStack_60 = (uint)*(byte *)(param_1 + 0x1e);
        uStack_64 = (uint)*(byte *)(param_1 + 0x1d);
        uStack_68 = (uint)*(byte *)(param_1 + 0x1c);
        uStack_6c = (uint)*(byte *)(param_1 + 0x1b);
        uStack_70 = (uint)*(byte *)(param_1 + 0x1a);
        uStack_74 = (uint)*(byte *)(param_1 + 0x19);
        uStack_78 = (uint)*(byte *)(param_1 + 0x18);
        uStack_7c = (uint)*(byte *)(param_1 + 0x17);
        uStack_80 = (uint)*(byte *)(param_1 + 0x16);
        uStack_84 = (uint)*(byte *)(param_1 + 0x15);
        uStack_88 = (uint)*(byte *)(param_1 + 0x14);
        uStack_8c = (uint)*(byte *)(param_1 + 0x13);
        uStack_90 = (uint)*(byte *)(param_1 + 6);
        FUN_0c130d20(7,0x2cb53a84,iVar3,&uStack_3c);
      }
      param_3 = iStack_44;
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 0x58;
    } while (iVar3 != iStack_44);
    FUN_0c2fbc5c(iStack_48,iStack_44);
    iVar3 = FUN_0c3042a4(7);
  }
  if (iVar3 != 0) {
    FUN_0c130d20(7,0x2cb53b0c,param_3);
    return;
  }
  return;
joined_r0x0c2f3cf2:
  if (iVar3 == 0) goto LAB_0c2f3d22;
  iVar4 = FUN_0c2e9250(iVar3);
  uVar6 = FUN_0c2f78ac();
  iVar7 = FUN_0c130b48(uVar6,0x10,6);
  if ((iVar7 == 0) && (iVar7 = FUN_0c2f789c(iVar4), iVar7 == 1)) {
    if (iVar4 != 0) {
      FUN_0c2f7b38(iVar4,uVar11);
      uVar8 = FUN_0c2f7968(iVar4);
      uVar9 = FUN_0c2f7bf8(iVar4);
      if (((uVar8 & 0x201f00) == 0x200400) && (uVar11 == 0)) {
        FUN_0c144f08(0x20103c64);
        uStack_b4 = (ushort)bVar2;
        uStack_c4 = uVar11;
        uStack_c0 = uVar11;
        uStack_bc = uVar11;
        uStack_b8 = uVar11;
        FUN_0c2e8f68(0x10,&uStack_c4);
        iVar3 = FUN_0c3042a4(6);
        if (iVar3 != 0) {
          FUN_0c130d20(6,0x2cb53b9c,&uStack_c4);
        }
        gKgJjI(0x10,uVar9 & 0xfe);
        goto LAB_0c2f3d28;
      }
    }
    goto LAB_0c2f3d22;
  }
  iVar3 = FUN_0c2e922c(uVar10,iVar3);
  goto joined_r0x0c2f3cf2;
  while (iVar3 = FUN_0c2e922c(uVar10,iVar3), iVar3 != 0) {
LAB_0c2f3d6e:
    iVar4 = FUN_0c2e9250(iVar3);
    uVar6 = FUN_0c2f78ac();
    iVar7 = FUN_0c130b48(uVar6,0x10,6);
    if ((iVar7 == 0) && (iVar7 = FUN_0c2f789c(iVar4), iVar7 == 1)) {
      if (iVar4 != 0) {
        FUN_0c2f7c08(iVar4,bVar2);
      }
      break;
    }
  }
LAB_0c2f3d22:
  FUN_0c144f08(0x20103c64);
LAB_0c2f3d28:
  aod_alarm_cb(0x10);
  return;
}


