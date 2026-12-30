// FUN_0c11beec @ 0xc11beec  (thumb)

undefined4 FUN_0c11beec(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar2 = FUN_0c11ba38();
  if (iVar2 != 1) {
    return 0;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    if (uRam200c8568 < 0x10000000) {
      return 0;
    }
    FUN_0c130d20(6,0x2cb2848c);
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xe4) = 1;
  if (uVar3 == 0) {
    uVar5 = 0;
    iVar2 = 0;
  }
  else if ((uVar3 & 1) == 0) {
    uVar5 = 0;
    uVar6 = uVar3;
    do {
      uVar6 = uVar6 >> 1;
      uVar5 = uVar5 + 1;
    } while (-1 < (int)(uVar6 << 0x1f));
    uVar3 = uVar3 >> (uVar5 & 0xff);
    iVar2 = (1 << (uVar5 & 0xff)) + -1;
  }
  else {
    uVar5 = 0;
    iVar2 = 0;
  }
  *(uint *)(param_1 + 0xdc) = uVar3;
  *(int *)(param_1 + 0xe0) = iVar2;
  uVar6 = *(uint *)(param_1 + 0xc);
  uVar3 = *(int *)(param_1 + 0xf8) * uVar6 + uVar6;
  *(uint *)(param_1 + 0xd8) = uVar5;
  if (uVar3 < 2) {
    if (*(int *)(param_1 + 0x68) == 0) {
      *(undefined4 *)(param_1 + 0xcc) = 0x10;
      *(undefined4 *)(param_1 + 0xd0) = 0xffff;
      *(undefined2 *)(param_1 + 0xc4) = 0;
LAB_0c11c1b6:
      uVar3 = 1;
      uVar5 = 0x20;
    }
    else {
      *(undefined4 *)(param_1 + 0xcc) = 0x10;
      *(undefined4 *)(param_1 + 0xd0) = 0xffff;
LAB_0c11c33e:
      uVar3 = 1;
      *(undefined2 *)(param_1 + 0xc4) = 0;
      uVar5 = 0x20;
    }
  }
  else {
    iVar2 = 0;
    uVar5 = 0;
    do {
      uVar4 = uVar5;
      uVar5 = uVar3 & 1;
      uVar3 = uVar3 >> 1;
      if (uVar5 != 0) {
        iVar2 = iVar2 + 1;
      }
      uVar5 = uVar4 + 1;
    } while (uVar3 != 1);
    if (iVar2 != 0) {
      uVar5 = uVar4 + 2;
    }
    if (*(int *)(param_1 + 0x68) == 0) {
      if ((int)(uVar5 << 0x1f) < 0) {
        uVar5 = uVar5 + 1;
      }
      if (uVar5 < 0x10) {
        *(undefined4 *)(param_1 + 0xcc) = 0x10;
        *(undefined4 *)(param_1 + 0xd0) = 0xffff;
        *(undefined2 *)(param_1 + 0xc4) = 0;
        goto LAB_0c11c1b6;
      }
      *(uint *)(param_1 + 0xcc) = uVar5;
      *(int *)(param_1 + 0xd0) = (1 << (uVar5 & 0xff)) + -1;
      *(undefined2 *)(param_1 + 0xc4) = 0;
      uVar3 = 1;
      if (uVar5 * 0x10 < 0x100) {
        uVar5 = 0x20;
      }
      else {
        uVar5 = uVar5 * 0x10 >> 3;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xcc) = 0x10;
      *(undefined4 *)(param_1 + 0xd0) = 0xffff;
      if ((int)uVar5 < 0x11) goto LAB_0c11c33e;
      *(short *)(param_1 + 0xc4) = (short)(uVar5 - 0x10);
      uVar3 = 1 << (uVar5 - 0x10 & 0xff) & 0xffff;
      uVar5 = 0x20;
    }
  }
  *(uint *)(param_1 + 0xd4) = uVar5;
  *(short *)(param_1 + 0xc6) = (short)uVar3;
  if (uVar6 < uVar3) {
    if (uRam200c8568 < 0x10000000) {
      return 0;
    }
    FUN_0c130d20(6,0x2cb284ac);
    return 0;
  }
  *(undefined4 *)(param_1 + 0xe58) = 0;
  *(undefined4 *)(param_1 + 0xe5c) = 0;
  *(undefined4 *)(param_1 + 0xdac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe60) = 0;
  *(undefined4 *)(param_1 + 0xe68) = 0;
  *(undefined4 *)(param_1 + 0xd84) = 0;
  *(undefined4 *)(param_1 + 0xdb0) = 0;
  *(undefined4 *)(param_1 + 0xdd8) = 0;
  *(undefined4 *)(param_1 + 0xdd0) = 0;
  *(undefined4 *)(param_1 + 0xdd4) = 0;
  *(int *)(param_1 + 0xe2c) = param_1 + 0xe2c;
  *(int *)(param_1 + 0xe30) = param_1 + 0xe2c;
  *(undefined4 *)(param_1 + 0xe74) = 0;
  *(undefined4 *)(param_1 + 0xe78) = 0;
  *(undefined4 *)(param_1 + 0xe7c) = 0;
  *(undefined4 *)(param_1 + 0xe80) = 0;
  *(undefined4 *)(param_1 + 0xe50) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0xd7c) = 1;
  *(undefined4 *)(param_1 + 0xd80) = 0;
  *(undefined4 *)(param_1 + 0xe20) = 0;
  *(undefined4 *)(param_1 + 0xe24) = 0;
  FUN_0c115cd0(param_1);
  *(undefined4 *)(param_1 + 0xd74) = 0;
  iVar2 = FUN_0c114f20(param_1);
  *(undefined4 *)(param_1 + 0xe90) = 0;
  if (iVar2 < 0) {
LAB_0c11c06a:
    if (*(int *)(param_1 + 0x34) != 0) {
      *(undefined4 *)(param_1 + 0x60) = 1;
    }
    bVar1 = true;
  }
  else {
    iVar2 = get_softbus_features(*(int *)(param_1 + 0xc) << 2);
    *(int *)(param_1 + 0xd74) = iVar2;
    if (iVar2 == 0) goto LAB_0c11c06a;
    if (*(int *)(param_1 + 0x34) != 0) {
      *(undefined4 *)(param_1 + 0x60) = 1;
    }
    iVar2 = FUN_0c115f20(param_1);
    bVar1 = iVar2 == 0;
  }
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  iVar7 = param_1 + 0x16c;
  FUN_0c1146d0(param_1);
  iVar2 = iVar7;
  do {
    *(undefined4 *)(iVar2 + 8) = 0;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    iVar2 = iVar2 + 0xc;
  } while (param_1 + 0xd6c != iVar2);
  if ((bVar1) || (iVar2 = FUN_0c11702c(param_1), iVar2 == 0)) goto LAB_0c11c0a6;
  if (*(int *)(param_1 + 0x34) == 0) {
LAB_0c11c260:
    iVar2 = FUN_0c11ed44(param_1);
joined_r0x0c11c268:
    if (iVar2 != 0) {
LAB_0c11c1f8:
      FUN_0c11bc78(param_1);
      *(undefined4 *)(param_1 + 0xe3c) = 0;
      *(undefined4 *)(param_1 + 0xe40) = 0;
      *(undefined4 *)(param_1 + 0xe44) = 0;
      *(undefined4 *)(param_1 + 0xe54) = 0;
      *(undefined4 *)(param_1 + 0xe6c) = 0;
      *(undefined4 *)(param_1 + 0xe70) = 0;
      lBA(param_1);
      FUN_0c11e1b0(param_1);
      if ((*(int *)(param_1 + 0xec) == 0) && (*(int *)(param_1 + 0x118) != 0)) {
        FUN_0c11f814(param_1);
      }
      if ((int)(uRam200c8568 << 0x17) < 0) {
        FUN_0c130d20(6,0x2cb28524);
        return 1;
      }
      return 1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x78) == 0) {
      iVar2 = xaF(param_1);
      if (iVar2 == 0) goto LAB_0c11c0a6;
      if (*(int *)(param_1 + 0x34) == 0) goto LAB_0c11c260;
    }
    iVar2 = FUN_0c11fcf0(param_1);
    if (iVar2 != 0) {
      FUN_0c116514(*(undefined4 *)(param_1 + 0xda4));
      if ((uRam200c8568 & 0x808000) != 0) {
        FUN_0c130d20(6,0x2cb284cc);
      }
      goto LAB_0c11c1f8;
    }
    mock_device_basic_info(*(undefined4 *)(param_1 + 0x13c));
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfe;
    mock_device_basic_info(*(undefined4 *)(param_1 + 0x140));
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfd;
    *(undefined4 *)(param_1 + 0x140) = 0;
    FUN_0c114648(param_1);
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xd70) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xdd0) = 0;
    *(undefined4 *)(param_1 + 0xdd4) = 0;
    *(undefined4 *)(param_1 + 0xdd8) = 0;
    iVar2 = FUN_0c115f20(param_1);
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    FUN_0c1146d0(param_1);
    do {
      *(undefined4 *)(iVar7 + 8) = 0;
      *(int *)iVar7 = iVar7;
      *(int *)(iVar7 + 4) = iVar7;
      iVar7 = iVar7 + 0xc;
    } while (param_1 + 0xd6c != iVar7);
    if ((iVar2 != 0) && (iVar2 = FUN_0c11702c(param_1), iVar2 != 0)) {
      iVar2 = FUN_0c120324(param_1);
      goto joined_r0x0c11c268;
    }
  }
  FUN_0c11bc78(param_1);
LAB_0c11c0a6:
  if ((int)(uRam200c8568 << 0x17) < 0) {
    FUN_0c130d20(6,0x2cb284f4);
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    mock_device_basic_info(*(undefined4 *)(param_1 + 0x13c));
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfe;
    mock_device_basic_info(*(undefined4 *)(param_1 + 0x140));
    *(byte *)(param_1 + 0x144) = *(byte *)(param_1 + 0x144) & 0xfd;
    *(undefined4 *)(param_1 + 0x140) = 0;
    FUN_0c114648(param_1);
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    FUN_0c11cf18(param_1);
    FUN_0c114fb0(param_1);
    mock_device_basic_info(*(undefined4 *)(param_1 + 0xd74));
    iVar2 = param_1;
    do {
      mock_device_basic_info(*(undefined4 *)(iVar2 + 0xddc));
      iVar7 = iVar2 + 8;
      *(undefined4 *)(iVar2 + 0xddc) = 0;
      iVar2 = iVar7;
    } while (param_1 + 0x30 != iVar7);
    mock_device_basic_info(*(undefined4 *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x110) = 0;
    mock_device_basic_info(*(undefined4 *)(param_1 + 0x128));
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    FUN_0c11ca78(param_1);
  }
  return 0;
}


