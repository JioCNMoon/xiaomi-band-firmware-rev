// FUN_0c2f39f0 @ 0xc2f39f0  (thumb)

void FUN_0c2f39f0(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int extraout_r1;
  undefined4 uVar11;
  uint uVar12;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  uint uStack_108;
  ushort uStack_104;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined1 auStack_48 [4];
  uint uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  if ((param_1 == 0) || (param_3 == 0)) {
    iVar3 = FUN_0c3042a4(7);
  }
  else {
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iVar3 = FUN_0c3042a4(7);
    if (iVar3 != 0) {
      FUN_0c130d20(7,0x2cb5399c);
    }
    iVar3 = 0;
    do {
      uVar11 = uRam20103c60;
      uStack_44 = (uint)*(byte *)(param_1 + 6);
      for (iVar4 = FUN_0c2e920c(uRam20103c60); iVar4 != 0; iVar4 = FUN_0c2e922c(uVar11,iVar4)) {
        iVar5 = FUN_0c2e9250(iVar4);
        uVar6 = FUN_0c2f78ac();
        iVar7 = FUN_0c130b48(uVar6,param_1,6);
        if ((iVar7 == 0) && (iVar7 = FUN_0c2f789c(iVar5), iVar7 == 0)) {
          if (iVar5 != 0) goto LAB_0c2f3a88;
          break;
        }
      }
      iVar5 = FUN_0c2f781c(param_1,uStack_44);
      if (iVar5 == 0) {
        uVar6 = 0xc2f3b03;
        iVar7 = iVar5;
        FUN_0c124180(0x2cb53808,0xa9);
        iVar7 = iVar7 + -0x100;
        uStack_5c = uVar11;
        uStack_60 = 0x20103aec;
        uStack_88 = 0;
        uStack_84 = 0;
        uStack_8c = 0;
        uStack_80 = 0;
        uStack_7c = 0;
        iStack_74 = param_1;
        iStack_70 = iVar4;
        iStack_6c = param_3;
        puStack_68 = auStack_48;
        iStack_64 = iVar3;
        iStack_58 = iVar5;
        uStack_54 = uVar6;
        if (iVar7 == 0) {
          iVar3 = FUN_0c3042a4(7,extraout_r1 + -0x174);
          goto joined_r0x0c2f3b3a;
        }
        iVar3 = FUN_0c3042a4(7,extraout_r1 + -0x174);
        if (iVar3 != 0) {
          FUN_0c130d20(7,0x2cb53a48);
        }
        iVar3 = 0x10;
        iVar4 = 0;
        uStack_98 = 0x10;
        iStack_94 = iVar7;
        goto LAB_0c2f3b60;
      }
      FUN_0c2e9268(uRam20103c60,iVar5);
LAB_0c2f3a88:
      FUN_0c2f7cc8(iVar5,8);
      FUN_0c2e8f68(param_1,&uStack_3c);
      iVar4 = FUN_0c3042a4(7);
      if (iVar4 != 0) {
        uStack_50 = (uint)*(byte *)(param_1 + 6);
        FUN_0c130d20(7,0x2cb539d8,iVar3,&uStack_3c);
      }
      iVar3 = iVar3 + 1;
      FUN_0c2fc2d8(param_1,*(undefined1 *)(param_1 + 6));
      param_1 = param_1 + 0x58;
    } while (iVar3 != param_3);
    iVar3 = FUN_0c3042a4(7);
  }
  if (iVar3 != 0) {
    FUN_0c130d20(7,0x2cb53a14,param_3);
    return;
  }
  return;
LAB_0c2f3b60:
  uVar11 = uRam20103c60;
  uVar1 = *(undefined1 *)(iVar3 + 6);
  for (iVar7 = FUN_0c2e920c(uRam20103c60); iVar7 != 0; iVar7 = FUN_0c2e922c(uVar11,iVar7)) {
    iVar8 = FUN_0c2e9250(iVar7);
    uVar6 = FUN_0c2f78ac();
    iVar5 = FUN_0c130b48(uVar6,iVar3,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c2f789c(iVar8), iVar5 == 0)) {
      if (iVar8 != 0) goto LAB_0c2f3bb8;
      break;
    }
  }
  iVar8 = FUN_0c2f781c(iVar3,uVar1);
  if (iVar8 == 0) {
    uVar6 = 0xc2f3c8f;
    iVar5 = iVar8;
    FUN_0c124180(0x2cb53808,0xa9,0);
    bVar2 = bRam00000018;
    uStack_e8 = 0x20103aec;
    uStack_f8 = uVar11;
    iStack_100 = iVar8;
    iStack_fc = iVar3;
    puStack_f4 = &uStack_98;
    iStack_f0 = iVar7;
    iStack_ec = iVar4;
    uStack_e4 = uVar6;
    if (cRam00000016 == '\r') {
      FUN_0c2f8ad0(0x10,bRam00000018,uRam0000001a);
      aod_alarm_cb(0x10);
      return;
    }
    if (cRam00000016 == '\x0e') {
      uStack_114 = 0;
      uStack_110 = 0;
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
      FUN_0c2e8f68(0x10,&uStack_114,iVar5 + -0x1b8);
      iVar3 = FUN_0c3042a4(6);
      if (iVar3 != 0) {
        FUN_0c130d20(6,0x2cb53bcc,&uStack_114);
      }
      FUN_0c129b1c(0x20103c64);
      uVar11 = uRam20103c0c;
      iVar3 = FUN_0c2e920c(uRam20103c0c);
      if (iVar3 == 0) goto LAB_0c2f3d22;
      goto LAB_0c2f3d6e;
    }
    if (cRam00000016 != '\f') goto LAB_0c2f3d28;
    uStack_114 = 0;
    uStack_110 = 0;
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_104 = 0;
    uVar12 = (uint)bRam00000018;
    FUN_0c2e8f68(0x10,&uStack_114,iVar5 + -0x1b8);
    iVar3 = FUN_0c3042a4(6);
    if (iVar3 != 0) {
      uVar11 = 0x2cb53b3c;
      if (uVar12 != 0) {
        uVar11 = 0x2cb53b44;
      }
      FUN_0c130d20(6,0x2cb53b58,&uStack_114,uVar11);
    }
    FUN_0c129b1c(0x20103c64);
    uVar11 = uRam20103c0c;
    iVar3 = FUN_0c2e920c(uRam20103c0c);
    goto joined_r0x0c2f3cf2;
  }
  FUN_0c2e9268(uRam20103c60,iVar8);
LAB_0c2f3bb8:
  FUN_0c2f7b78(iVar8,2);
  FUN_0c2f7d10(iVar8,iVar3 + 7);
  FUN_0c2f78cc(iVar8,iVar3 + 7);
  FUN_0c2e8f68(iVar3,&uStack_8c);
  iVar7 = FUN_0c3042a4(7);
  if (iVar7 != 0) {
    uStack_a0 = (uint)*(byte *)(iVar3 + 0x22);
    uStack_a4 = (uint)*(byte *)(iVar3 + 0x21);
    uStack_a8 = (uint)*(byte *)(iVar3 + 0x20);
    uStack_ac = (uint)*(byte *)(iVar3 + 0x1f);
    uStack_b0 = (uint)*(byte *)(iVar3 + 0x1e);
    uStack_b4 = (uint)*(byte *)(iVar3 + 0x1d);
    uStack_b8 = (uint)*(byte *)(iVar3 + 0x1c);
    uStack_bc = (uint)*(byte *)(iVar3 + 0x1b);
    uStack_c0 = (uint)*(byte *)(iVar3 + 0x1a);
    uStack_c4 = (uint)*(byte *)(iVar3 + 0x19);
    uStack_c8 = (uint)*(byte *)(iVar3 + 0x18);
    uStack_cc = (uint)*(byte *)(iVar3 + 0x17);
    uStack_d0 = (uint)*(byte *)(iVar3 + 0x16);
    uStack_d4 = (uint)*(byte *)(iVar3 + 0x15);
    uStack_d8 = (uint)*(byte *)(iVar3 + 0x14);
    uStack_dc = (uint)*(byte *)(iVar3 + 0x13);
    uStack_e0 = (uint)*(byte *)(iVar3 + 6);
    FUN_0c130d20(7,0x2cb53a84,iVar4,&uStack_8c);
  }
  iVar7 = iStack_94;
  iVar4 = iVar4 + 1;
  iVar3 = iVar3 + 0x58;
  if (iVar4 == iStack_94) {
    FUN_0c2fbc5c(uStack_98,iStack_94);
    iVar3 = FUN_0c3042a4(7);
joined_r0x0c2f3b3a:
    if (iVar3 != 0) {
      FUN_0c130d20(7,0x2cb53b0c,iVar7);
      return;
    }
    return;
  }
  goto LAB_0c2f3b60;
joined_r0x0c2f3cf2:
  if (iVar3 == 0) goto LAB_0c2f3d22;
  iVar4 = FUN_0c2e9250(iVar3);
  uVar6 = FUN_0c2f78ac();
  iVar7 = FUN_0c130b48(uVar6,0x10,6);
  if ((iVar7 == 0) && (iVar7 = FUN_0c2f789c(iVar4), iVar7 == 1)) {
    if (iVar4 != 0) {
      FUN_0c2f7b38(iVar4,uVar12);
      uVar9 = FUN_0c2f7968(iVar4);
      uVar10 = FUN_0c2f7bf8(iVar4);
      if (((uVar9 & 0x201f00) == 0x200400) && (uVar12 == 0)) {
        FUN_0c144f08(0x20103c64);
        uStack_104 = (ushort)bVar2;
        uStack_114 = uVar12;
        uStack_110 = uVar12;
        uStack_10c = uVar12;
        uStack_108 = uVar12;
        FUN_0c2e8f68(0x10,&uStack_114);
        iVar3 = FUN_0c3042a4(6);
        if (iVar3 != 0) {
          FUN_0c130d20(6,0x2cb53b9c,&uStack_114);
        }
        gKgJjI(0x10,uVar10 & 0xfe);
        goto LAB_0c2f3d28;
      }
    }
    goto LAB_0c2f3d22;
  }
  iVar3 = FUN_0c2e922c(uVar11,iVar3);
  goto joined_r0x0c2f3cf2;
  while (iVar3 = FUN_0c2e922c(uVar11,iVar3), iVar3 != 0) {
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


