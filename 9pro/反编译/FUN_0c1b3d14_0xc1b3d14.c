//  @ 0xc1b3d14  (thumb)

undefined4 FUN_0c1b3d14(undefined4 param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  uint uStack_80;
  byte abStack_7c [20];
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  func_0x0c06b0e8(6,0x2c67b483,0x2c678615,param_1);
  iVar1 = iRam200be764;
  if (iRam200be764 == 0) {
    return 0xffffffff;
  }
  if (*(uint *)(iRam200be764 + 0x98) <= *(uint *)(iRam200be764 + 0x94)) {
    func_0x0c06b0e8(3,0x2c67b493,0x2c678615);
    return 0xffffffff;
  }
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  func_0x0c068350(&uStack_68,0x3f);
  uStack_80 = 0;
  iVar3 = func_0x0c2fe30c(&uStack_68,1);
  if (iVar3 < 0) {
    puVar4 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c67b4e2,0x2c678615,*puVar4);
    return 0xffffffff;
  }
  uVar15 = func_0x0c2ff458(iVar3,&uStack_80,4);
  if ((int)uVar15 == 4) {
    uVar10 = *(uint *)(iVar1 + 0x98);
    if (uVar10 < uStack_80) {
      uVar6 = 0x2c67b506;
    }
    else {
      uVar14 = *(uint *)(iVar1 + 0x94);
      if (uStack_80 < uVar14) {
        uVar11 = (uVar14 - uStack_80) / 0x3c + 4;
      }
      else {
        uVar11 = 4;
      }
      uVar15 = func_0x0c2fe1f4(iVar3,(int)((ulonglong)uVar15 >> 0x20),0,0,2);
      iVar7 = (int)((ulonglong)uVar15 >> 0x20);
      uVar12 = (uint)uVar15;
      if ((int)(uint)(uVar12 < 5) <= iVar7) {
        uVar10 = (uVar10 - uVar14) / 0x3c;
        uVar6 = 0;
        func_0x0c06b0e8(6,0x2c67b524,0x2c678615,uVar10,uVar15,uVar11,0);
        uVar15 = func_0x0c2fe1f4(iVar3,extraout_r1,uVar11,0,0);
        if ((int)((ulonglong)uVar15 >> 0x20) != 0 || (uint)uVar15 != uVar11) {
          puVar4 = (undefined4 *)func_0x0c064120();
          uVar9 = *puVar4;
          uVar6 = 0x2c67b540;
          goto LAB_0c1b3dba;
        }
        uVar14 = uVar12 - uVar11;
        if ((int)-(iVar7 - (uint)(uVar12 < uVar11)) < (int)(uint)(uVar10 < uVar12 - uVar11)) {
          uVar14 = uVar10;
        }
        uVar9 = *(undefined4 *)(iVar1 + 0x98);
        uVar10 = uStack_80;
        func_0x0c06b0e8(6,0x2c67b555,0x2c678615,uVar14,*(undefined4 *)(iVar1 + 0x94),uVar9,uStack_80
                        ,uVar6);
        uVar13 = 0;
        uVar12 = 0;
        for (uVar11 = 0; uVar11 < uVar14; uVar11 = uVar11 + 0x14) {
          abStack_7c[0] = 0;
          abStack_7c[1] = 0;
          abStack_7c[2] = 0;
          abStack_7c[3] = 0;
          func_0x0c4349c0(abStack_7c + 4,0);
          if (uVar14 - uVar11 < 0x15) {
            bVar2 = func_0x0c2ff458(iVar3,abStack_7c,uVar14 % 0x14);
            func_0x0c06b0e8(7,0x2c67b57b,0x2c678615,bVar2,uVar11,uVar9,uVar10);
          }
          else {
            bVar2 = func_0x0c2ff458(iVar3,abStack_7c,0x14);
          }
          pbVar8 = abStack_7c;
          for (bVar5 = 0; bVar5 < bVar2; bVar5 = bVar5 + 1) {
            if (*pbVar8 != 0) {
              uVar12 = uVar12 + 1;
              uVar13 = uVar13 + *pbVar8;
            }
            pbVar8 = pbVar8 + 1;
          }
          if (bVar2 != 0x14) break;
        }
        if (uVar12 != 0) {
          uVar15 = func_0x0c486028((float)uVar13 / (float)uVar12);
          func_0x0c485d6c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
          uVar6 = func_0x0c486638();
          func_0x0c06b0e8(6,0x2c67b590,0x2c678615,uVar6,uVar13,uVar12);
          goto LAB_0c1b3ee2;
        }
        goto LAB_0c1b3dda;
      }
      uVar6 = 0x2c67b513;
    }
    func_0x0c06b0e8(3,uVar6,0x2c678615);
  }
  else {
    puVar4 = (undefined4 *)func_0x0c064120();
    uVar9 = *puVar4;
    uVar6 = 0x2c67b4f4;
LAB_0c1b3dba:
    func_0x0c06b0e8(3,uVar6,0x2c678615,uVar9);
  }
LAB_0c1b3dda:
  uVar6 = 0xffffffff;
LAB_0c1b3ee2:
  func_0x0c2fdba4(iVar3);
  return uVar6;
}


