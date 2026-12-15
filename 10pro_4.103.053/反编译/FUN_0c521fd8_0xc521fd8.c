// FUN_0c521fd8 @ 0xc521fd8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5220e4) */

uint * FUN_0c521fd8(uint *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  uint unaff_r8;
  undefined4 *puVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 uVar18;
  bool bVar19;
  undefined8 uVar20;
  int iStack_cc;
  undefined4 uStack_c8;
  uint auStack_c4 [2];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  uint *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_80 [2];
  undefined1 auStack_7e [2];
  uint uStack_7c;
  uint *puStack_78;
  undefined1 auStack_74 [4];
  uint uStack_70;
  uint *puStack_6c;
  uint uStack_64;
  uint *puStack_60;
  undefined4 *puStack_5c;
  undefined1 *puStack_58;
  uint uStack_54;
  undefined4 *puStack_50;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  
  bVar1 = *(byte *)(param_2 + 0x30);
  if ((bVar1 & 1) == 0) {
    puVar13 = (undefined4 *)(uint)(bVar1 >> 1);
    puVar15 = puVar13 + 1;
    if (puVar15 < (undefined4 *)0xb) goto LAB_0c522002;
LAB_0c5220b6:
    iVar2 = FUN_0c9c1e5c((uint)(puVar13 + 5) & 0xfffffff0);
    uStack_38 = (uint)(puVar13 + 5) & 0xfffffff0 | 1;
    puStack_34 = puVar15;
    iStack_30 = iVar2;
    if ((*(byte *)(param_2 + 0x30) & 1) == 0) goto LAB_0c5220ec;
LAB_0c522026:
    iVar5 = *(int *)(param_2 + 0x38);
joined_r0x0c5220f2:
    if (puVar13 != (undefined4 *)0x0) {
      iVar2 = func_0x0c595c58(iVar2,iVar5,puVar13);
    }
    *(undefined4 *)(iVar2 + (int)puVar13) = uRam2cc28a64;
    *(undefined1 *)(iVar2 + (int)puVar15) = 0;
    puVar13 = &uStack_2c;
    uStack_2c = uStack_38;
    puStack_28 = puStack_34;
    iStack_24 = iStack_30;
    uStack_38 = 0;
    puStack_34 = (undefined4 *)0x0;
    iStack_30 = 0;
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x24) << 0x1f)) {
      uVar6 = *(uint *)(param_2 + 0x28);
      uVar8 = *(uint *)(param_2 + 0x2c);
      *param_1 = *(uint *)(param_2 + 0x24);
      param_1[1] = uVar6;
      param_1[2] = uVar8;
      goto LAB_0c522060;
    }
    unaff_r8 = *(uint *)(param_2 + 0x28);
    puVar15 = *(undefined4 **)(param_2 + 0x2c);
    if (unaff_r8 < 0xb) {
      puVar3 = (undefined1 *)((int)param_1 + 1);
      *(char *)param_1 = (char)(unaff_r8 << 1);
    }
    else {
      if (0xffffffef < unaff_r8) goto LAB_0c522164;
      uVar6 = unaff_r8 + 0x10 & 0xfffffff0;
      puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar6);
      *param_1 = uVar6 | 1;
      param_1[1] = unaff_r8;
      param_1[2] = (uint)puVar3;
    }
    func_0x0c595c58(puVar3,puVar15,unaff_r8 + 1);
LAB_0c522060:
    FUN_0c9c7e38(auStack_40,puVar13);
    if (iStack_3c == 0) {
      FUN_0c9c803c(auStack_40,param_1);
      if (iStack_3c != 0) {
        FUN_0c9c2adc(param_1,0x2f);
      }
      iVar2 = iStack_24;
      puVar13 = puStack_28;
      if (-1 < (int)(uStack_2c << 0x1f)) {
        iVar2 = (int)&uStack_2c + 1;
        puVar13 = (undefined4 *)(uStack_2c >> 1 & 0x7f);
      }
      FUN_0c9c25bc(param_1,iVar2,puVar13);
    }
    else {
      FUN_0c9c2ef4(param_1,puVar13);
    }
    if (-1 < (int)(uStack_2c << 0x1f)) {
      return param_1;
    }
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
    return param_1;
  }
  puVar13 = *(undefined4 **)(param_2 + 0x34);
  puVar15 = puVar13 + 1;
  if (puVar15 < (undefined4 *)0xfffffff0) {
    if ((undefined4 *)0xa < puVar15) goto LAB_0c5220b6;
LAB_0c522002:
    uStack_38 = ((uint)puVar15 & 0x7f) << 1;
    puStack_34 = (undefined4 *)0x0;
    iStack_30 = 0;
    iVar2 = (int)&uStack_38 + 1;
    if ((bVar1 & 1) != 0) goto LAB_0c522026;
LAB_0c5220ec:
    iVar5 = param_2 + 0x31;
    goto joined_r0x0c5220f2;
  }
LAB_0c522164:
  uVar20 = FUN_0ca47fd4();
  iVar2 = (int)((ulonglong)uVar20 >> 0x20);
  puVar11 = (uint *)uVar20;
  uStack_64 = (uint)*(ushort *)(param_2 + 0x12);
  bVar19 = -1 < (int)((uint)*(byte *)(iVar2 + 0x30) << 0x1f);
  if (bVar19) {
    uVar6 = (uint)(*(byte *)(iVar2 + 0x30) >> 1);
    puVar12 = param_1;
  }
  else {
    uVar6 = *(uint *)(iVar2 + 0x34);
    puVar12 = *(uint **)(iVar2 + 0x38);
  }
  _auStack_80 = 0;
  uStack_7c = 0;
  puStack_78 = (uint *)0x0;
  if (bVar19) {
    puVar12 = (uint *)(iVar2 + 0x31);
  }
  uVar8 = uStack_7c;
  puStack_60 = param_1;
  puStack_5c = puVar13;
  puStack_58 = auStack_40;
  uStack_54 = unaff_r8;
  puStack_50 = puVar15;
  if (uVar6 == 0) {
LAB_0c5221e0:
    uStack_7c = uVar8;
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x24) << 0x1f)) {
      uVar6 = *(uint *)(iVar2 + 0x28);
      uVar8 = *(uint *)(iVar2 + 0x2c);
      *puVar11 = *(uint *)(iVar2 + 0x24);
      puVar11[1] = uVar6;
      puVar11[2] = uVar8;
      goto LAB_0c5221f4;
    }
    puVar12 = *(uint **)(iVar2 + 0x28);
    uVar14 = *(undefined4 *)(iVar2 + 0x2c);
    if (puVar12 < (uint *)0xb) {
      puVar3 = (undefined1 *)((int)puVar11 + 1);
      *(char *)puVar11 = (char)((int)puVar12 << 1);
    }
    else {
      if ((uint *)0xffffffef < puVar12) goto LAB_0c52241a;
      puVar3 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar12 + 4) & 0xfffffff0);
      *puVar11 = (uint)(puVar12 + 4) & 0xfffffff0 | 1;
      puVar11[1] = (uint)puVar12;
      puVar11[2] = (uint)puVar3;
    }
    func_0x0c595c58(puVar3,uVar14,(undefined1 *)((int)puVar12 + 1));
LAB_0c5221f4:
    FUN_0c9c7e38(auStack_74,auStack_80);
    if (uStack_70 == 0) {
      FUN_0c9c803c(auStack_74,puVar11);
      if (uStack_70 != 0) {
        FUN_0c9c2adc(puVar11,0x2f);
      }
      puVar12 = puStack_78;
      uVar6 = uStack_7c;
      if (-1 < (int)(_auStack_80 << 0x1f)) {
        puVar12 = (uint *)(auStack_80 + 1);
        uVar6 = _auStack_80 >> 1 & 0x7f;
      }
      FUN_0c9c25bc(puVar11,puVar12,uVar6);
    }
    else {
      FUN_0c9c2ef4(puVar11,auStack_80);
    }
    if (-1 < (int)(_auStack_80 << 0x1f)) {
      return puVar11;
    }
    FUN_0c9c1eac(puStack_78,_auStack_80 & 0xfffffffe);
    return puVar11;
  }
  puVar7 = (uint *)(auStack_80 + 1);
  puVar16 = (uint *)((int)puVar12 + uVar6);
  if ((puVar12 < puVar7) || (auStack_80 + 2 <= puVar12)) {
    if (uVar6 < 0xb) {
      puStack_58 = auStack_40;
      if (puVar12 != puVar16) {
        puVar4 = puVar7;
        puStack_58 = auStack_40;
        puVar3 = auStack_40;
        if (5 < uVar6 - 1) goto LAB_0c5222de;
LAB_0c5221bc:
        puStack_58 = puVar3;
        uStack_7c = 0;
        puVar3 = (undefined1 *)((int)puVar12 + -1);
        puVar7 = (uint *)((int)puVar4 + uVar6);
        do {
          puVar3 = puVar3 + 1;
          puVar12 = (uint *)((int)puVar4 + 1);
          *(undefined1 *)puVar4 = *puVar3;
          puVar4 = puVar12;
        } while (puVar7 != puVar12);
      }
    }
    else {
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      puStack_58 = auStack_40;
      FUN_0c9c2924(auStack_80,10,uVar6 - 10,0);
      uStack_7c = 0;
      if ((int)(_auStack_80 << 0x1f) < 0) {
        puVar7 = puStack_78;
      }
      puVar4 = puVar7;
      if (puVar12 != puVar16) {
LAB_0c5222de:
        uStack_7c = 0;
        puVar3 = puStack_58;
        if ((uint)((int)puVar4 - (int)((int)puVar12 + 1)) < 3) goto LAB_0c5221bc;
        uVar8 = uVar6 & 0xfffffffc;
        puVar7 = puVar4;
        puVar9 = puVar12;
        do {
          puVar17 = puVar9;
          puVar9 = puVar17 + 1;
          *puVar7 = *puVar17;
          puVar7 = puVar7 + 1;
        } while (puVar9 != (uint *)(uVar8 + (int)puVar12));
        puVar7 = (uint *)((int)puVar4 + uVar8);
        if (uVar6 != uVar8) {
          *(char *)(puVar4 + (uVar6 >> 2)) = (char)puVar12[uVar6 >> 2];
          if (puVar16 != (uint *)((int)puVar17 + 5)) {
            *(undefined1 *)((int)puVar7 + 1) = *(undefined1 *)((int)puVar17 + 5);
            bVar19 = puVar16 != (uint *)((int)puVar17 + 6);
            if (bVar19) {
              puVar9 = (uint *)(uint)*(byte *)((int)puVar17 + 6);
            }
            if (bVar19) {
              *(char *)((int)puVar7 + 2) = (char)puVar9;
            }
          }
          puVar7 = (uint *)((int)puVar4 + uVar6);
        }
      }
    }
    *(undefined1 *)puVar7 = 0;
    uVar8 = uVar6;
    if (-1 < (int)(_auStack_80 << 0x1f)) {
      _auStack_80 = CONCAT31(stack0xffffff81,(char)(uVar6 << 1));
      uVar8 = uStack_7c;
    }
    goto LAB_0c5221e0;
  }
  puStack_58 = auStack_40;
  if (uVar6 < 0xfffffff0) {
    if (uVar6 < 0xb) {
      auStack_74[0] = (char)(uVar6 << 1);
      if (puVar12 == puVar16) {
        puVar7 = (uint *)(auStack_74 + 1);
        puStack_58 = auStack_40;
      }
      else {
        puVar4 = (uint *)(auStack_74 + 1);
        puStack_58 = auStack_40;
        puVar3 = auStack_40;
        if (5 < uVar6 - 1) goto LAB_0c5223b0;
LAB_0c52226a:
        puStack_58 = puVar3;
        puVar3 = (undefined1 *)((int)puVar12 + -1);
        puVar12 = puVar4;
        do {
          puVar3 = puVar3 + 1;
          puVar16 = (uint *)((int)puVar12 + 1);
          *(undefined1 *)puVar12 = *puVar3;
          puVar12 = puVar16;
          puVar7 = (uint *)(uVar6 + (int)puVar4);
        } while (puVar16 != (uint *)(uVar6 + (int)puVar4));
      }
    }
    else {
      uVar8 = uVar6 + 0x10 & 0xfffffff0;
      puStack_58 = auStack_40;
      puVar4 = (uint *)FUN_0c9c1e5c(uVar8);
      auStack_74 = (undefined1  [4])(uVar8 | 1);
      puVar7 = puVar4;
      uStack_70 = uVar6;
      puStack_6c = puVar4;
      if (puVar12 != puVar16) {
LAB_0c5223b0:
        puVar3 = puStack_58;
        if ((uint)((int)puVar4 - (int)((int)puVar12 + 1)) < 3) goto LAB_0c52226a;
        uVar8 = uVar6 & 0xfffffffc;
        puVar17 = (uint *)((int)puVar12 + uVar8);
        puVar7 = puVar4;
        puVar9 = puVar12;
        do {
          puVar10 = puVar9 + 1;
          *puVar7 = *puVar9;
          puVar7 = puVar7 + 1;
          puVar9 = puVar10;
        } while (puVar17 != puVar10);
        puVar7 = (uint *)((int)puVar4 + uVar8);
        if (uVar6 != uVar8) {
          *(char *)(puVar4 + (uVar6 >> 2)) = (char)puVar12[uVar6 >> 2];
          if ((puVar16 == (uint *)((int)puVar17 + 1)) ||
             (*(undefined1 *)((int)puVar7 + 1) = *(undefined1 *)((int)puVar17 + 1),
             puVar16 == (uint *)((int)puVar17 + 2))) {
            puVar7 = (uint *)(uVar6 + (int)puVar4);
          }
          else {
            *(undefined1 *)((int)puVar7 + 2) = *(undefined1 *)((int)puVar17 + 2);
            puVar7 = (uint *)(uVar6 + (int)puVar4);
          }
        }
      }
    }
    *(undefined1 *)puVar7 = 0;
    puVar12 = puStack_6c;
    uVar6 = uStack_70;
    if (-1 < (int)auStack_74 << 0x1f) {
      puVar12 = (uint *)(auStack_74 + 1);
      uVar6 = (uint)auStack_74 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(auStack_80,puVar12,uVar6);
    uVar8 = uStack_7c;
    if ((int)auStack_74 << 0x1f < 0) {
      FUN_0c9c1eac(puStack_6c,(uint)auStack_74 & 0xfffffffe);
      uVar8 = uStack_7c;
    }
    goto LAB_0c5221e0;
  }
LAB_0c52241a:
  uVar18 = 0xc52241f;
  uVar14 = FUN_0ca47fd4();
  iStack_a0 = iVar2;
  puStack_9c = puVar12;
  puStack_98 = auStack_80;
  uStack_94 = uVar18;
  FUN_0c52216c(auStack_c4,uVar14);
  FUN_0c9c7904(&uStack_ac,auStack_c4,0);
  if ((byte)((char)uStack_ac + 1U) < 2) {
    puVar11 = (uint *)0x1;
    goto joined_r0x0c5224c2;
  }
  FUN_0c521fd8(&uStack_b8,uVar14);
  FUN_0c9c7904(&uStack_ac,&uStack_b8);
  if ((byte)((char)uStack_ac + 1U) < 2) {
LAB_0c52248a:
    uStack_ac = 0;
    uStack_a8 = FUN_0c9c4dc0();
    FUN_0c9c778c(auStack_c4,&uStack_b8,&uStack_ac);
    if (uStack_ac != 0) {
      FUN_0c5215b8(uVar14,0x2cc28aac);
      goto LAB_0c5224fe;
    }
    puVar11 = (uint *)0x1;
  }
  else {
    iStack_cc = 0;
    uStack_c8 = FUN_0c9c4dc0();
    FUN_0c534648(&uStack_b8,&iStack_cc);
    if (iStack_cc == 0) goto LAB_0c52248a;
    iVar2 = iStack_b0;
    if (-1 < (int)(uStack_b8 << 0x1f)) {
      iVar2 = (int)&uStack_b8 + 1;
    }
    FUN_0c9c4e08(&uStack_ac,&iStack_cc);
    iVar5 = iStack_a4;
    if (-1 < (int)(uStack_ac << 0x1f)) {
      iVar5 = (int)&uStack_ac + 1;
    }
    FUN_0ca4ef40(3,0,0x2cc28a74,0x2cc28a6c,0x19f,iVar2,iVar5);
    if ((int)(uStack_ac << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_a4,uStack_ac & 0xfffffffe);
    }
LAB_0c5224fe:
    puVar11 = (uint *)0x0;
  }
  if ((int)(uStack_b8 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_b0,uStack_b8 & 0xfffffffe);
  }
joined_r0x0c5224c2:
  if ((int)(auStack_c4[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_bc,auStack_c4[0] & 0xfffffffe);
    return puVar11;
  }
  return puVar11;
}


