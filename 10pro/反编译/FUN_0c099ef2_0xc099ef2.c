// FUN_0c099ef2 @ 0xc099ef2  (thumb)

undefined4 FUN_0c099ef2(char *param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  
  bVar12 = (byte)param_2[0xc] <= (byte)param_1[0xc];
  bVar11 = param_1[0xc] == param_2[0xc];
  if (!bVar11) goto LAB_0c099f06;
  bVar12 = (byte)param_2[0xd] <= (byte)param_1[0xd];
  bVar11 = param_1[0xd] == param_2[0xd];
  if (!bVar11) goto LAB_0c099f06;
  bVar12 = *(ushort *)(param_2 + 0xe) <= *(ushort *)(param_1 + 0xe);
  bVar11 = *(ushort *)(param_1 + 0xe) == *(ushort *)(param_2 + 0xe);
  if (!bVar11) goto LAB_0c099f06;
  if (*param_1 == '\0') {
    pcVar1 = param_1 + 0x10;
  }
  else {
    pcVar1 = param_1 + 0x24;
  }
  if (*param_2 == '\0') {
    pcVar9 = param_2 + 0x10;
  }
  else {
    pcVar9 = param_2 + 0x24;
  }
  uVar8 = *(uint *)(pcVar1 + 4);
  bVar12 = *(uint *)(pcVar9 + 4) <= uVar8;
  bVar11 = uVar8 == *(uint *)(pcVar9 + 4);
  if (!bVar11) goto LAB_0c099f06;
  if (uVar8 == 0) {
LAB_0c099f6c:
    iVar4 = *(int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x20) == 0) {
      iVar4 = *(int *)(param_1 + 4);
    }
    iVar4 = FUN_0c097e68(iVar4);
    iVar5 = *(int *)(param_2 + 0x20);
    if (iVar5 == 0) {
      iVar5 = *(int *)(param_2 + 4);
    }
    iVar5 = FUN_0c097e68(iVar5);
    if (*(char *)(iVar4 + 0x11) == '\x03') {
      uVar2 = 3;
      if (*(char *)(iVar5 + 0x11) == '\x03') {
        bVar12 = *(uint *)(iVar5 + 0x28) <= *(uint *)(iVar4 + 0x28);
        bVar11 = *(uint *)(iVar4 + 0x28) == *(uint *)(iVar5 + 0x28);
        if (bVar11) {
          iVar4 = Fyc(*(undefined4 *)(iVar4 + 0x2c),*(undefined4 *)(iVar5 + 0x2c));
          bVar11 = iVar4 == 0;
          if (bVar11) {
            return 0;
          }
LAB_0c099fa0:
          if (!bVar11 && -1 < iVar4) {
            return 1;
          }
          return 0xffffffff;
        }
LAB_0c099f06:
        if (bVar12 && !bVar11) {
          return 1;
        }
        return 0xffffffff;
      }
      goto LAB_0c09a006;
    }
  }
  else {
    if (*(int *)(pcVar1 + 0xc) == 4) {
      if (*(int *)(pcVar9 + 0xc) == 4) {
        uVar2 = FUN_0c0a8464(pcVar1,0);
        uVar3 = FUN_0c0a8464(pcVar9,0);
        iVar4 = Fyc(uVar2,uVar3,uVar8 << 2);
        bVar11 = iVar4 == 0;
        if (!bVar11) goto LAB_0c099fa0;
        goto LAB_0c099f6c;
      }
      FUN_0c0a9fa0(3,0x2cb365d8,0x13c,0x2cce0fc0,0x2cb348d4,0x2cb3664c);
      FUN_0c0a8480();
    }
    uVar2 = 0x2cce0fc0;
    FUN_0c0a9fa0(3,0x2cb365d8,0x13b,0x2cce0fc0,0x2cb348d4,0x2cb3661c);
    FUN_0c0a8480();
LAB_0c09a006:
    FUN_0c0a9fa0(uVar2,0x2cb365d8,0x156,0x2cce0fb0,0x2cb348d4,0x2cb366a0);
    FUN_0c0a8480();
  }
  iVar4 = 0x2cce0fb0;
  FUN_0c0a9fa0(3,0x2cb365d8,0x155,0x2cce0fb0,0x2cb348d4,0x2cb3667c);
  FUN_0c0a8480();
  *(undefined4 *)(extraout_r1 + 100) = 0x2cb348d4;
  *(undefined4 *)(iVar4 + 0x5c) = 0;
  *(undefined4 *)(iVar4 + 0x60) = 0x2cb348d4;
  uRam2cb3493c = 0;
  pcVar1 = (char *)(uVar8 >> 0x1e);
  if (*(float *)(pcVar1 + 8) <= 0.0) {
    func_0x0c0c7820(*(float *)(pcVar1 + 8));
    FUN_0c0a9fa0(2,0x2cb365d8,0xd0,0x2cce0fd8,0x2cb366c4);
  }
  else {
    *pcVar1 = '\0';
    uVar2 = FUN_0c097cb0(3);
    *(undefined4 *)(pcVar1 + 0x20) = uVar2;
    FUN_0c099cc4(uVar2,*(undefined4 *)(pcVar1 + 4));
    iVar4 = *(int *)(pcVar1 + 0x14);
    if (iVar4 == 0) {
      uVar2 = 0;
    }
    else {
      if (*(int *)(pcVar1 + 0x1c) != 4) {
        FUN_0c0a9fa0(3,0x2cb365d8,0xe0,0x2cce0fd8,0x2cb348d4,0x2cb366dc);
        FUN_0c0a8480();
        goto LAB_0c09a210;
      }
      pcVar9 = pcVar1 + 0x24;
      FUN_0c0a82bc(pcVar9,iVar4);
      FUN_0c0a82f4(pcVar9,pcVar1 + 0x10);
      *pcVar1 = '\x01';
      uVar2 = FUN_0c0a8464(pcVar9,0);
    }
    iVar5 = FUN_0c097e68(*(undefined4 *)(pcVar1 + 0x20));
    iVar6 = func_0x0c0c7a78(iVar5,1);
    if (iVar6 != 0) {
      FUN_0c0a9fa0(3,0x2cb365d8,0xec,0x2cce0fd8,0x2cb36710,iVar6);
      FUN_0c09a7c8(iVar6);
    }
    if (pcVar1[0xc] == '\0') {
      uVar3 = 0x1700;
    }
    else {
      uVar3 = 0x1701;
      if (pcVar1[0xc] != '\x02') {
        uVar3 = 0x1702;
      }
    }
    if (pcVar1[0xd] == '\0') {
      uVar7 = 0x1800;
    }
    else {
      uVar7 = 0x1801;
      if (pcVar1[0xd] != '\x02') {
        uVar7 = 0x1802;
      }
    }
    iVar4 = func_0x0c0c77e0(*(float *)(pcVar1 + 8),(float)*(ushort *)(pcVar1 + 0xe),
                            *(float *)(pcVar1 + 8) * 0.5,iVar5,uVar3,uVar7,uVar2,iVar4,0);
    if (iVar4 == 0) {
      iVar10 = *(int *)(iVar5 + 0x28);
      iVar6 = *(int *)(iVar5 + 0x2c);
      iVar4 = func_0x0c0c79a0(iVar5);
      if (*(int *)(iVar5 + 0x28) != iVar10) {
LAB_0c09a210:
        uVar3 = 0x108;
        uVar2 = 0x2cb36780;
        uVar7 = 0x2cb367a8;
        goto LAB_0c09a21a;
      }
      if (*(int *)(iVar5 + 0x2c) != iVar6) {
        do {
          uVar3 = 0x109;
          uVar2 = 0x2cb367d0;
          uVar7 = 0x2cb367f0;
LAB_0c09a21a:
          FUN_0c0a9fa0(3,0x2cb365d8,uVar3,0x2cce0fd8,0x2cb34b24,uVar7,uVar2);
          FUN_0c0a8480();
        } while( true );
      }
      if (iVar4 == 0) {
        return 1;
      }
      FUN_0c0a9fa0(3,0x2cb365d8,0x10c,0x2cce0fd8,0x2cb3680c,iVar4);
      FUN_0c09a7c8(iVar4);
      if (*(int *)(pcVar1 + 0x20) != 0) {
        FUN_0c097d04();
        pcVar1[0x20] = '\0';
        pcVar1[0x21] = '\0';
        pcVar1[0x22] = '\0';
        pcVar1[0x23] = '\0';
      }
    }
    else {
      FUN_0c0a9fa0(3,0x2cb365d8,0xfa,0x2cce0fd8,0x2cb36760,iVar4);
      FUN_0c09a7c8(iVar4);
      if (*(int *)(pcVar1 + 0x20) != 0) {
        FUN_0c097d04();
        pcVar1[0x20] = '\0';
        pcVar1[0x21] = '\0';
        pcVar1[0x22] = '\0';
        pcVar1[0x23] = '\0';
      }
    }
    if (*pcVar1 == '\x01') {
      Fxc(pcVar1 + 0x24);
      *pcVar1 = '\0';
    }
  }
  return 0;
}


