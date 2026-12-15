// FUN_0c4911f4 @ 0xc4911f4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c4911f4(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  code *pcVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  char cVar18;
  undefined1 uVar19;
  bool bVar20;
  undefined4 in_cr0;
  undefined4 in_cr10;
  undefined8 extraout_d4;
  undefined8 extraout_d5;
  undefined8 extraout_d6;
  undefined8 uVar21;
  undefined1 auStack_f8 [4];
  int iStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  char acStack_d8 [8];
  undefined4 uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [3];
  undefined4 *puStack_a4;
  uint uStack_a0;
  undefined4 *puStack_9c;
  undefined4 *apuStack_98 [3];
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  uint uStack_7c;
  undefined4 auStack_78 [5];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar13 = auStack_f8;
  if (*(int *)(param_1 + 0xac) == 0) {
    iVar4 = *(int *)(param_1 + 0xb4) + 0x24;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xac) + 8;
  }
  iVar4 = FUN_0c3e7e94(*(int *)(param_1 + 0xb4),param_2,iVar4);
  if (iVar4 == 0) {
    if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
      uVar6 = param_3[1];
    }
    else {
      uVar6 = (uint)(byte)((byte)*param_3 >> 1);
    }
    if (uVar6 != 0) {
      return (undefined4 *)0x0;
    }
  }
  if (param_2 != 0x25) {
    if (uRam201037f0 != 0) {
      uVar6 = uRam201037f0 - 1;
      if ((uRam201037f0 & uVar6) == 0) {
        uVar12 = param_2 & uVar6;
      }
      else {
        uVar12 = param_2;
        if (uRam201037f0 <= param_2) {
          uVar12 = param_2 - uRam201037f0 * (param_2 / uRam201037f0);
        }
      }
      piVar5 = *(int **)(iRam201037ec + uVar12 * 4);
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        if ((uRam201037f0 & uVar6) == 0) {
          do {
            if (param_2 == piVar5[1]) {
              if (piVar5[2] == param_2) {
LAB_0c434fd6:
                (*(code *)piVar5[4])(param_1,param_3);
                return (undefined4 *)0x0;
              }
            }
            else if ((uVar6 & piVar5[1]) != uVar12) {
              return (undefined4 *)0x1;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
        else {
          uVar6 = piVar5[1];
          if (param_2 == uVar6) goto LAB_0c434fcc;
          while( true ) {
            if (uRam201037f0 <= uVar6) {
              uVar6 = uVar6 - uRam201037f0 * (uVar6 / uRam201037f0);
            }
            if (uVar12 != uVar6) break;
            while( true ) {
              piVar5 = (int *)*piVar5;
              if (piVar5 == (int *)0x0) {
                return (undefined4 *)0x1;
              }
              uVar6 = piVar5[1];
              if (param_2 != uVar6) break;
LAB_0c434fcc:
              if (piVar5[2] == param_2) goto LAB_0c434fd6;
            }
          }
        }
      }
    }
    return (undefined4 *)0x1;
  }
  uStack_b8 = func_0x0c596100(*(undefined4 *)(param_1 + 0xb0),0,0x58);
  uStack_e0 = CONCAT22(CONCAT11(uStack_e0._3_1_,(char)((uint)uStack_b8 >> 0x10)),(short)uStack_b8);
  uStack_dc = FUN_0c4ad338(uStack_e0);
  uStack_b8 = func_0x0c596100(*(undefined4 *)(param_1 + 0xb0),0,0x59);
  uStack_dc = CONCAT13((char)uStack_b8,(undefined3)uStack_dc);
  FUN_0c4accec(&uStack_d0,uStack_dc);
  uVar6 = 0x2cda9d54;
  auStack_78[0] = 0x2cda9d54;
  uStack_b8 = 0x2cda9d40;
  uStack_b4 = 0;
  FUN_0c9b2158(auStack_78,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  auStack_78[0] = 0x2cda9df4;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_b0 + 1);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  puStack_80 = (undefined4 *)0x0;
  uStack_7c = 0x18;
  aiStack_b0[1] = 0x2cda430c;
  uVar12 = uStack_cc;
  uVar1 = uStack_c8;
  if (-1 < (int)(uStack_d0 << 0x1f)) {
    uVar12 = uStack_d0 >> 1 & 0x7f;
    uVar1 = (int)&uStack_d0 + 1;
  }
  FUN_0c9b2588(acStack_d8,aiStack_b0);
  if (acStack_d8[0] != '\0') {
    iVar4 = *(int *)(aiStack_b0[0] + -0xc);
    uStack_ec = uVar1 + uVar12;
    uStack_e8 = uStack_ec;
    if ((*(uint *)((int)aiStack_b0 + iVar4 + 4U) & 0xb0) != 0x20) {
      uStack_e8 = uVar1;
    }
    uVar6 = *(uint *)((int)auStack_64 + iVar4);
    piStack_e4 = *(int **)((int)apuStack_98 + iVar4);
    if (uVar6 == 0xffffffff) {
      FUN_0c9b212c(auStack_c4,(int)aiStack_b0 + iVar4);
      piVar5 = (int *)FUN_0c9b67e0(auStack_c4,0x20120084);
      uVar14 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      uStack_f0 = uVar14;
      FUN_0c9b60ec(auStack_c4);
      *(uint *)((int)auStack_64 + iVar4) = uVar14;
    }
    else {
      uStack_f0 = uVar6 & 0xff;
    }
    if (piStack_e4 != (int *)0x0) {
      iVar7 = *(int *)((int)&puStack_a4 + iVar4);
      uVar14 = uStack_e8 - uVar1;
      if ((int)uVar12 < iVar7) {
        if (((int)uVar14 < 1) ||
           (uVar6 = uVar14, iStack_f4 = iVar7,
           uVar1 = (**(code **)(*piStack_e4 + 0x30))(piStack_e4,uVar1,uVar14), iVar7 = iStack_f4,
           uVar1 == uVar14)) {
          uVar12 = iVar7 - uVar12;
          if ((int)uVar12 < 0xb) {
            auStack_c4[0] = (char)uVar12 * '\x02';
            puVar3 = (undefined4 *)(auStack_c4 + 1);
          }
          else {
            uVar6 = uVar12 + 0x10 & 0xfffffff0;
            puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar6);
            auStack_c4 = (undefined1  [4])(uVar6 | 1);
            uStack_c0 = uVar12;
            puStack_bc = puVar3;
          }
          uVar21 = func_0x0c596e18(puVar3,uStack_f0,uVar12);
          *(undefined1 *)((int)uVar21 + uVar12) = 0;
          bVar20 = (int)auStack_c4 << 0x1f < 0;
          puVar3 = (undefined4 *)((ulonglong)uVar21 >> 0x20);
          if (bVar20) {
            puVar3 = puStack_bc;
          }
          if (!bVar20) {
            puVar3 = (undefined4 *)(auStack_c4 + 1);
          }
          uVar6 = uVar12;
          uVar1 = (**(code **)(*piStack_e4 + 0x30))(piStack_e4,puVar3,uVar12);
          if (uVar12 == uVar1) {
            if ((int)(((uint)auStack_c4 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
            }
            goto LAB_0c49152e;
          }
          if ((int)(((uint)auStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_bc,(uint)auStack_c4 & 0xfffffffe);
          }
        }
      }
      else {
        uVar6 = uStack_e8;
        if (((int)uVar14 < 1) ||
           (uVar6 = uVar14, uVar12 = (**(code **)(*piStack_e4 + 0x30))(piStack_e4,uVar1,uVar14),
           uVar12 == uVar14)) {
LAB_0c49152e:
          uVar12 = uStack_ec - uStack_e8;
          if (((int)uVar12 < 1) ||
             (uVar6 = uVar12, uVar1 = (**(code **)(*piStack_e4 + 0x30))(piStack_e4,uStack_e8,uVar12)
             , uVar12 == uVar1)) {
            *(undefined4 *)((int)&puStack_a4 + iVar4) = 0;
            goto LAB_0c4913cc;
          }
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)&uStack_a0 + *(int *)(aiStack_b0[0] + -0xc)) | 5);
  }
LAB_0c4913cc:
  FUN_0c9b27e8(acStack_d8);
  if ((int)(uStack_7c << 0x1b) < 0) {
    puVar2 = puStack_80;
    if (puStack_80 < apuStack_98[1]) {
      puVar2 = apuStack_98[1];
    }
    uVar12 = (int)puVar2 - (int)apuStack_98[0];
    if (puStack_80 < apuStack_98[1]) {
      puStack_80 = apuStack_98[1];
    }
    puVar3 = apuStack_98[0];
    if (0xffffffef < uVar12) {
LAB_0c49168a:
      uVar19 = SCARRY4(uVar12,0x11);
      uVar17 = 0xc49168f;
      uVar21 = FUN_0ca47fd4();
      iVar7 = (int)((ulonglong)uVar21 >> 0x20);
      iVar11 = (int)uVar21 << 2;
      bVar20 = false;
      cVar18 = '\0';
      pcVar10 = *(code **)(*piRam000000c6 + 0x10);
      iVar4 = (*pcVar10)();
      if (iVar4 == 0) {
        if ((iVar7 == 0x123) && (iRam000000be != 0)) {
          if ((int)((uint)*(byte *)(piRam000000c6 + 0xc) << 0x1f) < 0) {
            iVar4 = piRam000000c6[0xe];
          }
          else {
            iVar4 = (int)piRam000000c6 + 0x31;
          }
          func_0x0c595c90(iRam000000be,iVar4);
          piVar5 = (int *)FUN_0c49065c(0x12);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0xe4))(piVar5,0x10);
          }
        }
        return (undefined4 *)0x0;
      }
      if ((bool)uVar19) {
        return (undefined4 *)0x12;
      }
      if (bVar20 || cVar18 != uVar19) {
        uVar6 = 0x64da9de0;
        bVar20 = false;
      }
      if (!bVar20) {
        coprocessor_moveto(6,3,4,iVar11,in_cr10,in_cr0);
      }
      *(undefined8 *)pcVar10 = extraout_d4;
      *(undefined8 *)(pcVar10 + 8) = extraout_d5;
      *(undefined8 *)(pcVar10 + 0x10) = extraout_d6;
      uRam201037d8 = uVar12;
      FUN_0c988778(*(undefined4 *)(puVar13 + 4),iVar7,uVar6,0x201037d8,iVar11,puVar3,uVar12,puVar13,
                   0x2cda9dcc,uVar17);
      return puVar3;
    }
    if (uVar12 < 0xb) {
      auStack_c4[0] = (char)uVar12 * '\x02';
      puVar3 = (undefined4 *)(auStack_c4 + 1);
    }
    else {
      uVar6 = uVar12 + 0x10 & 0xfffffff0;
      puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar6);
      auStack_c4 = (undefined1  [4])(uVar6 | 1);
      uStack_c0 = uVar12;
      puStack_bc = puVar3;
    }
    puVar15 = puVar3;
    if (apuStack_98[0] != puVar2) {
      if ((uVar12 - 1 < 6) || ((uint)((int)puVar3 - ((int)apuStack_98[0] + 1)) < 3)) {
        puVar13 = (undefined1 *)((int)apuStack_98[0] + -1);
        puVar15 = (undefined4 *)(uVar12 + (int)puVar3);
        do {
          puVar13 = puVar13 + 1;
          puVar2 = (undefined4 *)((int)puVar3 + 1);
          *(undefined1 *)puVar3 = *puVar13;
          puVar3 = puVar2;
        } while (puVar2 != puVar15);
      }
      else {
        uVar6 = uVar12 & 0xfffffffc;
        puVar16 = (undefined4 *)((int)puVar3 + uVar6);
        puVar15 = apuStack_98[0];
        puVar8 = puVar3;
        do {
          puVar9 = puVar8 + 1;
          *puVar8 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar8 = puVar9;
        } while (puVar16 != puVar9);
        if (((uVar12 == uVar6) ||
            (*(undefined1 *)(puVar3 + (uVar12 >> 2)) =
                  *(undefined1 *)(apuStack_98[0] + (uVar12 >> 2)),
            puVar2 == (undefined4 *)((int)apuStack_98[0] + uVar6 + 1))) ||
           (*(undefined1 *)((int)puVar16 + 1) = *(undefined1 *)((int)apuStack_98[0] + uVar6 + 1),
           puVar2 == (undefined4 *)((int)apuStack_98[0] + uVar6 + 2))) {
LAB_0c4915c8:
          puVar15 = (undefined4 *)(uVar12 + (int)puVar3);
        }
        else {
          *(undefined1 *)((int)puVar16 + 2) = *(undefined1 *)((int)apuStack_98[0] + uVar6 + 2);
          puVar15 = (undefined4 *)(uVar12 + (int)puVar3);
        }
      }
    }
  }
  else {
    if ((uStack_7c & 8) == 0) {
      auStack_c4 = (undefined1  [4])0x0;
      uStack_c0 = 0;
      puStack_bc = (undefined4 *)0x0;
      goto LAB_0c491436;
    }
    uVar12 = (int)puStack_9c - (int)puStack_a4;
    puVar3 = puStack_a4;
    if (0xffffffef < uVar12) goto LAB_0c49168a;
    if (uVar12 < 0xb) {
      auStack_c4[0] = (char)uVar12 * '\x02';
      puVar3 = (undefined4 *)(auStack_c4 + 1);
    }
    else {
      uVar6 = uVar12 + 0x10 & 0xfffffff0;
      puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar6);
      auStack_c4 = (undefined1  [4])(uVar6 | 1);
      uStack_c0 = uVar12;
      puStack_bc = puVar3;
    }
    puVar15 = puVar3;
    if (puStack_a4 != puStack_9c) {
      if ((uVar12 - 1 < 6) || ((uint)((int)puVar3 - ((int)puStack_a4 + 1)) < 3)) {
        puVar13 = (undefined1 *)((int)puStack_a4 + -1);
        puVar15 = (undefined4 *)(uVar12 + (int)puVar3);
        do {
          puVar13 = puVar13 + 1;
          puVar2 = (undefined4 *)((int)puVar3 + 1);
          *(undefined1 *)puVar3 = *puVar13;
          puVar3 = puVar2;
        } while (puVar2 != puVar15);
      }
      else {
        uVar6 = uVar12 & 0xfffffffc;
        puVar15 = puStack_a4;
        puVar2 = puVar3;
        do {
          puVar8 = puVar2;
          *puVar8 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar2 = puVar8 + 1;
        } while (puVar8 + 1 != (undefined4 *)((int)puVar3 + uVar6));
        if (((uVar12 == uVar6) ||
            (*(undefined1 *)(puVar3 + (uVar12 >> 2)) = *(undefined1 *)(puStack_a4 + (uVar12 >> 2)),
            puStack_9c == (undefined4 *)((int)puStack_a4 + uVar6 + 1))) ||
           (*(undefined1 *)((int)puVar8 + 5) = *(undefined1 *)((int)puStack_a4 + uVar6 + 1),
           puStack_9c == (undefined4 *)((int)puStack_a4 + uVar6 + 2))) goto LAB_0c4915c8;
        puVar15 = (undefined4 *)(uVar12 + (int)puVar3);
        *(undefined1 *)((int)puVar8 + 6) = *(undefined1 *)((int)puStack_a4 + uVar6 + 2);
      }
    }
  }
  *(undefined1 *)puVar15 = 0;
LAB_0c491436:
  auStack_78[0] = 0x2cda9df4;
  uStack_b8 = 0x2cda9dcc;
  aiStack_b0[0] = 0x2cda9de0;
  aiStack_b0[1] = 0x2cda430c;
  if ((int)(uStack_8c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(auStack_78);
  if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
    FUN_0c9c1eac(param_3[2],*param_3 & 0xfffffffe);
  }
  *param_3 = (uint)auStack_c4;
  param_3[1] = uStack_c0;
  param_3[2] = (uint)puStack_bc;
  if ((int)(uStack_d0 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_c8,uStack_d0 & 0xfffffffe);
  }
  return (undefined4 *)0x0;
}


