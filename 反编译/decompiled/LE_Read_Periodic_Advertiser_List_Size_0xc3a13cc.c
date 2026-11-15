/* LE_Read_Periodic_Advertiser_List_Size @ 0xc3a13cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Read_Periodic_Advertiser_List_Size
               (undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r8;
  uint uStack00000000;
  
  puVar3 = _DAT_0c3a13fc;
  param_1[1] = unaff_r8;
  uVar6 = *puVar3;
  *(undefined1 *)(param_1 + 3) = param_3;
  param_1[2] = uVar6;
  uVar6 = uRam0c3a1418;
  param_1[4] = param_4;
  *param_1 = uVar6;
  uStack00000000 = unaff_r4[7];
  *(undefined4 **)(unaff_r5 + 0x2c) = param_1;
  func_0x0c130d74(6,uRam0c3a141c,uRam0c3a1408,uRam0c3a1404);
  if (unaff_r4[6] != 0) {
    puVar5 = (undefined4 *)func_0x0c6896b8(0x14);
    puVar3 = _DAT_0c3a13fc;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = unaff_r8;
      uVar6 = *puVar3;
      *(undefined1 *)(puVar5 + 3) = 1;
      puVar5[2] = uVar6;
      uVar6 = uRam0c3a1410;
      puVar5[4] = 0x32;
      *puVar5 = uVar6;
    }
    uStack00000000 = unaff_r4[6];
    *(undefined4 **)(unaff_r5 + 0x30) = puVar5;
    func_0x0c130d74(6,uRam0c3a1414,uRam0c3a1408,uRam0c3a1404);
  }
  if (unaff_r4[8] != 0) {
    puVar5 = (undefined4 *)func_0x0c6896b8(0x14);
    puVar3 = _DAT_0c3a13fc;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = unaff_r8;
      uVar6 = *puVar3;
      *(undefined1 *)(puVar5 + 3) = 1;
      puVar5[2] = uVar6;
      uVar6 = uRam0c3a1400;
      puVar5[4] = 0x32;
      *puVar5 = uVar6;
    }
    uStack00000000 = unaff_r4[8];
    *(undefined4 **)(unaff_r5 + 0x34) = puVar5;
    func_0x0c130d74(6,uRam0c3a140c,uRam0c3a1408,uRam0c3a1404);
  }
  if (*(short *)((int)unaff_r4 + 0x2e) != 0) {
    puVar5 = (undefined4 *)func_0x0c6896b8(0x14);
    puVar3 = puRam0c3a1340;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = unaff_r8;
      uVar6 = *puVar3;
      *(undefined1 *)(puVar5 + 3) = 1;
      puVar5[2] = uVar6;
      uVar6 = uRam0c3a1354;
      puVar5[4] = 0x32;
      *puVar5 = uVar6;
    }
    uStack00000000 = (uint)*(ushort *)((int)unaff_r4 + 0x2e);
    *(undefined4 **)(unaff_r5 + 0x38) = puVar5;
    func_0x0c130d74(6,uRam0c3a1358,uRam0c3a12e0,uRam0c3a12dc);
  }
  if ((short)unaff_r4[0xc] != 0) {
    puVar5 = (undefined4 *)func_0x0c6896b8(0x14);
    puVar3 = puRam0c3a1340;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = unaff_r8;
      uVar6 = *puVar3;
      *(undefined1 *)(puVar5 + 3) = 1;
      puVar5[2] = uVar6;
      uVar6 = uRam0c3a134c;
      puVar5[4] = 0x32;
      *puVar5 = uVar6;
    }
    uStack00000000 = (uint)(ushort)unaff_r4[0xc];
    *(undefined4 **)(unaff_r5 + 0x3c) = puVar5;
    func_0x0c130d74(6,uRam0c3a1350,uRam0c3a12e0,uRam0c3a12dc);
  }
  if (*(short *)((int)unaff_r4 + 0x32) != 0) {
    puVar5 = (undefined4 *)func_0x0c6896b8(0x14);
    puVar3 = puRam0c3a1340;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = unaff_r8;
      uVar6 = *puVar3;
      *(undefined1 *)(puVar5 + 3) = 1;
      puVar5[2] = uVar6;
      uVar6 = uRam0c3a1344;
      puVar5[4] = 0x32;
      *puVar5 = uVar6;
    }
    uStack00000000 = (uint)*(ushort *)((int)unaff_r4 + 0x32);
    *(undefined4 **)(unaff_r5 + 0x40) = puVar5;
    func_0x0c130d74(6,uRam0c3a1348,uRam0c3a12e0,uRam0c3a12dc);
  }
  if (unaff_r4[0xd] != 0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(8);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uRam0c3a1338;
      puVar3[1] = unaff_r8;
    }
    uStack00000000 = unaff_r4[0xd];
    *(undefined4 **)(unaff_r5 + 0x44) = puVar3;
    func_0x0c130d74(6,uRam0c3a133c,uRam0c3a12e0,uRam0c3a12dc);
  }
  if (unaff_r4[0xe] != 0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(8);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uRam0c3a1330;
      puVar3[1] = unaff_r8;
    }
    uStack00000000 = unaff_r4[0xe];
    *(undefined4 **)(unaff_r5 + 0x48) = puVar3;
    func_0x0c130d74(6,uRam0c3a1334,uRam0c3a12e0,uRam0c3a12dc);
  }
  if (unaff_r4[0xf] != 0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(8);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uRam0c3a1328;
      puVar3[1] = unaff_r8;
    }
    uStack00000000 = unaff_r4[0xf];
    *(undefined4 **)(unaff_r5 + 0x4c) = puVar3;
    func_0x0c130d74(6,uRam0c3a132c,uRam0c3a12e0,uRam0c3a12dc);
  }
  if (unaff_r4[0x11] != 0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(8);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uRam0c3a1320;
      puVar3[1] = unaff_r8;
    }
    uStack00000000 = unaff_r4[0x11];
    *(undefined4 **)(unaff_r5 + 0x50) = puVar3;
    func_0x0c130d74(6,uRam0c3a1324,uRam0c3a12e0,uRam0c3a12dc);
  }
  if (unaff_r4[0x10] != 0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(8);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uRam0c3a1318;
      puVar3[1] = unaff_r8;
    }
    uStack00000000 = unaff_r4[0x10];
    *(undefined4 **)(unaff_r5 + 0x54) = puVar3;
    func_0x0c130d74(6,uRam0c3a131c,uRam0c3a12e0,uRam0c3a12dc);
  }
  if ((short)unaff_r4[0x12] != 0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(8);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uRam0c3a1310;
      puVar3[1] = unaff_r8;
    }
    uStack00000000 = (uint)(ushort)unaff_r4[0x12];
    *(undefined4 **)(unaff_r5 + 0x58) = puVar3;
    func_0x0c130d74(6,uRam0c3a1314,uRam0c3a12e0,uRam0c3a12dc);
  }
  if (*unaff_r4 != 0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(0xc);
    uVar6 = uRam0c3a1308;
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined1 *)(puVar3 + 2) = 0;
      *puVar3 = uVar6;
      puVar3[1] = unaff_r8;
    }
    uStack00000000 = *unaff_r4;
    *(undefined4 **)(unaff_r5 + 4) = puVar3;
    func_0x0c130d74(6,uRam0c3a130c,uRam0c3a12e0,uRam0c3a12dc);
  }
  if (unaff_r4[1] != 0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(0xc);
    uVar6 = uRam0c3a1300;
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined1 *)(puVar3 + 2) = 0;
      *puVar3 = uVar6;
      puVar3[1] = unaff_r8;
    }
    uStack00000000 = unaff_r4[1];
    *(undefined4 **)(unaff_r5 + 8) = puVar3;
    func_0x0c130d74(6,uRam0c3a1304,uRam0c3a12e0,uRam0c3a12dc);
  }
  if ((short)unaff_r4[2] != 0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(0x18);
    uVar6 = uRam0c3a12f8;
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = *(ushort *)(unaff_r5 + 0xa4);
      puVar3[2] = (uint)uVar2;
      puVar3[3] = (uint)uVar2;
      *puVar3 = uVar6;
      puVar3[1] = unaff_r8;
      puVar3[4] = 0;
      puVar3[5] = 0;
    }
    uStack00000000 = (uint)(ushort)unaff_r4[2];
    *(undefined4 **)(unaff_r5 + 0xc) = puVar3;
    func_0x0c130d74(6,uRam0c3a12fc,uRam0c3a12e0,uRam0c3a12dc);
  }
  if (*(short *)((int)unaff_r4 + 10) != 0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(0x18);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uRam0c3a12f0;
      puVar3[1] = unaff_r8;
      puVar3[2] = 0;
      puVar3[3] = 0xf000f;
      puVar3[4] = 0xf0000;
      *(undefined1 *)(puVar3 + 5) = 0;
    }
    uStack00000000 = (uint)*(ushort *)((int)unaff_r4 + 10);
    *(undefined4 **)(unaff_r5 + 0x10) = puVar3;
    func_0x0c130d74(6,uRam0c3a12f4,uRam0c3a12e0,uRam0c3a12dc);
  }
  if ((float)unaff_r4[3] != 0.0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(0x18);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = uRam0c3a12e8;
      puVar3[1] = unaff_r8;
      puVar3[2] = 0;
      puVar3[3] = 0xf000f;
      puVar3[4] = 0xf0000;
      *(undefined1 *)(puVar3 + 5) = 0;
    }
    uVar4 = unaff_r4[3];
    *(undefined4 **)(unaff_r5 + 0x14) = puVar3;
    uStack00000000 = func_0x0c67de50(uVar4);
    func_0x0c130d74(6,uRam0c3a12ec,uRam0c3a12e0,uRam0c3a12dc);
  }
  if ((char)unaff_r4[4] != '\0') {
    puVar3 = (undefined4 *)func_0x0c6896b8(0x14);
    uVar6 = uRam0c3a12d8;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = 0;
      puVar3[3] = 0xf000f;
      *puVar3 = uVar6;
      puVar3[1] = unaff_r8;
      *(undefined2 *)(puVar3 + 4) = 0;
      *(undefined1 *)((int)puVar3 + 0x12) = 0;
    }
    uStack00000000 = (uint)(byte)unaff_r4[4];
    *(undefined4 **)(unaff_r5 + 0x18) = puVar3;
    func_0x0c130d74(6,uRam0c3a12e4,uRam0c3a12e0,uRam0c3a12dc);
  }
  if (*(char *)((int)unaff_r4 + 0x11) != '\0') {
    puVar3 = (undefined4 *)func_0x0c6896b8(0x10);
    uVar6 = uRam0c3a104c;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = 0x50000;
      *puVar3 = uVar6;
      puVar3[1] = unaff_r8;
      *(undefined1 *)(puVar3 + 3) = 0;
    }
    uStack00000000 = (uint)*(byte *)((int)unaff_r4 + 0x11);
    *(undefined4 **)(unaff_r5 + 0x1c) = puVar3;
    func_0x0c130d74(6,uRam0c3a1050,uRam0c3a1010,uRam0c3a100c);
  }
  if (*(short *)((int)unaff_r4 + 0x12) != 0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(0x10);
    uVar6 = uRam0c3a1044;
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = *(ushort *)(unaff_r5 + 0xae);
      puVar3[2] = (uint)uVar2;
      puVar3[3] = (uint)uVar2;
      *puVar3 = uVar6;
      puVar3[1] = unaff_r8;
    }
    uStack00000000 = (uint)*(ushort *)((int)unaff_r4 + 0x12);
    *(undefined4 **)(unaff_r5 + 0x20) = puVar3;
    func_0x0c130d74(6,uRam0c3a1048,uRam0c3a1010,uRam0c3a100c);
  }
  if ((short)unaff_r4[5] != 0) {
    puVar3 = (undefined4 *)func_0x0c6896b8(0x10);
    uVar6 = uRam0c3a103c;
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = *(ushort *)(unaff_r5 + 0xb0);
      puVar3[2] = (uint)uVar2;
      puVar3[3] = (uint)uVar2;
      *puVar3 = uVar6;
      puVar3[1] = unaff_r8;
    }
    uStack00000000 = (uint)(ushort)unaff_r4[5];
    *(undefined4 **)(unaff_r5 + 0x24) = puVar3;
    func_0x0c130d74(6,uRam0c3a1040,uRam0c3a1010,uRam0c3a100c);
  }
  if (*(char *)((int)unaff_r4 + 0x16) != '\0') {
    puVar3 = (undefined4 *)func_0x0c6896b8(0x20);
    uVar6 = uRam0c3a1034;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[3] = 0;
      puVar3[4] = 0;
      *puVar3 = uVar6;
      puVar3[1] = unaff_r8;
      bVar1 = *(byte *)(unaff_r5 + 0xb2);
      puVar3[5] = 0;
      puVar3[7] = (uint)bVar1;
      puVar3[6] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
    }
    uStack00000000 = (uint)*(byte *)((int)unaff_r4 + 0x16);
    *(undefined4 **)(unaff_r5 + 0x28) = puVar3;
    func_0x0c130d74(6,uRam0c3a1038,uRam0c3a1010,uRam0c3a100c);
  }
  puVar3 = (undefined4 *)func_0x0c6896b8(8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = uRam0c3a1008;
    puVar3[1] = unaff_r8;
  }
  uStack00000000 = (uint)(ushort)unaff_r4[0x13];
  *(undefined4 **)(unaff_r5 + 0x74) = puVar3;
  func_0x0c130d74(6,uRam0c3a1014,uRam0c3a1010,uRam0c3a100c);
  if ((char)unaff_r4[0x15] != '\0') {
    puVar3 = (undefined4 *)func_0x0c6896b8(0x10);
    uVar6 = uRam0c3a102c;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = 0;
      puVar3[3] = 0xb400b4;
      *puVar3 = uVar6;
      puVar3[1] = unaff_r8;
    }
    uStack00000000 = (uint)(byte)unaff_r4[0x15];
    *(undefined4 **)(unaff_r5 + 0x68) = puVar3;
    func_0x0c130d74(6,uRam0c3a1030,uRam0c3a1010,uRam0c3a100c);
  }
  puVar3 = (undefined4 *)func_0x0c6896b8(0xc);
  uVar6 = uRam0c3a1018;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[2] = 0;
    *puVar3 = uVar6;
    puVar3[1] = unaff_r8;
  }
  uStack00000000 = (uint)(byte)unaff_r4[0x17];
  *(undefined4 **)(unaff_r5 + 0x78) = puVar3;
  func_0x0c130d74(6,uRam0c3a101c,uRam0c3a1010,uRam0c3a100c);
  return;
}

