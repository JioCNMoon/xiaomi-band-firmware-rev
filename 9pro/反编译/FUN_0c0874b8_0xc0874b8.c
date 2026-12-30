// FUN_0c0874b8 @ 0xc0874b8  (thumb)

undefined4 FUN_0c0874b8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int aiStack_78 [2];
  int iStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined1 auStack_50 [36];
  
  iVar1 = FUN_0c071170(4000);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = FUN_0c084b9c(0x2c5eba7c,0);
    iVar8 = 0;
    FUN_0c083440(0x2c5eba7c,uVar2,aiStack_78);
    uVar10 = 0;
    iVar9 = 0;
    fVar13 = 0.0;
    uVar11 = 9999999;
    uStack_64 = 1;
    iVar7 = iStack_70;
    uStack_68 = uVar2;
    do {
      iVar3 = FUN_0c2fe34c(&uStack_68,1,500);
      if (iStack_60 << 0x1f < 0) {
        FUN_0c083440(0x2c5eba7c,uVar2,aiStack_78);
        iVar4 = algo_manager();
        uVar5 = iVar4 - aiStack_78[0];
        *(uint *)(iVar1 + iVar8 * 4) = uVar5;
        if (uVar10 < uVar5) {
          uVar10 = uVar5;
        }
        iVar9 = iVar9 + (iStack_70 - iVar7) + -1;
        fVar13 = fVar13 + (float)uVar5;
        iVar7 = iStack_70;
        if (uVar5 <= uVar11) {
          uVar11 = uVar5;
        }
      }
      if (iVar3 < 0) {
        puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c06b0e8(3,0x2c5eadf0,0x2c5eba46,iVar3,*puVar6);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 1000);
    FUN_0c083436(uVar2);
    if (cRam200b8b1d != '\0') {
      FUN_0c068350(auStack_50,0x20,0x2c5eae06,0);
      iVar7 = FUN_0c064ea8(auStack_50,0x2c65c350);
      if (iVar7 == 0) {
        FUN_0c06b0e8(3,0x2c5eae20,0x2c5eba46);
        FUN_0c070790(iVar1);
        return 0xffffffff;
      }
      puVar6 = (undefined4 *)(iVar1 + -4);
      do {
        puVar6 = puVar6 + 1;
        FUN_0c06a0ec(iVar7,0x2c67569d,*puVar6);
      } while (puVar6 != (undefined4 *)(iVar1 + 0xf9c));
      FUN_0c06a1e0(iVar7);
    }
    fVar13 = fVar13 / 1000.0;
    fVar14 = 0.0;
    iVar7 = iVar1 + -4;
    do {
      fVar12 = (float)*(uint *)(iVar7 + 4) - fVar13;
      iVar7 = iVar7 + 4;
      fVar14 = fVar14 + fVar12 * fVar12;
    } while (iVar1 + 0xf9c != iVar7);
    http_code(0x2c5eae38,(uint)(0.0 < fVar13) * (int)fVar13);
    fVar14 = (float)FUN_0c487eb0(fVar14 / 999.0);
    http_code(0x2c5eae48,(uint)(0.0 < fVar14) * (int)fVar14);
    http_code(0x2c5eae58,uVar11);
    http_code(0x2c5eae68,uVar10);
    http_code(0x2c5eae78,iVar9);
    uRam200b8b1c = 1;
    if (fVar13 == 100.0 || fVar13 < 100.0 != NAN(fVar13)) {
      uRam200b8b20 = 0;
    }
    else {
      uRam200b8b20 = 0xffffffff;
    }
    FUN_0c070790(iVar1);
    uVar2 = uRam200b8b20;
  }
  return uVar2;
}


