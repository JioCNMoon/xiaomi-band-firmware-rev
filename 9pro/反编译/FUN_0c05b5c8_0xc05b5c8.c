// FUN_0c05b5c8 @ 0xc05b5c8  (thumb)

undefined4 FUN_0c05b5c8(uint *param_1,undefined4 param_2,uint *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined *puVar6;
  uint *puVar7;
  uint *puVar8;
  float fVar9;
  undefined8 uVar10;
  byte abStack_24 [4];
  byte abStack_20 [4];
  byte abStack_1c [8];
  
  puVar7 = param_3;
  puVar8 = param_1;
  if ((param_1 != (uint *)0x0) && (param_3 != (uint *)0x0)) goto LAB_0c05b5e2;
  uVar2 = 0xf0a;
  while( true ) {
    param_3 = (uint *)0x0;
    param_1 = (uint *)FUN_0c064b8a(0x2c5dd0e4,uVar2);
LAB_0c05b5e2:
    FUN_0c06b0e8(6,0x2c5de2a0,*param_1,*param_3);
    uVar5 = puVar8[0x12];
    uVar3 = *puVar7;
    if (uVar5 * puVar8[1] < uVar3) {
      *puVar7 = uVar5 * puVar8[1];
    }
    else if ((uVar3 < uVar5) && (uVar3 != 0)) {
      *puVar7 = uVar5;
    }
    uVar3 = puVar8[0x12];
    uVar5 = (uVar3 * (*puVar7 / uVar3)) / uVar3;
    uVar3 = uVar5 * uVar3;
    puVar8[0x14] = uVar5;
    *puVar7 = uVar3;
    puVar8[0x13] = uVar3;
    FUN_0c06b0e8(6,0x2c5de2d2,puVar8[0x14]);
    puVar7 = puVar8;
    if (*puVar8 != 1) {
      if (*puVar8 != 3) {
        return 0xffffffea;
      }
      puVar7 = puVar8 + -0x1a;
    }
    FUN_0c478dc6(puVar7,0);
    FUN_0c06e82c(0x1c2);
    if (puVar8[0x14] < 2) {
      if (*puVar8 == 1) {
        FUN_0c478d26(puVar7,0);
        uVar3 = puVar7[0x12];
        puVar6 = &UNK_0c0db14d;
        puVar4 = puVar7 + 10;
      }
      else {
        if (*puVar8 != 3) {
          return 0xffffffea;
        }
        FUN_0c478cae(puVar7,0);
        uVar3 = puVar7[0x2c];
        puVar4 = puVar7 + 0x24;
        puVar6 = &UNK_0c0db4a1;
      }
      FUN_0c0426ac(0,puVar4,puVar6,puVar7,uVar3 / 100,0);
      *(undefined1 *)(puVar8 + 0x16) = 0;
    }
    else {
      *(undefined1 *)(puVar8 + 0x16) = 1;
      uVar10 = FUN_0c043d90();
      *(undefined8 *)(puVar7 + 0x50) = uVar10;
      if (*puVar8 == 1) {
        FUN_0c478d26(puVar7);
        puVar8 = puVar7 + 10;
      }
      else {
        if (*puVar8 != 3) {
          return 0xffffffea;
        }
        FUN_0c478cae(puVar7,1);
        puVar8 = puVar7 + 0x24;
      }
      FUN_0c481da0(puVar8);
      piVar1 = *(int **)((undefined1 *)puVar7[0x4e] + 0x14);
      (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)puVar7[0x4e],2,6);
    }
    add_valid_device_with_rssi(puVar7,0x58,abStack_24,1);
    if (((char)puVar7[0x16] == '\0') && ((char)puVar7[0x30] == '\0')) {
      if ((char)puVar7[0x62] != '\0') {
        *(undefined1 *)(puVar7 + 0x62) = 0;
        FUN_0c483e20(puVar7);
      }
      if (puVar7[0x5f] == 0) {
        FUN_0c478dfc(puVar7);
      }
      abStack_24[0] = abStack_24[0] & 0xf4;
      goto LAB_0c05b6cc;
    }
    FUN_0c478dfc(puVar7,1);
    *(undefined1 *)(puVar7 + 0x62) = 1;
    abStack_24[0] = abStack_24[0] & 0xf4 | 0xb;
    if (puVar7[1] < puVar7[0x14]) {
      puVar7[0x14] = puVar7[1];
    }
    if (puVar7[0x1b] < puVar7[0x2e]) {
      puVar7[0x2e] = puVar7[0x1b];
    }
    puVar7[0x5d] = puVar7[0x14] + puVar7[0x2e];
    puVar8 = (uint *)((puVar7[0x14] + puVar7[0x2e]) * 6);
    if (puVar7[0x61] != 0) break;
    uVar3 = FUN_0c071140(0x400);
    puVar7[0x61] = uVar3;
    if (uVar3 != 0) break;
    uVar2 = 0xb61;
  }
  abStack_20[0] = (byte)puVar8;
  abStack_1c[0] = abStack_1c[0] & 0xe0 | (byte)((uint)puVar8 >> 8) & 0x1f;
  bluelet_register_hid_device(puVar7,0x46,abStack_20);
  bluelet_register_hid_device(puVar7,0x47,abStack_1c);
  fVar9 = (float)(puVar7[0x13] + puVar7[0x2d]) * 1.3;
  uVar3 = (uint)(0.0 < fVar9) * (int)fVar9;
  puVar7[0x5e] = uVar3;
  FUN_0c0426ac(0,puVar7 + 0x54,&UNK_0c0d74c1,puVar7,uVar3 / 100,0);
LAB_0c05b6cc:
  ble_start_beacon(puVar7);
  add_valid_device_with_rssi(puVar7,0x49,abStack_1c,1);
  abStack_20[0] = abStack_20[0] & 0xfc | 1;
  abStack_1c[0] = abStack_1c[0] & 0xec | 0x10;
  bluelet_register_hid_device(puVar7,0x48,abStack_20);
  bluelet_register_hid_device(puVar7,0x49,abStack_1c);
  bluelet_register_hid_device(puVar7,0x58,abStack_24);
  FUN_0c478dc6(puVar7,1);
  FUN_0c06e82c(0x1c2);
  return 0;
}


