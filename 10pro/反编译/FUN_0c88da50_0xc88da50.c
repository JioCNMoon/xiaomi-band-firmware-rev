// FUN_0c88da50 @ 0xc88da50  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_0c88da50(int param_1,undefined4 param_2,undefined2 *param_3,int param_4,int param_5)

{
  undefined1 auVar1 [4];
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar9;
  undefined2 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined8 in_stack_00000168;
  undefined4 uStack_170;
  uint uStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined4 *puStack_15c;
  int aiStack_158 [4];
  int *piStack_148;
  int iStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  int iStack_130;
  undefined1 auStack_12c [4];
  uint uStack_128;
  undefined4 *puStack_124;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  undefined1 *puStack_110;
  uint uStack_10c;
  undefined2 *puStack_108;
  int iStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [4];
  int iStack_f4;
  byte bStack_f0;
  undefined2 uStack_ef;
  int iStack_ed;
  undefined1 uStack_e9;
  undefined2 *puStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  int iStack_dc;
  int aiStack_d8 [4];
  int *piStack_c8;
  int iStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined2 *puStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  uint uStack_9c;
  int iStack_98;
  uint uStack_94;
  undefined1 *puStack_90;
  int iStack_8c;
  undefined2 *puStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [4];
  uint uStack_74;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  int aiStack_60 [4];
  int *piStack_50;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined2 *puStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar13 = *(int *)(param_1 + 0x25c);
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    uStack_6c = CONCAT31(uStack_6c._1_3_,(char)(uVar4 << 1));
    iVar6 = (int)&uStack_6c + 1;
    if (uVar4 != 0) goto LAB_0c88db62;
  }
  else {
    uVar12 = uVar4 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar12);
    uStack_6c = uVar12 | 1;
    uStack_68 = uVar4;
    iStack_64 = iVar6;
LAB_0c88db62:
    iVar6 = func_0x0c4c8db0(iVar6,param_2,uVar4);
  }
  uVar9 = 0;
  *(undefined1 *)(iVar6 + uVar4) = 0;
  iVar6 = iStack_64;
  uVar12 = uStack_68;
  uVar4 = uStack_6c & 1;
  uStack_94 = uStack_6c & 1;
  iVar14 = *(int *)(param_1 + 4) + 0x4c;
  iStack_44 = iVar13;
  if ((uStack_6c & 1) == 0) {
    uStack_40 = uStack_6c;
    uStack_3c = uStack_68;
    iStack_38 = iStack_64;
    goto LAB_0c88daa0;
  }
  if (uStack_68 < 0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uStack_68 << 1));
    iVar13 = (int)&uStack_40 + 1;
  }
  else {
    if (0xffffffef < uStack_68) {
      uVar16 = 0xc88dbb5;
      heapcheck();
      iStack_80 = iVar6;
      uStack_9c = uVar12;
      iStack_98 = param_1;
      puStack_90 = auStack_78;
      iStack_8c = param_4;
      puStack_88 = param_3;
      iStack_84 = iVar14;
      uStack_7c = uVar16;
      uVar4 = func_0x0c4c85b0(extraout_r1);
      if (uVar4 < 0xb) {
        bStack_f0 = (byte)(uVar4 << 1);
        puVar8 = &uStack_ef;
        if (uVar4 != 0) goto LAB_0c88ddb2;
      }
      else {
        param_3 = (undefined2 *)(uVar4 + 0x10 & 0xfffffff0);
        puVar8 = (undefined2 *)FUN_0c689664(param_3);
        bStack_f0 = (byte)param_3 | 1;
        uStack_ef = (undefined2)((uint)param_3 >> 8);
        iStack_ed._1_3_ = (undefined3)uVar4;
        iStack_ed = CONCAT31(iStack_ed._1_3_,(char)((uint)param_3 >> 0x18));
        uStack_e9 = (undefined1)(uVar4 >> 0x18);
        puStack_e8 = puVar8;
LAB_0c88ddb2:
        puVar8 = (undefined2 *)func_0x0c4c8db0(puVar8,extraout_r1,uVar4);
      }
      *(undefined1 *)((int)puVar8 + uVar4) = 0;
      uVar4 = func_0x0c4c85b0(uVar9);
      if (uVar4 < 0xb) {
        uStack_e4 = CONCAT31(uStack_e4._1_3_,(char)(uVar4 << 1));
        iVar13 = (int)&uStack_e4 + 1;
        uVar12 = extraout_r1;
        if (uVar4 != 0) goto LAB_0c88dd8a;
      }
      else {
        uVar12 = uVar4 + 0x10 & 0xfffffff0;
        iVar13 = FUN_0c689664(uVar12);
        uStack_e4 = uVar12 | 1;
        uStack_e0 = uVar4;
        iStack_dc = iVar13;
LAB_0c88dd8a:
        iVar13 = func_0x0c4c8db0(iVar13,uVar9,uVar4);
      }
      puVar8 = puStack_e8;
      bVar3 = bStack_f0;
      puVar10 = (undefined2 *)0x0;
      uVar11 = (uint)bStack_f0;
      iStack_f4 = iRam000000f0 + 0x4c;
      iStack_bc = iRam00000348;
      *(undefined1 *)(iVar13 + uVar4) = 0;
      if ((bStack_f0 & 1) == 0) {
        uStack_b8 = CONCAT13((undefined1)iStack_ed,CONCAT21(uStack_ef,bStack_f0));
        uStack_b4 = CONCAT13(uStack_e9,iStack_ed._1_3_);
        puStack_b0 = puStack_e8;
        puVar10 = puStack_e8;
        puVar8 = param_3;
LAB_0c88dc2a:
        iVar13 = iStack_dc;
        uVar4 = uStack_e0;
        uVar15 = uStack_e4;
        uVar9 = uStack_e4 & 1;
        if ((uStack_e4 & 1) == 0) {
          iStack_a4 = iStack_dc;
          uStack_a8 = uStack_e0;
          uStack_ac = uStack_e4;
          goto LAB_0c88dc42;
        }
        if (uStack_e0 < 0xb) {
          uStack_ac = CONCAT31(uStack_ac._1_3_,(char)(uStack_e0 << 1));
          iVar6 = (int)&uStack_ac + 1;
        }
        else {
          iVar14 = iStack_dc;
          if (0xffffffef < uStack_e0) goto LAB_0c88ddfa;
          uVar12 = uStack_e0 + 0x10 & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar12);
          uStack_ac = uVar12 | 1;
          uStack_a8 = uVar4;
          iStack_a4 = iVar6;
        }
        func_0x0c4c7d80(iVar6,iVar13,uVar4 + 1);
LAB_0c88dc42:
        piStack_c8 = (int *)0x0;
        piStack_c8 = (int *)FUN_0c689664(0x20);
        puVar8 = puStack_b0;
        uVar12 = uStack_b4;
        uVar4 = uStack_b8;
        if (piStack_c8 == (int *)0x0) {
          uVar11 = uStack_ac & 1;
          uVar9 = uStack_b8 & 1;
        }
        else {
          uVar9 = 0;
          uVar11 = 0;
          *piStack_c8 = 0x2cdb1df8;
          piStack_c8[1] = iStack_bc;
          uStack_b8 = 0;
          uStack_b4 = 0;
          puStack_b0 = (undefined2 *)0x0;
          piStack_c8[2] = uVar4;
          piStack_c8[3] = uVar12;
          piStack_c8[4] = (int)puVar8;
          piStack_c8[5] = uStack_ac;
          piStack_c8[6] = uStack_a8;
          piStack_c8[7] = iStack_a4;
          uStack_ac = 0;
          uStack_a8 = 0;
          iStack_a4 = 0;
        }
        FUN_0c88e374(iStack_f4,aiStack_d8);
        if (piStack_c8 == aiStack_d8) {
          (**(code **)(aiStack_d8[0] + 0x10))();
        }
        else if (piStack_c8 != (int *)0x0) {
          (**(code **)(*piStack_c8 + 0x14))();
        }
        if (uVar11 != 0) {
          FUN_0c688864(iStack_a4,uStack_ac & 0xfffffffe);
        }
        if (uVar9 != 0) {
          FUN_0c688864(puStack_b0,uStack_b8 & 0xfffffffe);
        }
        if ((uVar15 & 1) != 0) {
          FUN_0c688864(iStack_dc,uStack_e4 & 0xfffffffe);
        }
        if ((bVar3 & 1) == 0) {
          return (undefined4 *)0x0;
        }
        FUN_0c688864(puStack_e8,
                     CONCAT13((undefined1)iStack_ed,CONCAT21(uStack_ef,bStack_f0)) & 0xfffffffe);
        return (undefined4 *)0x0;
      }
      uVar4 = CONCAT13(uStack_e9,iStack_ed._1_3_);
      if (uVar4 < 0xb) {
        uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)((uint)iStack_ed >> 8) << 1);
        puVar7 = (undefined2 *)((int)&uStack_b8 + 1);
LAB_0c88dd66:
        puVar10 = (undefined2 *)(uVar4 + 1);
        func_0x0c4c7d80(puVar7,puVar8,puVar10);
        goto LAB_0c88dc2a;
      }
      if (uVar4 < 0xfffffff0) {
        uVar9 = uVar4 + 0x10 & 0xfffffff0;
        puVar7 = (undefined2 *)FUN_0c689664(uVar9);
        uStack_b8 = uVar9 | 1;
        uStack_b4 = uVar4;
        puStack_b0 = puVar7;
        goto LAB_0c88dd66;
      }
LAB_0c88ddfa:
      uVar16 = 0xc88ddff;
      heapcheck();
      iStack_100 = iVar6;
      uStack_11c = uVar4;
      uStack_118 = uVar11 & 1;
      uStack_114 = uVar9;
      puStack_110 = auStack_f8;
      uStack_10c = uVar12;
      puStack_108 = puVar8;
      iStack_104 = iVar14;
      uStack_fc = uVar16;
      uVar4 = func_0x0c4c85b0(extraout_r1_00);
      if (uVar4 < 0xb) {
        uStack_170 = CONCAT31(uStack_170._1_3_,(char)(uVar4 << 1));
        iVar13 = (int)&uStack_170 + 1;
        if (uVar4 != 0) goto LAB_0c88dffe;
      }
      else {
        uVar12 = uVar4 + 0x10 & 0xfffffff0;
        iVar13 = FUN_0c689664(uVar12);
        uStack_170 = uVar12 | 1;
        uStack_16c = uVar4;
        iStack_168 = iVar13;
LAB_0c88dffe:
        iVar13 = func_0x0c4c8db0(iVar13,extraout_r1_00,uVar4);
      }
      *(undefined1 *)(iVar13 + uVar4) = 0;
      uVar4 = func_0x0c4c85b0(puVar10);
      if (uVar4 < 0xb) {
        auStack_164[0] = (char)(uVar4 << 1);
        puVar5 = (undefined4 *)(auStack_164 + 1);
        if (uVar4 != 0) goto LAB_0c88dfd6;
      }
      else {
        uVar12 = uVar4 + 0x10 & 0xfffffff0;
        puVar5 = (undefined4 *)FUN_0c689664(uVar12);
        auStack_164 = (undefined1  [4])(uVar12 | 1);
        uStack_160 = uVar4;
        puStack_15c = puVar5;
LAB_0c88dfd6:
        puVar5 = (undefined4 *)func_0x0c4c8db0(puVar5,puVar10,uVar4);
      }
      iVar13 = iStack_168;
      uVar9 = uStack_16c;
      uVar12 = uStack_170;
      iVar6 = iStack_ed + 0x4c;
      iStack_13c = in_stack_00000168._3_4_;
      *(undefined1 *)((int)puVar5 + uVar4) = 0;
      if ((uStack_170 & 1) == 0) {
        puVar5 = &uStack_138;
        uStack_138 = uStack_170;
        uStack_134 = uStack_16c;
        iStack_130 = iStack_168;
      }
      else {
        if (uStack_16c < 0xb) {
          puVar5 = (undefined4 *)(uStack_16c << 1);
          uStack_138 = CONCAT31(uStack_138._1_3_,(char)puVar5);
          iVar14 = (int)&uStack_138 + 1;
        }
        else {
          if (0xffffffef < uStack_16c) goto LAB_0c88e046;
          uVar4 = uStack_16c + 0x10 & 0xfffffff0;
          iVar14 = FUN_0c689664(uVar4);
          uStack_138 = uVar4 | 1;
          uStack_134 = uVar9;
          iStack_130 = iVar14;
        }
        func_0x0c4c7d80(iVar14,iVar13,uVar9 + 1);
      }
      puVar2 = puStack_15c;
      uVar4 = uStack_160;
      auVar1 = auStack_164;
      if (((uint)auStack_164 & 1) == 0) {
        puStack_124 = puStack_15c;
        uStack_128 = uStack_160;
        auStack_12c = auStack_164;
      }
      else {
        if (uStack_160 < 0xb) {
          auStack_12c[0] = (char)(uStack_160 << 1);
          puVar5 = (undefined4 *)(auStack_12c + 1);
        }
        else {
          if (0xffffffef < uStack_160) {
LAB_0c88e046:
            heapcheck();
            return puVar5 + -1;
          }
          uVar9 = uStack_160 + 0x10 & 0xfffffff0;
          puVar5 = (undefined4 *)FUN_0c689664(uVar9);
          auStack_12c = (undefined1  [4])(uVar9 | 1);
          uStack_128 = uVar4;
          puStack_124 = puVar5;
        }
        func_0x0c4c7d80(puVar5,puVar2,uVar4 + 1);
      }
      piStack_148 = (int *)0x0;
      piStack_148 = (int *)FUN_0c689664(0x20);
      iVar13 = iStack_130;
      uVar9 = uStack_134;
      uVar4 = uStack_138;
      if (piStack_148 == (int *)0x0) {
        uVar15 = (uint)auStack_12c & 1;
        uVar11 = uStack_138 & 1;
      }
      else {
        uVar11 = 0;
        uVar15 = 0;
        *piStack_148 = 0x2cdb1f18;
        piStack_148[1] = iStack_13c;
        uStack_138 = 0;
        uStack_134 = 0;
        iStack_130 = 0;
        piStack_148[2] = uVar4;
        piStack_148[3] = uVar9;
        piStack_148[4] = iVar13;
        piStack_148[5] = (int)auStack_12c;
        piStack_148[6] = uStack_128;
        piStack_148[7] = (int)puStack_124;
        auStack_12c = (undefined1  [4])0x0;
        uStack_128 = 0;
        puStack_124 = (undefined4 *)0x0;
      }
      FUN_0c88e374(iVar6,aiStack_158);
      if (piStack_148 == aiStack_158) {
        (**(code **)(aiStack_158[0] + 0x10))();
      }
      else if (piStack_148 != (int *)0x0) {
        (**(code **)(*piStack_148 + 0x14))();
      }
      if (uVar15 != 0) {
        FUN_0c688864(puStack_124,(uint)auStack_12c & 0xfffffffe);
      }
      if (uVar11 != 0) {
        FUN_0c688864(iStack_130,uStack_138 & 0xfffffffe);
      }
      if (((uint)auVar1 & 1) != 0) {
        FUN_0c688864(puStack_15c,(uint)auStack_164 & 0xfffffffe);
      }
      if ((uVar12 & 1) == 0) {
        return (undefined4 *)0x0;
      }
      FUN_0c688864(iStack_168,uStack_170 & 0xfffffffe);
      return (undefined4 *)0x0;
    }
    uStack_74 = uStack_68 + 0x10 & 0xfffffff0;
    iVar13 = FUN_0c689664(uStack_74);
    uStack_40 = uStack_74 | 1;
    uStack_3c = uVar12;
    iStack_38 = iVar13;
  }
  func_0x0c4c7d80(iVar13,iVar6,uVar12 + 1);
LAB_0c88daa0:
  iStack_2c = param_5;
  piStack_50 = (int *)0x0;
  puStack_34 = param_3;
  iStack_30 = param_4;
  piStack_50 = (int *)FUN_0c689664(0x20);
  uVar12 = uStack_40;
  if (piStack_50 == (int *)0x0) {
    uVar9 = uStack_40 & 1;
  }
  else {
    uVar9 = 0;
    *piStack_50 = 0x2cdb20ec;
    piStack_50[1] = iStack_44;
    uStack_40 = 0;
    piStack_50[2] = uVar12;
    piStack_50[3] = uStack_3c;
    piStack_50[4] = iStack_38;
    uStack_3c = 0;
    iStack_38 = 0;
    piStack_50[5] = (int)param_3;
    piStack_50[6] = param_4;
    piStack_50[7] = param_5;
  }
  FUN_0c88e374(iVar14,aiStack_60);
  if (piStack_50 == aiStack_60) {
    (**(code **)(aiStack_60[0] + 0x10))();
  }
  else if (piStack_50 != (int *)0x0) {
    (**(code **)(*piStack_50 + 0x14))();
  }
  if (uVar9 != 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  }
  puVar5 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(param_1 + 4));
  if (uVar4 != 0) {
    puVar5 = (undefined4 *)FUN_0c688864(iStack_64,uStack_6c & 0xfffffffe);
    return puVar5;
  }
  return puVar5;
}


