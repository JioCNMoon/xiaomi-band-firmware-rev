// battery_endurance_test_init @ 0xc1cc6d0  (thumb)

void battery_endurance_test_init(int param_1,int param_2,short *param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  byte bVar9;
  ushort uVar10;
  short sVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  short *psVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  undefined1 *puVar23;
  int iVar24;
  byte *pbVar25;
  short sVar26;
  byte *pbVar27;
  bool bVar28;
  undefined4 uVar29;
  uint uStack_bc;
  uint uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  byte *pbStack_a4;
  short sStack_a0;
  short sStack_9e;
  short sStack_9c;
  short sStack_9a;
  short sStack_98;
  short sStack_96;
  short sStack_94;
  short sStack_92;
  int iStack_90;
  ushort uStack_8a;
  ushort uStack_88;
  short sStack_86;
  short sStack_84;
  byte bStack_82;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  short *psStack_6c;
  undefined1 uStack_68;
  byte bStack_67;
  undefined1 uStack_58;
  undefined4 uStack_54;
  undefined2 uStack_50;
  undefined1 uStack_44;
  undefined1 uStack_34;
  
  iVar2 = func_0x0c1d28f4(*(undefined4 *)(param_2 + 4),&iStack_90,param_4,0);
  if (iVar2 == 0) {
    if (param_4 < 0x20) {
      return;
    }
    if (param_4 == 0xf8ff) {
      return;
    }
    if (param_4 == 0x200c) {
      return;
    }
    sStack_98 = *param_3 + sStack_86;
    sStack_96 = param_3[1] + sStack_84;
    sStack_94 = uStack_8a + sStack_98;
    sStack_92 = uStack_88 + sStack_96;
    long_label(&uStack_80);
    uStack_80 = (short *)CONCAT13(2,(undefined3)uStack_80);
    uStack_44 = 2;
    uStack_34 = 2;
    uStack_58 = 2;
    uStack_54 = *(undefined4 *)(param_2 + 0x10);
    uStack_50 = 1;
    (**(code **)(param_1 + 0x10))(param_1,&uStack_80,&sStack_98);
    return;
  }
  uVar12 = (uint)uStack_88;
  if (uVar12 == 0) {
    return;
  }
  if (uStack_8a == 0) {
    return;
  }
  uVar10 = bStack_82 & 0xf;
  bVar28 = uVar10 != 9;
  if (bVar28) {
    uVar10 = *(ushort *)(*(int *)(param_2 + 4) + 10);
  }
  iVar2 = (int)*(short *)(*(int *)(param_2 + 4) + 8) - uVar12;
  if (bVar28) {
    sVar11 = (short)iVar2 - uVar10;
  }
  else {
    sVar11 = (short)((uint)((iVar2 - (iVar2 >> 0x1f)) * 0x8000) >> 0x10);
  }
  sVar26 = *param_3 + sStack_86;
  psVar16 = *(short **)(param_1 + 0xc);
  iVar2 = (int)sVar26;
  if ((int)((int)sVar26 + (uint)uStack_8a) < (int)*psVar16) {
    return;
  }
  if (psVar16[2] < iVar2) {
    return;
  }
  sVar11 = (param_3[1] - sStack_84) + sVar11;
  iVar24 = (int)sVar11;
  if ((int)((int)sVar11 + uVar12) < (int)psVar16[1]) {
    return;
  }
  if (psVar16[3] < iVar24) {
    return;
  }
  iVar3 = (**(code **)(iStack_90 + 4))(iStack_90,param_4);
  if (iVar3 == 0) {
    uVar13 = 0x9d;
    uVar29 = 0x2c681d3c;
    uVar17 = 0x2c682206;
LAB_0c1cc824:
    func_0x0c1d97ec(2,0x2c681d15,uVar13,uVar17,uVar29);
    return;
  }
  if ((*(byte *)(iStack_90 + 0xc) & 3) != 0) {
    uVar13 = 0xa5;
    uVar29 = 0x2c681d69;
    uVar17 = 0x2c682206;
    goto LAB_0c1cc824;
  }
  bVar1 = *(byte *)(param_2 + 0x24);
  bStack_82 = bStack_82 & 0xf;
  if (bStack_82 == 3) {
LAB_0c1cca80:
    iVar20 = 4;
    uStack_b4 = 0xf0;
    iVar15 = 0x10;
    pbStack_a4 = (byte *)0x2c6822c3;
  }
  else {
    if (bStack_82 == 9) {
      sStack_94 = (uStack_8a - 1) + sVar26;
      sStack_92 = sVar11 + (uStack_88 - 1);
      sStack_98 = sVar26;
      sStack_96 = sVar11;
      FUN_0c1c3df4(&uStack_80);
      uVar13 = uStack_74;
      uStack_80 = (short *)0x1000000;
      bVar1 = uStack_74._2_1_ & 0xf0;
      uStack_74._3_1_ = SUB41(uVar13,3);
      uStack_74._0_3_ =
           CONCAT12(bVar1 | (byte)(((uint)*(byte *)(param_2 + 0x28) << 0x1a) >> 0x1d),
                    CONCAT11(*(undefined1 *)(param_2 + 0x24),(undefined1)uStack_74));
      FUN_0c1c6378(param_1,&uStack_80,&sStack_98,iVar3);
      return;
    }
    switch(bStack_82) {
    case 1:
      iVar20 = 1;
      uStack_b4 = 0x80;
      iVar15 = 2;
      pbStack_a4 = (byte *)0x2c6822bd;
      break;
    case 2:
      iVar20 = 2;
      uStack_b4 = 0xc0;
      iVar15 = 4;
      pbStack_a4 = (byte *)0x2c6822bf;
      break;
    default:
      uVar13 = 0xe5;
      uVar29 = 0x2c681dba;
      uVar17 = 0x2c68218e;
      goto LAB_0c1cc824;
    case 4:
      goto LAB_0c1cca80;
    case 8:
      iVar20 = 8;
      iVar15 = 0x100;
      uStack_b4 = 0xff;
      pbStack_a4 = (byte *)0x2c6822d3;
    }
  }
  if (bVar1 < 0xfd) {
    if ((bRam200bf66c != bVar1) || (iVar20 != iRam200bf668)) {
      pbVar25 = (byte *)0x200bf568;
      pbVar21 = pbStack_a4;
      do {
        pbVar27 = pbVar21 + 1;
        bVar9 = bVar1;
        if (*pbVar21 != 0xff) {
          bVar9 = (byte)((uint)((int)(short)(ushort)*pbVar21 * (int)(short)(ushort)bVar1) >> 8);
        }
        *pbVar25 = bVar9;
        pbVar25 = pbVar25 + 1;
        pbVar21 = pbVar27;
      } while (pbStack_a4 + iVar15 != pbVar27);
    }
    pbStack_a4 = (byte *)0x200bf568;
    iRam200bf668 = iVar20;
    bRam200bf66c = bVar1;
  }
  psVar16 = *(short **)(param_1 + 0xc);
  uVar12 = (uint)uStack_8a;
  if (iVar2 < *psVar16) {
    iVar15 = *psVar16 - iVar2;
  }
  else {
    iVar15 = 0;
  }
  iVar4 = (int)psVar16[2];
  uVar14 = (uint)uStack_88;
  if (iVar4 < (int)(iVar2 + uVar12)) {
    uStack_b0 = (iVar4 - iVar2) + 1;
  }
  iVar5 = (int)psVar16[1];
  if ((int)(iVar2 + uVar12) <= iVar4) {
    uStack_b0 = uVar12;
  }
  iStack_ac = iVar5;
  if (iVar5 <= iVar24) {
    iStack_ac = 0;
  }
  iVar2 = (int)psVar16[3];
  if (iVar24 < iVar5) {
    iStack_ac = iStack_ac - iVar24;
  }
  iVar4 = iVar24 + uVar14;
  if (iVar4 <= iVar2) {
    uStack_bc = uVar14;
  }
  iVar5 = iVar2;
  if (iVar2 < iVar4) {
    iVar5 = iVar2 - iVar24;
  }
  uVar19 = iStack_ac * iVar20 * uVar12 + iVar15 * iVar20;
  if (iVar2 < iVar4) {
    uStack_bc = iVar5 + 1;
  }
  pbVar25 = (byte *)(iVar3 + (uVar19 >> 3));
  func_0x0c066740(&uStack_80,0x1c);
  uStack_78 = *(undefined4 *)(param_2 + 0x10);
  uStack_68 = 0xff;
  bStack_67 = (byte)(((uint)*(byte *)(param_2 + 0x28) << 0x1a) >> 0x1d);
  uVar6 = func_0x0c1d78fc(uRam200bf4a4);
  uVar18 = uVar14 * uVar12;
  if ((int)uVar6 <= (int)(uVar14 * uVar12)) {
    uVar18 = uVar6;
  }
  iVar24 = func_0x0c1d9b80(uVar18);
  sStack_a0 = sVar26 + (short)iVar15;
  sStack_9c = sVar26 + -1 + (short)uStack_b0;
  sStack_9e = sVar11 + (short)iStack_ac;
  iVar4 = (int)(short)(sStack_9c + (1 - sStack_a0));
  sStack_9a = sStack_9e;
  uStack_74 = iVar24;
  FUN_0c1ba580(&sStack_98,&sStack_a0);
  sStack_92 = sStack_96 + (short)uStack_bc;
  iVar3 = FUN_0c1c1a40(&sStack_98);
  uStack_80 = &sStack_a0;
  iVar2 = 0;
  psStack_6c = uStack_80;
  for (; uVar19 = uVar19 & 7, iStack_ac < (int)uStack_bc; iStack_ac = iStack_ac + 1) {
    puVar23 = (undefined1 *)(iVar24 + iVar2);
    puVar7 = puVar23;
    iVar5 = iVar15;
    uVar14 = uStack_b4 >> uVar19;
    while (iVar5 < (int)uStack_b0) {
      pbVar21 = (byte *)((8U - iVar20) - uVar19);
      uVar6 = (*pbVar25 & uVar14) >> ((uint)pbVar21 & 0xff);
      if (uVar6 != 0) {
        pbVar21 = pbStack_a4;
      }
      iVar5 = iVar5 + 1;
      if (uVar6 != 0) {
        uVar6 = (uint)pbVar21[uVar6];
      }
      *puVar7 = (char)uVar6;
      if (uVar19 < 8U - iVar20) {
        uVar19 = uVar19 + iVar20;
        puVar7 = puVar7 + 1;
        uVar14 = uVar14 >> iVar20;
      }
      else {
        uVar19 = 0;
        pbVar25 = pbVar25 + 1;
        puVar7 = puVar7 + 1;
        uVar14 = uStack_b4;
      }
    }
    iVar5 = uStack_b0 - iVar15;
    if ((int)uStack_b0 < iVar15) {
      iVar5 = 0;
    }
    iVar22 = iVar2 + iVar5;
    if (iVar3 != 0) {
      iVar8 = FUN_0c1c196c(puVar23,(int)sStack_a0,(int)sStack_9a,iVar4);
      uStack_70 = (undefined1)iVar8;
      if (iVar8 == 0) {
        func_0x0c066740(puVar23,iVar4);
      }
    }
    if (iVar5 + (uStack_b0 - iVar15) + iVar2 < uVar18) {
      sStack_9a = sStack_9a + 1;
    }
    else {
      uStack_70 = 2;
      FUN_0c1c1d38(param_1,&uStack_80);
      iVar22 = 0;
      sStack_9a = sStack_9a + 1;
      sStack_9e = sStack_9a;
    }
    uVar19 = uVar19 + iVar20 * ((uVar12 + iVar15) - uStack_b0);
    pbVar25 = pbVar25 + (uVar19 >> 3);
    iVar2 = iVar22;
  }
  if (sStack_9e != sStack_9a) {
    sStack_9a = sStack_9a + -1;
    uStack_70 = 2;
    FUN_0c1c1d38(param_1,&uStack_80);
  }
  func_0x0c1d99dc(iVar24);
  return;
}


