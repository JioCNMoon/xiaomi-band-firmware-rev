// FUN_0c9c4f08 @ 0xc9c4f08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9c4f88) */
/* WARNING: Removing unreachable block (ram,0x0c9c4f8e) */
/* WARNING: Removing unreachable block (ram,0x0c9c4f90) */

uint * FUN_0c9c4f08(uint *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined2 *puVar14;
  byte *pbVar15;
  undefined8 uVar16;
  undefined4 *puStack_1ac;
  undefined2 *puStack_1a8;
  undefined2 *puStack_1a4;
  undefined4 uStack_198;
  int *piStack_194;
  int iStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined2 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined2 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined2 *puStack_16c;
  uint *puStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  int iStack_13c;
  undefined1 auStack_138 [4];
  int iStack_134;
  undefined4 uStack_12c;
  undefined1 auStack_128 [260];
  
  uVar10 = param_2;
  uStack_12c = param_3;
  uVar1 = FUN_0ca46ac0(auStack_128,0x100,param_2,param_3);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (uVar1 < 0x100) {
    if (uVar1 < 0xb) {
      if (uVar1 != 0) {
        func_0x0cbbb388((byte *)((int)param_1 + 1),auStack_128,uVar1);
      }
      *(byte *)param_1 = (byte)*param_1 & 1 | (byte)((uVar1 & 0x7f) << 1);
      ((byte *)((int)param_1 + 1))[uVar1] = 0;
      return param_1;
    }
    uVar10 = uVar1;
    if (uVar1 < 0x14) {
      uVar10 = 0x14;
    }
    uVar11 = uVar10 + 0x10 & 0xfffffff0;
    uVar10 = FUN_0c9c1e5c(uVar11);
    func_0x0cbbb388(uVar10,auStack_128,uVar1);
    *param_1 = uVar11 | 1;
    param_1[1] = uVar1;
    param_1[2] = uVar10;
    *(undefined1 *)(uVar10 + uVar1) = 0;
    return param_1;
  }
  iVar6 = uVar1 + 0x11;
  iStack_134 = uVar1 + 1;
  if (uVar1 - 10 < 0xffffffe5 || iVar6 == 0) {
    uVar11 = uVar1 + 0x10 & 0xfffffff0;
    uVar10 = FUN_0c9c1e5c(uVar11);
    *param_1 = uVar11 | 1;
    pbVar15 = (byte *)((int)param_1 + 1);
    param_1[2] = uVar10;
    param_1[1] = 0;
    param_1[1] = uVar1;
    *(undefined1 *)(uVar10 + uVar1) = 0;
    if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
      pbVar15 = (byte *)param_1[2];
    }
    FUN_0ca46ac0(pbVar15,iStack_134,param_2,param_3);
    return param_1;
  }
  uVar16 = FUN_0ca47fd4();
  puVar12 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
  uStack_154 = 0;
  piVar7 = &iStack_13c;
  puVar9 = (undefined4 *)((undefined4 *)uVar16)[1];
  if (puVar9 != (undefined4 *)0x0) {
    puVar2 = (uint *)*puVar12;
    uVar4 = puVar12[1];
    *puVar9 = puVar2;
    puVar9[1] = uVar4;
    return puVar2;
  }
  puVar14 = (undefined2 *)*(undefined4 *)uVar16;
  puStack_188 = (undefined4 *)((uint)puStack_188 & 0xffffff00);
  uStack_18c = CONCAT13(uRam2ccf50f6,CONCAT21(uRam2ccf50f4,6));
  puStack_164 = param_1;
  uStack_160 = uVar1;
  uStack_15c = param_3;
  puStack_158 = auStack_138;
  uStack_150 = param_2;
  iStack_13c = iVar6;
  puVar9 = (undefined4 *)func_0x0cbbb1f8(puVar14);
  uVar8 = 0;
  puVar12 = puVar9;
  if ((undefined4 *)0x7 < puVar9) goto LAB_0c9c516a;
  if (puVar9 != (undefined4 *)0x0) {
    func_0x0cbbb388(&puStack_188,puVar14,puVar9);
    uStack_18c = CONCAT31(uStack_18c._1_3_,
                          (byte)uStack_18c & 1 | (byte)(((int)puVar9 + 3U & 0x7f) << 1));
    *(undefined1 *)((int)&puStack_188 + (int)puVar9) = 0;
  }
  do {
    puStack_1a8 = puStack_184;
    puVar9 = puStack_188;
    uVar1 = uStack_18c;
    puVar5 = &uStack_180;
    uStack_180 = uStack_18c;
    puStack_17c = puStack_188;
    puStack_178 = puStack_184;
    uStack_18c = 0;
    puStack_188 = (undefined4 *)0x0;
    puStack_184 = (undefined2 *)0x0;
    if ((int)(uVar1 << 0x1f) < 0) {
      puVar12 = (undefined4 *)(uVar1 & 0xfffffffe);
      uVar11 = (int)puVar12 - 1;
      if (1 < uVar11 - (int)puVar9) {
LAB_0c9c50c6:
        puVar5 = (undefined4 *)((int)puVar9 + 2);
        *(undefined2 *)((int)puStack_1a8 + (int)puVar9) = uRam2cd056d4;
        puVar12 = puVar5;
        if (-1 < (int)(uVar1 << 0x1f)) {
          uStack_180 = CONCAT31((int3)(uVar1 >> 8),(char)puVar5 * '\x02');
          puVar12 = puStack_17c;
        }
        puStack_17c = puVar12;
        *(undefined1 *)((int)puStack_1a8 + (int)puVar5) = 0;
        goto LAB_0c9c50ea;
      }
      puStack_1ac = (undefined4 *)((int)puVar9 + 2);
      if ((int)puStack_1ac - uVar11 <= -uVar11 - 0x12) {
        if (uVar11 < 0x7fffffe7) {
          puVar5 = (undefined4 *)(uVar11 * 2);
          if ((undefined4 *)(uVar11 * 2) < puStack_1ac) {
            puVar5 = puStack_1ac;
          }
          if ((undefined4 *)0xa < puVar5) goto LAB_0c9c5356;
          uVar1 = 0xb;
          puStack_1a4 = (undefined2 *)0x5;
          goto LAB_0c9c5360;
        }
        puVar14 = (undefined2 *)FUN_0c9c1e5c(0xffffffef);
        if (puVar9 != (undefined4 *)0x0) {
          puStack_1a4 = (undefined2 *)0x7ffffff7;
          goto LAB_0c9c5394;
        }
        puStack_1a4 = (undefined2 *)0x7ffffff7;
        *puVar14 = uRam2cd056d4;
        puStack_1ac = (undefined4 *)0x2;
        goto LAB_0c9c52cc;
      }
    }
    else {
      puVar9 = (undefined4 *)(uVar1 >> 1 & 0x7f);
      if (1 < 10U - (int)puVar9) {
        puStack_1a8 = (undefined2 *)((int)&uStack_180 + 1);
        goto LAB_0c9c50c6;
      }
      uVar11 = 10;
      puVar12 = (undefined4 *)0xb;
      puVar5 = (undefined4 *)0x14;
      puStack_1a8 = (undefined2 *)((int)&uStack_180 + 1);
      puStack_1ac = (undefined4 *)((int)puVar9 + 2);
LAB_0c9c5356:
      uVar1 = (uint)(puVar5 + 4) & 0xfffffff0;
      puStack_1a4 = (undefined2 *)(uVar1 >> 1);
LAB_0c9c5360:
      puVar14 = (undefined2 *)FUN_0c9c1e5c(uVar1);
      if (puVar9 != (undefined4 *)0x0) {
LAB_0c9c5394:
        func_0x0cbbb490(puVar14,puStack_1a8,puVar9);
      }
      *(undefined2 *)((int)puVar14 + (int)puVar9) = uRam2cd056d4;
      if (uVar11 != 10) {
LAB_0c9c52cc:
        FUN_0c9c1eac(puStack_1a8,puVar12);
      }
      uStack_180 = (int)puStack_1a4 << 1 | 1;
      *(undefined1 *)((int)puVar14 + (int)puStack_1ac) = 0;
      puStack_17c = puStack_1ac;
      puStack_178 = puVar14;
LAB_0c9c50ea:
      puVar12 = &uStack_174;
      uStack_174 = uStack_180;
      puStack_170 = puStack_17c;
      puStack_16c = puStack_178;
      uStack_180 = 0;
      puStack_17c = (undefined4 *)0x0;
      puStack_178 = (undefined2 *)0x0;
      FUN_0c9c4f08(&uStack_198,uVar10,piVar7);
      puVar5 = puStack_170;
      uVar1 = uStack_198 & 1;
      iVar6 = iStack_190;
      piVar7 = piStack_194;
      if ((uStack_198 & 1) == 0) {
        iVar6 = (int)&uStack_198 + 1;
        piVar7 = (int *)(uStack_198 >> 1 & 0x7f);
      }
      if ((int)(uStack_174 << 0x1f) < 0) {
        uVar10 = uStack_174 & 0xfffffffe;
        uVar13 = uVar10 - 1;
        if ((int *)(uVar13 - (int)puStack_170) < piVar7) {
          uVar1 = (int)piVar7 + (int)puStack_170;
          if (-uVar13 - 0x12 < uVar1 - uVar13) goto LAB_0c9c5166;
          puStack_1a4 = puStack_16c;
          if (uVar13 < 0x7fffffe7) {
            uVar11 = uVar13 * 2;
            if (uVar13 * 2 < uVar1) {
              uVar11 = uVar1;
            }
            if (10 < uVar11) goto LAB_0c9c5252;
            uVar11 = 0xb;
            goto LAB_0c9c5258;
          }
          puVar14 = (undefined2 *)FUN_0c9c1e5c(0xffffffef);
          if (puVar5 != (undefined4 *)0x0) goto LAB_0c9c5380;
          func_0x0cbbb388(puVar14,iVar6,uVar1);
LAB_0c9c532a:
          FUN_0c9c1eac(puStack_1a4,uVar10);
LAB_0c9c527a:
          *(undefined1 *)((int)puVar14 + uVar1) = 0;
          uVar1 = uStack_198 & 1;
        }
        else {
          puVar3 = puStack_16c;
          if (piVar7 != (int *)0x0) {
LAB_0c9c51ca:
            func_0x0cbbb490((int)puVar3 + (int)puVar5,iVar6,piVar7);
            uVar10 = (int)puVar3 + (int)piVar7;
            *(undefined1 *)(uVar10 + (int)puVar5) = 0;
            uVar1 = uStack_198 & 1;
          }
        }
      }
      else {
        puVar5 = (undefined4 *)(uStack_174 >> 1 & 0x7f);
        if ((int *)(10U - (int)puVar5) < piVar7) {
          uVar1 = (int)piVar7 + (int)puVar5;
          if (uVar1 - 10 < 0xffffffe5) {
            uVar11 = uVar1;
            if (uVar1 < 0x14) {
              uVar11 = 0x14;
            }
            uVar13 = 10;
            uVar10 = 0xb;
            puStack_1a4 = (undefined2 *)((int)&uStack_174 + 1);
LAB_0c9c5252:
            uVar11 = uVar11 + 0x10 & 0xfffffff0;
LAB_0c9c5258:
            puVar14 = (undefined2 *)FUN_0c9c1e5c(uVar11);
            if (puVar5 != (undefined4 *)0x0) {
LAB_0c9c5380:
              func_0x0cbbb388(puVar14,puStack_1a4,puVar5);
            }
            func_0x0cbbb388((int)puVar14 + (int)puVar5,iVar6,piVar7);
            if (uVar13 != 10) goto LAB_0c9c532a;
            goto LAB_0c9c527a;
          }
          goto LAB_0c9c5166;
        }
        if (piVar7 != (int *)0x0) {
          puVar3 = (undefined2 *)((int)&uStack_174 + 1);
          goto LAB_0c9c51ca;
        }
      }
      uStack_174 = 0;
      puStack_170 = (undefined4 *)0x0;
      puStack_16c = (undefined2 *)0x0;
      if ((uVar1 != 0) &&
         (FUN_0c9c1eac(iStack_190,uStack_198 & 0xfffffffe), (int)(uStack_174 << 0x1f) < 0)) {
        FUN_0c9c1eac(puStack_16c,uStack_174 & 0xfffffffe);
      }
      if ((int)(uStack_180 << 0x1f) < 0) {
        FUN_0c9c1eac(puStack_178,uStack_180 & 0xfffffffe);
      }
      if ((int)(uStack_18c << 0x1f) < 0) {
        FUN_0c9c1eac(puStack_184,uStack_18c & 0xfffffffe);
      }
    }
LAB_0c9c5166:
    uVar8 = SUB41(puVar5,0);
    puVar9 = (undefined4 *)FUN_0ca47fd4();
LAB_0c9c516a:
    puVar9 = (undefined4 *)((int)puVar9 + 3);
    puVar5 = puVar9;
    if (puVar9 < (undefined4 *)0x14) {
      puVar5 = (undefined4 *)0x14;
    }
    puVar3 = (undefined2 *)FUN_0c9c1e5c((uint)(puVar5 + 4) & 0xfffffff0);
    *(undefined1 *)(puVar3 + 1) = uStack_18c._3_1_;
    *puVar3 = uStack_18c._1_2_;
    func_0x0cbbb388((int)puVar3 + 3,puVar14,puVar12);
    uStack_18c = (uint)(puVar5 + 4) & 0xfffffff0 | 1;
    *(undefined1 *)((int)puVar3 + (int)puVar9) = uVar8;
    puStack_188 = puVar9;
    puStack_184 = puVar3;
  } while( true );
}


