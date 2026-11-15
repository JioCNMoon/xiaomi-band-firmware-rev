//  @ 0xc05bdc4  (thumb)

undefined4 FUN_0c05bdc4(uint *param_1,undefined4 param_2,uint *param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined *puVar7;
  uint *puVar8;
  float fVar9;
  undefined8 uVar10;
  undefined1 auStack_20 [4];
  byte abStack_1c [8];
  
  puVar8 = param_3;
  puVar1 = param_1;
  if ((param_1 != (uint *)0x0) && (param_3 != (uint *)0x0)) goto LAB_0c05bdde;
  uVar3 = 0xf45;
  while( true ) {
    param_3 = (uint *)0x0;
    param_1 = (uint *)func_0x0c064b8a(0x2c5dd105,uVar3);
LAB_0c05bdde:
    func_0x0c06b0e8(4,0x2c5de374,*param_1,*param_3);
    uVar6 = puVar1[0x12];
    uVar4 = *puVar8;
    if (uVar6 * puVar1[1] < uVar4) {
      *puVar8 = uVar6 * puVar1[1];
    }
    else if ((uVar4 < uVar6) && (uVar4 != 0)) {
      *puVar8 = uVar6;
    }
    uVar4 = puVar1[0x12];
    uVar6 = (uVar4 * (*puVar8 / uVar4)) / uVar4;
    uVar4 = uVar6 * uVar4;
    puVar1[0x14] = uVar6;
    *puVar8 = uVar4;
    puVar1[0x13] = uVar4;
    puVar8 = puVar1;
    if (*puVar1 != 1) {
      if (*puVar1 != 3) {
        return 0xffffffea;
      }
      puVar8 = puVar1 + -0x1a;
    }
    FUN_0c057f98(puVar8);
    if (puVar1[0x14] < 2) {
      if (*puVar1 == 1) {
        func_0x0c478be2(puVar8,0);
        uVar4 = puVar8[0x12];
        puVar7 = &UNK_0c0db8c1;
        puVar5 = puVar8 + 10;
      }
      else {
        if (*puVar1 != 3) {
          return 0xffffffea;
        }
        func_0x0c478bac(puVar8,0);
        uVar4 = puVar8[0x2c];
        puVar5 = puVar8 + 0x24;
        puVar7 = &UNK_0c0dbc75;
      }
      func_0x0c0426ac(0,puVar5,puVar7,puVar8,uVar4 / 100,0);
      *(undefined1 *)(puVar1 + 0x16) = 0;
    }
    else {
      *(undefined1 *)(puVar1 + 0x16) = 1;
      uVar10 = func_0x0c043d90();
      *(undefined8 *)(puVar8 + 0x50) = uVar10;
      if (*puVar1 == 1) {
        func_0x0c478be2(puVar8);
        puVar1 = puVar8 + 10;
      }
      else {
        if (*puVar1 != 3) {
          return 0xffffffea;
        }
        func_0x0c478bac(puVar8,1);
        puVar1 = puVar8 + 0x24;
      }
      func_0x0c481da0(puVar1);
      piVar2 = *(int **)((undefined1 *)puVar8[0x4e] + 0x14);
      (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)puVar8[0x4e],2,6);
    }
    if (((char)puVar8[0x16] == '\0') && ((char)puVar8[0x30] == '\0')) {
      if ((char)puVar8[0x62] != '\0') {
        *(undefined1 *)(puVar8 + 0x62) = 0;
        func_0x0c4837c4(puVar8);
      }
      func_0x0c48360c(puVar8,0);
      return 0;
    }
    *(undefined1 *)(puVar8 + 0x62) = 1;
    if (puVar8[1] < puVar8[0x14]) {
      puVar8[0x14] = puVar8[1];
    }
    if (puVar8[0x1b] < puVar8[0x2e]) {
      puVar8[0x2e] = puVar8[0x1b];
    }
    puVar1 = (uint *)puVar8[0x2e];
    if ((uint *)puVar8[0x2e] < (uint *)puVar8[0x14]) {
      puVar1 = (uint *)puVar8[0x14];
    }
    puVar8[0x5d] = (uint)puVar1;
    if (puVar8[0x61] != 0) break;
    uVar4 = func_0x0c071140(0x400);
    puVar8[0x61] = uVar4;
    if (uVar4 != 0) break;
    uVar3 = 0xc40;
  }
  auStack_20[0] = SUB41(puVar1,0);
  abStack_1c[0] = abStack_1c[0] & 0xe0 | (byte)((uint)puVar1 >> 8) & 0x1f;
  FUN_0c057d80(puVar8,0x10029,1,auStack_20);
  FUN_0c057d80(puVar8,0x1002a,1,abStack_1c);
  fVar9 = (float)(puVar8[0x13] + puVar8[0x2d]) * 1.3;
  uVar4 = (uint)(0.0 < fVar9) * (int)fVar9;
  puVar8[0x5e] = uVar4;
  func_0x0c0426ac(0,puVar8 + 0x54,&UNK_0c0d74e1,puVar8,uVar4 / 100,0);
  func_0x0c48360c(puVar8,1);
  return 0;
}


