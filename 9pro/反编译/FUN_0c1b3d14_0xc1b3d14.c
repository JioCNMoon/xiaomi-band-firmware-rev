// FUN_0c1b3d14 @ 0xc1b3d14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1b3d14(undefined4 param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  int iVar6;
  undefined4 extraout_r1;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  uint uStack_80;
  byte abStack_7c [20];
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  FUN_0c06b0e8(6,0x2c67b483,0x2c678615,param_1);
  iVar1 = iRam200be764;
  if (iRam200be764 == 0) {
    return 0xffffffff;
  }
  if (*(uint *)(iRam200be764 + 0x98) <= *(uint *)(iRam200be764 + 0x94)) {
    FUN_0c06b0e8(3,0x2c67b493,0x2c678615);
    return 0xffffffff;
  }
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  FUN_0c068350(&uStack_68,0x3f);
  uStack_80 = 0;
  iVar3 = clearExcept(&uStack_68,1);
  if (iVar3 < 0) {
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c67b4e2,0x2c678615,*puVar4);
    return 0xffffffff;
  }
  uVar15 = FUN_0c2ff458(iVar3,&uStack_80,4);
  if ((int)uVar15 == 4) {
    uVar9 = *(uint *)(iVar1 + 0x98);
    uVar10 = _FUN_0c1b3f70;
    if (uStack_80 <= uVar9) {
      uVar14 = *(uint *)(iVar1 + 0x94);
      if (uStack_80 < uVar14) {
        uVar11 = (uVar14 - uStack_80) / 0x3c + 4;
      }
      else {
        uVar11 = 4;
      }
      uVar15 = FUN_0c2fe1f4(iVar3,(int)((ulonglong)uVar15 >> 0x20),0,0,2);
      iVar6 = (int)((ulonglong)uVar15 >> 0x20);
      uVar12 = (uint)uVar15;
      uVar10 = _FUN_0c1b3f74;
      if ((int)(uint)(uVar12 < 5) <= iVar6) {
        uVar9 = (uVar9 - uVar14) / 0x3c;
        uVar10 = 0;
        FUN_0c06b0e8(6,_FUN_0c1b3f78,0x2c678615,uVar9,uVar15,uVar11,0);
        uVar15 = FUN_0c2fe1f4(iVar3,extraout_r1,uVar11,0,0);
        if ((int)((ulonglong)uVar15 >> 0x20) != 0 || (uint)uVar15 != uVar11) {
          puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar8 = *puVar4;
          uVar10 = _FUN_0c1b3f7c;
          goto LAB_0c1b3dba;
        }
        uVar14 = uVar12 - uVar11;
        if ((int)-(iVar6 - (uint)(uVar12 < uVar11)) < (int)(uint)(uVar9 < uVar12 - uVar11)) {
          uVar14 = uVar9;
        }
        uVar8 = *(undefined4 *)(iVar1 + 0x98);
        uVar9 = uStack_80;
        FUN_0c06b0e8(6,_FUN_0c1b3f80,0x2c678615,uVar14,*(undefined4 *)(iVar1 + 0x94),uVar8,uStack_80
                     ,uVar10);
        uVar10 = _FUN_0c1b3f8c;
        uVar13 = 0;
        uVar12 = 0;
        for (uVar11 = 0; uVar11 < uVar14; uVar11 = uVar11 + 0x14) {
          abStack_7c[0] = 0;
          abStack_7c[1] = 0;
          abStack_7c[2] = 0;
          abStack_7c[3] = 0;
          func_0x0c4349c0(abStack_7c + 4,0);
          if (uVar14 - uVar11 < 0x15) {
            bVar2 = FUN_0c2ff458(iVar3,abStack_7c,uVar14 % 0x14);
            FUN_0c06b0e8(7,uVar10,0x2c678615,bVar2,uVar11,uVar8,uVar9);
          }
          else {
            bVar2 = FUN_0c2ff458(iVar3,abStack_7c,0x14);
          }
          pbVar7 = abStack_7c;
          for (bVar5 = 0; bVar5 < bVar2; bVar5 = bVar5 + 1) {
            if (*pbVar7 != 0) {
              uVar12 = uVar12 + 1;
              uVar13 = uVar13 + *pbVar7;
            }
            pbVar7 = pbVar7 + 1;
          }
          if (bVar2 != 0x14) break;
        }
        if (uVar12 != 0) {
          uVar15 = FUN_0c486028((float)uVar13 / (float)uVar12);
          FUN_0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
          uVar10 = FUN_0c486638();
          FUN_0c06b0e8(6,_FUN_0c1b3f88,0x2c678615,uVar10,uVar13,uVar12);
          goto LAB_0c1b3ee2;
        }
        goto LAB_0c1b3dda;
      }
    }
    FUN_0c06b0e8(3,uVar10,0x2c678615);
  }
  else {
    puVar4 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar8 = *puVar4;
    uVar10 = 0x2c67b4f4;
LAB_0c1b3dba:
    FUN_0c06b0e8(3,uVar10,0x2c678615,uVar8);
  }
LAB_0c1b3dda:
  uVar10 = 0xffffffff;
LAB_0c1b3ee2:
  FUN_0c2fdba4(iVar3);
  return uVar10;
}


