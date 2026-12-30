// FUN_0c04ab50 @ 0xc04ab50  (thumb)

undefined4 FUN_0c04ab50(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined1 auStack_1e8 [200];
  undefined1 auStack_120 [4];
  uint uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  undefined1 *puStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar8 = uRam4008004c;
  uVar9 = uRam40080004;
  uVar2 = uRam40000060;
  uVar1 = uRam40000010;
  puStack_4c = auStack_120;
  if (param_1 == 4) {
    D2bsb(auStack_1e8,0x32);
    uVar11 = uRam40080004;
    uVar8 = uRam40000178;
    uVar2 = uRam40000060;
    uVar1 = uRam40000010;
    uVar9 = uRam40000000;
    uStack_30 = uRam40000008;
    uStack_5c = uRam40000018;
    uStack_60 = uRam4000001c;
    uStack_64 = uRam40000020;
    uStack_68 = uRam40000024;
    uStack_34 = uRam40000038;
    uStack_38 = uRam40000040;
    uStack_3c = uRam40000048;
    uStack_6c = uRam4000004c;
    uStack_70 = uRam40000054;
    uStack_74 = uRam40000058;
    uStack_78 = uRam4000005c;
    uStack_7c = uRam40000068;
    uStack_80 = uRam4000006c;
    uStack_84 = uRam40000070;
    uStack_88 = uRam40000074;
    uStack_8c = uRam40000078;
    uStack_90 = uRam4000007c;
    uStack_94 = uRam4000008c;
    uStack_98 = uRam40000090;
    uStack_9c = uRam40000094;
    uStack_a0 = uRam400000a8;
    uStack_a4 = uRam400000ac;
    uStack_a8 = uRam400000b0;
    uStack_ac = uRam400000b4;
    uStack_b0 = uRam400000d4;
    uStack_b4 = uRam400000d8;
    uStack_b8 = uRam400000dc;
    uStack_bc = uRam400000e0;
    uStack_c0 = uRam400000e4;
    uStack_c4 = uRam400000e8;
    uStack_c8 = uRam400000ec;
    uStack_cc = uRam400000f0;
    uStack_d0 = uRam400000f4;
    uStack_d4 = uRam400000f8;
    uStack_d8 = uRam400000fc;
    uStack_dc = uRam40000100;
    uStack_e0 = uRam40000108;
    uStack_e4 = uRam4000010c;
    uStack_e8 = uRam40000110;
    uStack_ec = uRam40000114;
    uStack_f0 = uRam40000118;
    uStack_f4 = uRam4000011c;
    uStack_f8 = uRam40000120;
    uStack_fc = uRam40000124;
    uStack_100 = uRam40000130;
    uStack_40 = uRam40000140;
    uStack_104 = uRam40000148;
    uStack_44 = uRam40000154;
    uStack_108 = uRam40000158;
    uStack_48 = uRam40000168;
    uStack_10c = uRam40000170;
    uStack_110 = uRam40000180;
    uStack_114 = uRam40000184;
    uStack_118 = uRam40000188;
    uRam40000014 = 0x300002;
    uVar10 = uRam40080004 & 0x10000;
    uRam40000004 = 0x204008;
    if (uVar10 != 0) {
      uRam40080008 = 0x10000;
    }
    uStack_50 = uRam40080004 & 0x4000;
    if (uStack_50 != 0) {
      uRam40080008 = 0x4000;
    }
    uStack_54 = uRam40080004 & 0x8000;
    if (uStack_54 != 0) {
      uRam40080008 = 0x8000;
    }
    uStack_2c = uRam40080004 & 0x800;
    if (uStack_2c != 0) {
      uRam40080008 = 0x800;
    }
    uRam40000060 = 0x300;
    uRam40000064 = 0x20;
    uStack_58 = uVar2 & 0x40000;
    if (uStack_58 != 0) {
      uRam40000064 = 0x40000;
    }
    if (cRam200b08d8 == '\0') {
      uVar6 = 0x80;
    }
    else {
      uVar6 = 1;
    }
    uRam40080018 = uRam40080018 & 0xffc03fff | uVar6 << 0xe;
    uRam4000008c = uRam4000008c & 0xffffff00 | uVar6;
    do {
    } while (-1 < (int)(uRam4000008c << 0x11));
    uRam40080038 = uRam40080038 & 0xfff7fff0 | 0x80000;
    FUN_0c04bb78(0);
    FUN_0c04a924(auStack_1e8,0x32);
    do {
    } while (-1 < (int)(uRam4000008c << 0x11));
    uStack_11c = uVar2 & 0x14000;
    uRam40000060 = uStack_11c | 0x100;
    uRam40000064 = 0x40;
    lv_vg_lite_path_format_len();
    if (uStack_58 == 0) {
      if (uStack_11c != 0) {
        FUN_0c027278(0x1e);
      }
    }
    else {
      uRam40000060 = 0x40000;
      iVar3 = FUN_0c02724c();
      do {
        iVar4 = FUN_0c02724c();
      } while ((uint)(iVar4 - iVar3) < 5);
      uRam40000060 = 0x20000;
    }
    uRam40080038 = uRam40080038 & 0xfff7fff0;
    uRam40000014 = 0x300002;
    uRam40000004 = 0x204008;
    if ((uVar11 & 0x1c800) == 0) goto LAB_0c04aec6;
    if (uVar10 != 0) {
      uVar10 = 1;
      uRam40080004 = 0x10000;
    }
    if (uStack_50 != 0) {
      uVar10 = 1;
      uRam40080004 = 0x4000;
    }
    if (uStack_54 == 0) {
      if (uStack_2c != 0) goto LAB_0c04ae56;
      uVar6 = 0;
      if (uVar10 != 0) goto LAB_0c04ae5e;
    }
    else {
      uRam40080004 = 0x8000;
      if (uStack_2c != 0) {
LAB_0c04ae56:
        uRam40080004 = 0x800;
      }
LAB_0c04ae5e:
      iVar3 = FUN_0c02724c();
      do {
        iVar4 = FUN_0c02724c();
        uVar6 = iVar4 - iVar3;
      } while (uVar6 < 5);
    }
    iVar3 = uVar11 << 0x1e;
    bVar12 = iVar3 < 0;
    if (bVar12) {
      iVar3 = 2;
      uVar6 = 0x40080000;
    }
    if (bVar12) {
      *(int *)(uVar6 + 4) = iVar3;
    }
    iVar4 = uVar11 << 0x1f;
    bVar12 = iVar4 < 0;
    if (bVar12) {
      iVar3 = 1;
      iVar4 = 0x40080000;
    }
    if (bVar12) {
      *(int *)(iVar4 + 4) = iVar3;
    }
    bVar12 = (int)(uVar11 << 0x1a) < 0;
    if (bVar12) {
      iVar3 = 0x20;
      iVar4 = 0x40080000;
    }
    if (bVar12) {
      *(int *)(iVar4 + 4) = iVar3;
    }
    bVar12 = (int)(uVar11 << 0x15) < 0;
    if (bVar12) {
      iVar3 = 0x400;
      iVar4 = 0x40080000;
    }
    if (bVar12) {
      *(int *)(iVar4 + 4) = iVar3;
    }
LAB_0c04aec6:
    uRam40000064 = ~uVar2;
    uRam40000060 = uVar2;
    if ((uVar1 & 0x300002) != 0) {
      uRam40000000 = uVar9;
      uRam40000010 = uVar1;
      FUN_0c027278(2);
    }
    uRam40000000 = uVar9;
    uRam40000004 = ~uVar9;
    uRam40000008 = uStack_30;
    uRam4000000c = ~uStack_30;
    uRam40000010 = uVar1;
    uRam40000014 = ~uVar1;
    uRam40000018 = uStack_5c;
    uRam4000001c = uStack_60;
    uRam40000020 = uStack_64;
    uRam40000024 = uStack_68;
    uRam40000034 = ~uStack_34;
    uRam40000038 = uStack_34;
    uRam4000003c = ~uStack_38;
    uRam40000040 = uStack_38;
    uRam40000044 = ~uStack_3c;
    uRam40000048 = uStack_3c;
    uRam4000004c = uStack_6c;
    uRam40000054 = uStack_70;
    uRam40000058 = uStack_74;
    uRam4000005c = uStack_78;
    uRam40000068 = uStack_7c;
    uRam4000006c = uStack_80;
    uRam40000070 = uStack_84;
    uRam40000074 = uStack_88;
    uRam40000078 = uStack_8c;
    uRam4000007c = uStack_90;
    uRam4000008c = uStack_94;
    uRam40000090 = uStack_98;
    uRam40000094 = uStack_9c;
    uRam400000a8 = uStack_a0;
    uRam400000ac = uStack_a4;
    uRam400000b0 = uStack_a8;
    uRam400000b4 = uStack_ac;
    uRam400000d4 = uStack_b0;
    uRam400000d8 = uStack_b4;
    uRam400000dc = uStack_b8;
    uRam400000e0 = uStack_bc;
    uRam400000e4 = uStack_c0;
    uRam400000e8 = uStack_c4;
    uRam400000ec = uStack_c8;
    uRam400000f0 = uStack_cc;
    uRam400000f4 = uStack_d0;
    uRam400000f8 = uStack_d4;
    uRam400000fc = uStack_d8;
    uRam40000100 = uStack_dc;
    uRam40000108 = uStack_e0;
    uRam4000010c = uStack_e4;
    uRam40000110 = uStack_e8;
    uRam40000114 = uStack_ec;
    uRam40000118 = uStack_f0;
    uRam4000011c = uStack_f4;
    uRam40000120 = uStack_f8;
    uRam40000124 = uStack_fc;
    uRam40000130 = uStack_100;
    uRam40000140 = uStack_40;
    uRam40000144 = ~uStack_40;
    uRam40000148 = uStack_104;
    uRam40000150 = ~uStack_44;
    uRam40000154 = uStack_44;
    uRam40000158 = uStack_108;
    uRam40000168 = uStack_48;
    uRam4000016c = ~uStack_48;
    uRam40000170 = uStack_10c;
    uRam40000174 = ~uVar8;
    uRam40000178 = uVar8;
    uRam40000180 = uStack_110;
    uRam40000184 = uStack_114;
    uRam40000188 = uStack_118;
    return 0;
  }
  uStack_2c = uRam40000000;
  if (param_1 == 1) {
    uVar11 = 1;
    uStack_38 = uRam4000008c;
  }
  else {
    uVar11 = (uint)(-1 < (int)((uint)uRam200b2798 << 0x1e));
    uRam40080004 = 0xc;
    uStack_38 = 0;
  }
  uRam40000014 = 0x300002;
  uRam40000004 = 0x204008;
  uRam40000084 = uRame000e100;
  uRam40000088 = uRame000e104;
  if (cRam200b08d8 == '\0') {
    uVar10 = 0x80;
  }
  else {
    uVar10 = 1;
  }
  uRam40080018 = uRam40080018 & 0xffc03fff | uVar10 << 0xe;
  uRam4000008c = uRam4000008c & 0xffffff00 | uVar10;
  do {
  } while (-1 < (int)(uRam4000008c << 0x11));
  uStack_34 = uStack_38 & 0x1000;
  if (uStack_34 == 0) {
    uRam40000058 = uRam40000058 & 0xe1ffffff | 0x1a000000;
  }
  else {
    uRam40000058 = uRam40000058 & 0xe1ffffff | 0x16000000;
  }
  if (uVar11 != 0) {
    if ((int)(uVar9 << 0xf) < 0) {
      uRam40080008 = 0x10000;
    }
    if ((int)(uVar9 << 0x11) < 0) {
      uRam40080008 = 0x4000;
    }
  }
  uStack_30 = uVar9 & 0x8000;
  if (uStack_30 != 0) {
    uRam40080008 = 0x8000;
  }
  uVar10 = uVar9 & 0x800;
  if (uVar10 != 0) {
    uRam40080008 = 0x800;
  }
  uStack_38 = uStack_38 & 0x2000;
  if (uStack_38 == 0) {
    uRam40000060 = 0x300;
    uRam40000064 = 0x20;
    if ((int)(uVar2 << 0xd) < 0) {
      uRam40000064 = 0x40000;
    }
    if (uStack_34 == 0) {
      uRam4008004c = uRam4008004c & 0xfffffffe;
      uRam40000064 = 0x180;
    }
  }
  if (param_1 == 1) {
    uRame000ed10 = 4;
  }
  else {
    uRame000ed10 = 0;
  }
  DataSynchronizationBarrier(0xf);
  FUN_0c04b578();
  if (uStack_38 == 0) {
    if (uStack_34 == 0) {
      if (param_1 == 1) {
        FUN_0c027264(0x41);
      }
      uRam40000060 = 0x100;
      iVar3 = 0x40;
      uRam40000064 = 0x40;
      uRam4008004c = uVar8;
    }
    else {
      iVar4 = FUN_0c02724c();
      do {
        iVar3 = 0x40000000;
        if ((int)(uRam4000008c << 0x11) < 0) break;
        iVar5 = FUN_0c02724c();
        iVar3 = 0x40000000;
      } while ((uint)(iVar5 - iVar4) < 0x42);
    }
    uVar8 = uVar2 & 0x14000;
    if (uVar8 != 0) {
      iVar3 = 0x40000000;
    }
    if (uVar8 != 0) {
      *(uint *)(iVar3 + 0x60) = uVar8;
    }
    if ((int)(uVar2 << 0xd) < 0) {
      uRam40000060 = 0x40000;
      iVar3 = FUN_0c02724c();
      do {
        iVar4 = FUN_0c02724c();
      } while ((uint)(iVar4 - iVar3) < 5);
      iVar3 = 0x20000;
      uRam40000060 = 0x20000;
    }
    else if (uVar8 != 0) {
      FUN_0c027278(0x1e);
    }
  }
  else {
    iVar4 = FUN_0c02724c();
    do {
      iVar3 = 0x40000000;
      if ((int)(uRam4000008c << 0x10) < 0) break;
      iVar5 = FUN_0c02724c();
      iVar3 = 0x40000000;
    } while ((uint)(iVar5 - iVar4) < 0x47);
  }
  if ((uVar9 & 0x1c800) == 0) goto LAB_0c04b3c2;
  uVar8 = uVar11;
  if (uVar11 != 0) {
    uVar8 = uVar9 & 0x10000;
    bVar12 = uVar8 != 0;
    if (bVar12) {
      iVar3 = 0x10000;
      uVar8 = 0x40080000;
    }
    if (bVar12) {
      *(int *)(uVar8 + 4) = iVar3;
      uVar8 = uVar11;
    }
    if ((int)(uVar9 << 0x11) < 0) {
      uRam40080004 = 0x4000;
      uVar8 = uVar11;
    }
  }
  if (uStack_30 == 0) {
    if (uVar10 != 0) goto LAB_0c04b290;
    uVar7 = 0;
    if (uVar8 != 0) goto LAB_0c04b298;
  }
  else {
    uVar7 = 0x8000;
    uRam40080004 = 0x8000;
    if (uVar10 != 0) {
LAB_0c04b290:
      uVar7 = 0x800;
      uRam40080004 = 0x800;
    }
LAB_0c04b298:
    iVar3 = FUN_0c02724c();
    do {
      iVar4 = FUN_0c02724c();
      uVar8 = iVar4 - iVar3;
    } while (uVar8 < 5);
  }
  if (uVar11 != 0) {
    bVar12 = (int)(uVar9 << 0x1e) < 0;
    if (bVar12) {
      uVar7 = 2;
      uVar8 = 0x40080000;
    }
    if (bVar12) {
      *(undefined4 *)(uVar8 + 4) = uVar7;
    }
    bVar12 = (int)(uVar9 << 0x1f) < 0;
    if (bVar12) {
      uVar7 = 1;
      uVar8 = 0x40080000;
    }
    if (bVar12) {
      *(undefined4 *)(uVar8 + 4) = uVar7;
    }
  }
  iVar3 = uVar9 << 0x1a;
  bVar12 = iVar3 < 0;
  if (bVar12) {
    iVar3 = 0x20;
    uVar8 = 0x40080000;
  }
  if (bVar12) {
    *(int *)(uVar8 + 4) = iVar3;
  }
  iVar4 = uVar9 << 0x15;
  bVar12 = iVar4 < 0;
  if (bVar12) {
    iVar3 = 0x400;
    iVar4 = 0x40080000;
  }
  if (bVar12) {
    *(int *)(iVar4 + 4) = iVar3;
  }
LAB_0c04b3c2:
  iVar3 = 0x40000000;
  uRam40000064 = ~uVar2;
  if (param_1 != 1) {
    uVar9 = ~uVar9;
    iVar3 = 0x40080000;
  }
  uRam40000060 = uVar2;
  if (param_1 != 1) {
    *(uint *)(iVar3 + 8) = uVar9;
  }
  if ((uVar1 & 0x300002) != 0) {
    uRam40000000 = uStack_2c;
    uRam40000010 = uVar1;
    FUN_0c027278(2);
  }
  return 0;
}


