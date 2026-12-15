// FUN_0c56bf5c @ 0xc56bf5c  (thumb)

uint * FUN_0c56bf5c(uint *param_1,int param_2,int *param_3,char *param_4,byte param_5)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 *puVar13;
  char cVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined8 uVar17;
  undefined1 auStack_1f0 [132];
  int iStack_16c;
  uint *puStack_168;
  undefined1 *puStack_164;
  uint *puStack_160;
  undefined4 uStack_15c;
  undefined1 *puStack_158;
  byte *pbStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  byte abStack_128 [8];
  int iStack_120;
  byte abStack_11c [8];
  int iStack_114;
  byte bStack_110;
  undefined3 uStack_10f;
  undefined1 auStack_10c [4];
  undefined1 uStack_108;
  undefined3 uStack_107;
  undefined4 uStack_104;
  undefined2 auStack_100 [16];
  byte abStack_e0 [4];
  byte bStack_dc;
  undefined1 auStack_db [4];
  undefined1 auStack_d7 [4];
  undefined1 auStack_d3 [4];
  undefined1 auStack_cf [4];
  undefined2 uStack_cb;
  byte bStack_c9;
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [132];
  
  uStack_13c = (uint)param_5;
  pbVar15 = (byte *)*param_3;
  pbVar11 = (byte *)param_3[1];
  func_0x0c596e18(auStack_a8,0,0x80);
  uStack_14c = 6;
  pbStack_154 = pbVar15;
  if (pbVar11 != (byte *)0x0) {
    pbStack_154 = pbVar11;
  }
  uStack_150 = 8;
  puStack_158 = (undefined1 *)0x201043b4;
  FUN_0ca46938(auStack_a8,0x7f,0x2cc318c8,uRam200d778c);
  if (-1 < *(int *)(param_2 + 4)) {
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
    FUN_0ca2661c();
  }
  puStack_158 = auStack_a8;
  FUN_0ca4ef40(6,0,0x2cc318e0,0x2cc31830);
  iVar3 = FUN_0ca284b8(auStack_a8,0x426,0x1b6);
  *(int *)(param_2 + 4) = iVar3;
  if (iVar3 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    puStack_158 = (undefined1 *)*puVar5;
    FUN_0ca4ef40(3,0,0x2cc318f0,0x2cc31830);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  iVar3 = FUN_0ca2a76c(iVar3,param_2,4);
  if (iVar3 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar4 = 0x2cc31900;
LAB_0c56c2f4:
    puStack_158 = (undefined1 *)*puVar5;
    FUN_0ca4ef40(3,0,uVar4,0x2cc31830);
  }
  else {
    uStack_140 = *(undefined4 *)(param_2 + 4);
    func_0x0c596e18(&bStack_dc,0,0x34);
    uVar9 = (uint)*(byte *)((int)param_3 + 0xb);
    if (uVar9 != 1) {
      if (uVar9 == 0) {
        puStack_144 = (undefined4 *)(*(byte *)((int)param_3 + 10) - 1);
        func_0x0c596e18(&bStack_110,0,0x33);
        stack0xfffffef5 = param_3[(int)puStack_144 * 3 + 6];
        uStack_10f = (undefined3)param_3[5];
        auStack_10c[0] = (undefined1)((uint)param_3[5] >> 0x18);
        puStack_144 = (undefined4 *)auStack_db;
        puVar5 = puStack_144;
        pbVar2 = &bStack_110;
        do {
          pbVar16 = pbVar2;
          puVar13 = puVar5;
          uVar4 = *(undefined4 *)pbVar16;
          uVar7 = *(undefined4 *)(pbVar16 + 4);
          uVar8 = *(undefined4 *)(pbVar16 + 8);
          puVar13[3] = *(undefined4 *)(pbVar16 + 0xc);
          *puVar13 = uVar4;
          puVar13[1] = uVar7;
          puVar13[2] = uVar8;
          puVar5 = puVar13 + 4;
          pbVar2 = pbVar16 + 0x10;
        } while (pbVar16 + 0x10 != abStack_e0);
        bVar1 = pbVar16[0x12];
        *(undefined2 *)(puVar13 + 4) = *(undefined2 *)(pbVar16 + 0x10);
        *(byte *)((int)puVar13 + 0x12) = bVar1;
        bStack_dc = 1;
        goto LAB_0c56c080;
      }
LAB_0c56c360:
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar4 = 0x2cc31910;
      goto LAB_0c56c2f4;
    }
    puStack_144 = (undefined4 *)auStack_db;
    uStack_148 = uVar9;
    func_0x0c596e18(puStack_144,0,0x33);
    bStack_dc = (byte)uStack_148;
    auStack_d7._1_2_ = (undefined2)param_3[6];
    stack0xffffff2c = (undefined2)((uint)param_3[6] >> 0x10);
    auStack_db._1_2_ = (undefined2)param_3[5];
    stack0xffffff28 = (undefined2)((uint)param_3[5] >> 0x10);
    if ((char)param_3[8] == '\x01') {
      register0x0000002c = (uint)*(ushort *)((int)param_3 + 0x1e) * 0x3c;
      register0x0000002c = (uint)*(ushort *)(param_3 + 7) * 0x3c;
      auStack_d3[2] = *(char *)((int)param_3 + 0x21);
      iStack_c8 = param_3[10];
      iStack_c4 = param_3[0xc];
    }
LAB_0c56c080:
    if (*param_4 != '\0') {
      uStack_bc = *(undefined4 *)(param_4 + 0x1e);
      uStack_b8 = *(undefined4 *)(param_4 + 0x22);
      uStack_c0 = *(undefined4 *)(param_4 + 0x1a);
      uStack_b4 = *(undefined4 *)(param_4 + 0x28);
      uStack_ac = *(undefined4 *)(param_4 + 0x30);
      uStack_b0 = *(undefined4 *)(param_4 + 0x2c);
    }
    iVar3 = param_2 + 1;
    auStack_db[0] = (undefined1)uStack_13c;
    FUN_0c922dd8(iVar3,0,1);
    FUN_0c922dd8(iVar3,1);
    FUN_0c922dd8(iVar3,2,0);
    uVar9 = (uint)bStack_dc;
    if (uVar9 == 0) {
      cVar14 = '\0';
    }
    else {
      cVar14 = auStack_d3[2];
      if (auStack_d3[2] != '\0') {
        cVar14 = '\x01';
      }
    }
    FUN_0c922dd8(iVar3,3,cVar14);
    FUN_0c922dd8(iVar3,4,cVar14);
    FUN_0c922dd8(iVar3,5,cVar14);
    FUN_0c922dd8(iVar3,6,cVar14);
    FUN_0c922dd8(iVar3,7,cVar14);
    bVar1 = bStack_dc;
    FUN_0c922dd8(iVar3,8,bStack_dc);
    FUN_0c922dd8(iVar3,9,bVar1);
    FUN_0c922dd8(iVar3,10,bVar1);
    FUN_0c922dd8(iVar3,0xb,bVar1);
    FUN_0c922dd8(iVar3,0xc,bVar1);
    FUN_0c922dd8(iVar3,0xd,bVar1);
    FUN_0c922dd8(iVar3,0xe,bVar1);
    FUN_0c922dd8(iVar3,0xf,bVar1);
    FUN_0c922dd8(iVar3,0x10,bVar1);
    FUN_0c922dd8(iVar3,0x11,bVar1);
    FUN_0c922dd8(iVar3,0x12,bVar1);
    if (bStack_dc == 0) {
      uVar4 = 0xc56c419;
      FUN_0ca3dfe4(0x2cc31698,0x6b);
      iStack_16c = param_2 * 2;
      puStack_168 = param_1;
      puStack_164 = auStack_a8;
      puStack_160 = &uStack_148;
      uStack_15c = uVar4;
      func_0x0c596e18(auStack_1f0,0,0x80);
      FUN_0ca46938(auStack_1f0,0x7f,0x2cc31944);
      FUN_0ca4ef40(6,0,0x2cc31970,0x2cc31968,auStack_1f0);
      iVar3 = FUN_0ca284b8(auStack_1f0,0x401);
      if (iVar3 < 0) {
        puVar5 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc31980,0x2cc31968,*puVar5);
        puVar6 = (uint *)0xffffffff;
      }
      else {
        uVar4 = FUN_0ca27eb8(iVar3,2,0,0,2);
        FUN_0ca4ef40(6,0,0x2cc31990,0x2cc31968,uVar4);
        puVar6 = (uint *)FUN_0c562278((int)uVar9 >> 0x1a,iVar3,0,0,uVar4,0);
        FUN_0ca2661c(iVar3);
      }
      return puVar6;
    }
    iVar3 = FUN_0ca2a76c(uStack_140,puStack_144,0x33);
    if (iVar3 < 0) goto LAB_0c56c360;
    uVar4 = *(undefined4 *)(param_2 + 4);
    uStack_138 = 0x2cdbc4a4;
    abStack_128[0] = 0xa8;
    abStack_128[1] = 199;
    abStack_128[2] = 0xdb;
    abStack_128[3] = 0x2c;
    FUN_0c56c4e8(abStack_128 + 4,uVar4);
    pbStack_154 = abStack_128;
    abStack_128[0] = 0xc4;
    abStack_128[1] = 199;
    abStack_128[2] = 0xdb;
    abStack_128[3] = 0x2c;
    puStack_158 = (undefined1 *)0x200;
    iStack_120 = param_2;
    iVar3 = FUN_0c564dd8(&uStack_138,extraout_r1,pbVar15,pbVar11);
    if (iVar3 == 2) {
LAB_0c56c406:
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar4 = 0x2cc31924;
      goto LAB_0c56c2f4;
    }
    abStack_11c[0] = 0xa8;
    abStack_11c[1] = 199;
    abStack_11c[2] = 0xdb;
    abStack_11c[3] = 0x2c;
    uStack_134 = 0x2cdbc4c4;
    FUN_0c56c4e8(abStack_11c + 4,uVar4);
    pbStack_154 = abStack_11c;
    puStack_158 = (undefined1 *)0x200;
    abStack_11c[0] = 0xe0;
    abStack_11c[1] = 199;
    abStack_11c[2] = 0xdb;
    abStack_11c[3] = 0x2c;
    iStack_114 = param_2;
    iVar3 = FUN_0c564dd8(&uStack_134,extraout_r1_00,pbVar15,pbVar11);
    if (iVar3 == 2) goto LAB_0c56c406;
    _bStack_110 = 0x2cdbc7a8;
    uStack_130 = 0x2cdbc4e4;
    FUN_0c56c4e8(auStack_10c,uVar4);
    pbStack_154 = &bStack_110;
    puStack_158 = (undefined1 *)0x200;
    _bStack_110 = 0x2cdbc7fc;
    uStack_108 = (undefined1)param_2;
    uStack_107 = (undefined3)((uint)param_2 >> 8);
    iVar3 = FUN_0c564dd8(&uStack_130,extraout_r1_01,pbVar15,pbVar11);
    if (iVar3 == 2) goto LAB_0c56c406;
    bStack_dc = 0xa8;
    auStack_db[0] = 199;
    auStack_db._1_2_ = 0x2cdb;
    uStack_12c = 0x2cdbc504;
    FUN_0c56c4e8(auStack_db + 3,uVar4);
    pbStack_154 = &bStack_dc;
    puStack_158 = (undefined1 *)0x200;
    bStack_dc = 0x18;
    auStack_db[0] = 200;
    auStack_db._1_2_ = 0x2cdb;
    stack0xffffff2c = (undefined2)param_2;
    auStack_d3[1] = (undefined1)((uint)param_2 >> 0x10);
    auStack_d3[2] = (char)((uint)param_2 >> 0x18);
    uVar17 = FUN_0c564dd8(&uStack_12c,extraout_r1_02,pbVar15,pbVar11);
    if ((int)uVar17 == 2) goto LAB_0c56c406;
    iVar3 = FUN_0c56c430(*(undefined4 *)(param_2 + 4),(int)((ulonglong)uVar17 >> 0x20),pbVar15,
                         pbVar11);
    if (iVar3 < 0) {
LAB_0c56c2a6:
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar4 = 0x2cc31934;
      goto LAB_0c56c2f4;
    }
    puStack_158 = (undefined1 *)0x0;
    pbStack_154 = (byte *)0x0;
    iVar3 = FUN_0ca28c08(*(undefined4 *)(param_2 + 4),param_2,4);
    if (iVar3 < 0) goto LAB_0c56c2a6;
  }
  if (-1 < *(int *)(param_2 + 4)) {
    *(undefined4 *)(param_2 + 4) = 0xffffffff;
    FUN_0ca2661c();
  }
  uVar9 = func_0x0c5975d8(auStack_a8);
  if (uVar9 < 0xb) {
    uVar10 = (int)param_1 + 1;
    *(char *)param_1 = (char)(uVar9 << 1);
    if (uVar9 == 0) goto LAB_0c56c326;
  }
  else {
    uVar12 = uVar9 + 0x10 & 0xfffffff0;
    uVar10 = FUN_0c9c1e5c(uVar12);
    *param_1 = uVar12 | 1;
    param_1[1] = uVar9;
    param_1[2] = uVar10;
  }
  uVar10 = func_0x0c595e30(uVar10,auStack_a8,uVar9);
LAB_0c56c326:
  *(undefined1 *)(uVar10 + uVar9) = 0;
  return param_1;
}


