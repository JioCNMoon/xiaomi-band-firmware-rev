// FUN_0ca35570 @ 0xca35570  (thumb)

undefined4 FUN_0ca35570(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar2 = FUN_0ca351c4();
  if (iVar2 != 1) {
    return 0;
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    if (uRam200ee68c < 0x10000000) {
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2ccfb2dc);
    return 0;
  }
  uVar3 = *(uint *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0xec) = 1;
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
  *(uint *)(param_1 + 0xe4) = uVar3;
  *(int *)(param_1 + 0xe8) = iVar2;
  uVar6 = *(uint *)(param_1 + 0xc);
  uVar3 = *(int *)(param_1 + 0x100) * uVar6 + uVar6;
  *(uint *)(param_1 + 0xe0) = uVar5;
  if (uVar3 < 2) {
    if (*(int *)(param_1 + 0x70) == 0) {
      *(undefined4 *)(param_1 + 0xd4) = 0x10;
      *(undefined4 *)(param_1 + 0xd8) = 0xffff;
      *(undefined2 *)(param_1 + 0xcc) = 0;
LAB_0ca3584c:
      uVar3 = 1;
      uVar5 = 0x20;
    }
    else {
      *(undefined4 *)(param_1 + 0xd4) = 0x10;
      *(undefined4 *)(param_1 + 0xd8) = 0xffff;
LAB_0ca359de:
      uVar3 = 1;
      *(undefined2 *)(param_1 + 0xcc) = 0;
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
    if (*(int *)(param_1 + 0x70) == 0) {
      if ((int)(uVar5 << 0x1f) < 0) {
        uVar5 = uVar5 + 1;
      }
      if (uVar5 < 0x10) {
        *(undefined4 *)(param_1 + 0xd4) = 0x10;
        *(undefined4 *)(param_1 + 0xd8) = 0xffff;
        *(undefined2 *)(param_1 + 0xcc) = 0;
        goto LAB_0ca3584c;
      }
      *(uint *)(param_1 + 0xd4) = uVar5;
      *(int *)(param_1 + 0xd8) = (1 << (uVar5 & 0xff)) + -1;
      *(undefined2 *)(param_1 + 0xcc) = 0;
      uVar3 = 1;
      if (uVar5 * 0x10 < 0x100) {
        uVar5 = 0x20;
      }
      else {
        uVar5 = uVar5 * 0x10 >> 3;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0xd4) = 0x10;
      *(undefined4 *)(param_1 + 0xd8) = 0xffff;
      if ((int)uVar5 < 0x11) goto LAB_0ca359de;
      *(short *)(param_1 + 0xcc) = (short)(uVar5 - 0x10);
      uVar3 = 1 << (uVar5 - 0x10 & 0xff) & 0xffff;
      uVar5 = 0x20;
    }
  }
  *(uint *)(param_1 + 0xdc) = uVar5;
  *(short *)(param_1 + 0xce) = (short)uVar3;
  if (uVar6 < uVar3) {
    if (uRam200ee68c < 0x10000000) {
      return 0;
    }
    FUN_0ca4ef40(6,0,0x2ccfb2fc);
    return 0;
  }
  *(undefined4 *)(param_1 + 0xe64) = 0;
  *(undefined4 *)(param_1 + 0xe68) = 0;
  *(undefined4 *)(param_1 + 0xe6c) = 0;
  *(undefined4 *)(param_1 + 0xe74) = 0;
  *(undefined4 *)(param_1 + 0xd90) = 0;
  *(undefined4 *)(param_1 + 0xdb8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xdbc) = 0;
  *(undefined4 *)(param_1 + 0xde4) = 0;
  *(undefined4 *)(param_1 + 0xddc) = 0;
  *(undefined4 *)(param_1 + 0xde0) = 0;
  *(undefined4 *)(param_1 + 0xe80) = 0;
  *(undefined4 *)(param_1 + 0xe84) = 0;
  *(undefined4 *)(param_1 + 0xe88) = 0;
  *(undefined4 *)(param_1 + 0xe8c) = 0;
  *(undefined4 *)(param_1 + 0xe5c) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0xd88) = 1;
  *(undefined4 *)(param_1 + 0xd8c) = 0;
  *(int *)(param_1 + 0xe38) = param_1 + 0xe38;
  *(int *)(param_1 + 0xe3c) = param_1 + 0xe38;
  *(undefined4 *)(param_1 + 0xe2c) = 0;
  *(undefined4 *)(param_1 + 0xe30) = 0;
  FUN_0ca2f48c(param_1);
  *(undefined4 *)(param_1 + 0xd80) = 0;
  iVar2 = FUN_0ca2e660(param_1);
  *(undefined4 *)(param_1 + 0xe9c) = 0;
  if (iVar2 < 0) {
LAB_0ca356fe:
    if (*(int *)(param_1 + 0x3c) != 0) {
      *(undefined4 *)(param_1 + 0x68) = 1;
    }
    bVar1 = true;
  }
  else {
    iVar2 = FUN_0ca2d01c(*(int *)(param_1 + 0xc) << 2);
    *(int *)(param_1 + 0xd80) = iVar2;
    if (iVar2 == 0) goto LAB_0ca356fe;
    if (*(int *)(param_1 + 0x3c) != 0) {
      *(undefined4 *)(param_1 + 0x68) = 1;
    }
    iVar2 = FUN_0ca2f6e4(param_1);
    bVar1 = iVar2 == 0;
  }
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  iVar7 = param_1 + 0x174;
  FUN_0ca2ddf0(param_1);
  iVar2 = iVar7;
  do {
    *(undefined4 *)(iVar2 + 8) = 0;
    *(int *)iVar2 = iVar2;
    *(int *)(iVar2 + 4) = iVar2;
    iVar2 = iVar2 + 0xc;
  } while (param_1 + 0xd74 != iVar2);
  if ((bVar1) || (iVar2 = FUN_0ca30850(param_1), iVar2 == 0)) goto LAB_0ca3573a;
  if (*(int *)(param_1 + 0x3c) == 0) {
LAB_0ca358f8:
    iVar2 = FUN_0ca38534(param_1);
joined_r0x0ca35900:
    if (iVar2 != 0) {
LAB_0ca3588c:
      FUN_0ca35434(param_1);
      *(undefined4 *)(param_1 + 0xe48) = 0;
      *(undefined4 *)(param_1 + 0xe4c) = 0;
      *(undefined4 *)(param_1 + 0xe50) = 0;
      *(undefined4 *)(param_1 + 0xe60) = 0;
      *(undefined4 *)(param_1 + 0xe78) = 0;
      *(undefined4 *)(param_1 + 0xe7c) = 0;
      FUN_0ca384cc(param_1);
      FUN_0ca378e0(param_1);
      if ((*(int *)(param_1 + 0xf4) == 0) && (*(int *)(param_1 + 0x120) != 0)) {
        FUN_0ca39020(param_1);
      }
      if ((int)(uRam200ee68c << 0x17) < 0) {
        FUN_0ca4ef40(6,0,0x2ccfb374);
        return 1;
      }
      return 1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x80) == 0) {
      iVar2 = FUN_0ca36660(param_1);
      if (iVar2 == 0) goto LAB_0ca3573a;
      if (*(int *)(param_1 + 0x3c) == 0) goto LAB_0ca358f8;
    }
    iVar2 = FUN_0ca3950c(param_1);
    if (iVar2 != 0) {
      FUN_0ca2fd20(*(undefined4 *)(param_1 + 0xdb0));
      if ((uRam200ee68c & 0x808000) != 0) {
        FUN_0ca4ef40(6,0,0x2ccfb31c);
      }
      goto LAB_0ca3588c;
    }
    FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x144));
    *(undefined4 *)(param_1 + 0x144) = 0;
    *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) & 0xfe;
    FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x148));
    *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) & 0xfd;
    *(undefined4 *)(param_1 + 0x148) = 0;
    FUN_0ca2dd64(param_1);
    *(undefined4 *)(param_1 + 0xd78) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x15c) = 0xffffffff;
    *(undefined8 *)(param_1 + 0x168) = 0;
    *(undefined4 *)(param_1 + 0xddc) = 0;
    *(undefined4 *)(param_1 + 0xde0) = 0;
    *(undefined4 *)(param_1 + 0xde4) = 0;
    iVar2 = FUN_0ca2f6e4(param_1);
    *(undefined8 *)(param_1 + 0x168) = 0;
    FUN_0ca2ddf0(param_1);
    do {
      *(undefined4 *)(iVar7 + 8) = 0;
      *(int *)iVar7 = iVar7;
      *(int *)(iVar7 + 4) = iVar7;
      iVar7 = iVar7 + 0xc;
    } while (param_1 + 0xd74 != iVar7);
    if ((iVar2 != 0) && (iVar2 = FUN_0ca30850(param_1), iVar2 != 0)) {
      iVar2 = FUN_0ca39b54(param_1);
      goto joined_r0x0ca35900;
    }
  }
  FUN_0ca35434(param_1);
LAB_0ca3573a:
  if ((int)(uRam200ee68c << 0x17) < 0) {
    FUN_0ca4ef40(6,0,0x2ccfb344);
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x144));
    *(undefined4 *)(param_1 + 0x144) = 0;
    *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) & 0xfe;
    FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x148));
    *(byte *)(param_1 + 0x14c) = *(byte *)(param_1 + 0x14c) & 0xfd;
    *(undefined4 *)(param_1 + 0x148) = 0;
    FUN_0ca2dd64(param_1);
    *(undefined4 *)(param_1 + 0x168) = 0;
    *(undefined4 *)(param_1 + 0x16c) = 0;
    FUN_0ca36638(param_1);
    FUN_0ca2e6f0(param_1);
    FUN_0ca2d02c(*(undefined4 *)(param_1 + 0xd80));
    iVar2 = param_1;
    do {
      FUN_0ca2d02c(*(undefined4 *)(iVar2 + 0xde8));
      iVar7 = iVar2 + 8;
      *(undefined4 *)(iVar2 + 0xde8) = 0;
      iVar2 = iVar7;
    } while (param_1 + 0x30 != iVar7);
    FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x118));
    *(undefined4 *)(param_1 + 0x118) = 0;
    FUN_0ca2d02c(*(undefined4 *)(param_1 + 0x130));
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
    FUN_0ca3614c(param_1);
  }
  return 0;
}


