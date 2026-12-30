// FUN_0c47b2b4 @ 0xc47b2b4  (thumb)

void FUN_0c47b2b4(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined4 uStack_34;
  
  iVar8 = FUN_0c2606ac(0xc);
  uVar2 = FUN_0c2606ac(1);
  bVar3 = FUN_0c2606ac(2);
  uVar17 = FUN_0c2606ac(3);
  FUN_0c2606ac(5);
  if ((iVar8 == 0) || (9 < bVar3 - 0xb)) {
    FUN_0c06b0e8(4,0x2c79be99,0x2c6bf31a,0x2c79ed4a,(uint)bVar3);
    return;
  }
  uVar7 = FUN_0c2606ac(5);
  uVar15 = (uint)uVar7;
  bVar4 = FUN_0c2606ac(0xf);
  uVar16 = (uint)bVar4;
  uVar9 = FUN_0c2606ac(0xc);
  uVar5 = FUN_0c2606ac(1);
  uVar6 = FUN_0c2606ac(2);
  FUN_0c2606ac(3);
  uVar13 = uVar16 - 1 & 0xff;
  FUN_0c2594dc(uVar6);
  iVar10 = FUN_0c2586ac();
  if ((iVar10 == 0) || (*(byte *)(iVar10 + 1) < uVar13)) {
    uVar9 = 3;
    uVar11 = 0x2c79bec3;
LAB_0c47b360:
    FUN_0c06b0e8(uVar9,uVar11,0x2c6bf31a,0x2c79ed0f,uVar6);
  }
  else {
    if (param_1 == 2) {
      if (uVar13 == 0) {
        FUN_0c06b0e8(4,0x2c79bee6,0x2c6bf31a,0x2c79ed0f,uVar6);
        bVar1 = false;
        goto LAB_0c47b386;
      }
      uVar14 = uVar16 - 2 & 0xff;
LAB_0c47b444:
      uVar15 = 0;
    }
    else {
      uVar12 = *(byte *)(iVar10 + 1) - 1;
      if (param_1 == 1) {
        uVar14 = uVar16;
        if (uVar13 == uVar12) {
          uVar9 = 4;
          uVar11 = 0x2c79bf0f;
          goto LAB_0c47b360;
        }
        goto LAB_0c47b444;
      }
      uVar14 = uVar13;
      if (uVar13 == uVar12) {
        if (uVar15 == 1) {
          FUN_0c06b0e8(6,0x2c79bf77,0x2c6bf31a,0x2c79ed0f);
          FUN_0c260dd4(uVar5,uVar9,1,0,4);
          FUN_0c260dd4(uVar5,uVar9,0,0,7);
          bVar1 = true;
          goto LAB_0c47b386;
        }
      }
      else if (uVar15 == 1) {
        uVar14 = uVar16;
      }
      uVar15 = uVar15 - 1;
      if (uVar15 != 0) {
        uVar15 = 1;
      }
    }
    FUN_0c260dd4(uVar5,uVar9,uVar14 + 1,0,0xf);
    FUN_0c06b0e8(6,0x2c79bf37,0x2c6bf31a,0x2c79ed0f,uVar6,uVar14,uVar15);
    FUN_0c260dd4(uVar5,uVar9,uVar15,0,5);
  }
  bVar1 = false;
LAB_0c47b386:
  FUN_0c25aa18();
  FUN_0c260dd4(uVar2,iVar8,uVar15,0,5);
  if (!bVar1) {
    bg_img_opa(0xf0004,0,0);
  }
  if (uVar15 == 0) {
    FUN_0c3ce76c(0x2c79bf94,6);
    uVar9 = 4;
  }
  else {
    uVar9 = 3;
  }
  FUN_0c25b7d8(uVar9);
  if (bVar1) {
    uVar9 = 6;
  }
  else {
    uVar9 = 7;
  }
  FUN_0c266104(uVar9,iVar8,bVar3,uStack_34,uVar17,uVar2);
  return;
}


