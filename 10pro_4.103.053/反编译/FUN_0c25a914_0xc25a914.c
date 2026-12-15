// FUN_0c25a914 @ 0xc25a914  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c25ac80) */
/* WARNING: Removing unreachable block (ram,0x0c25abfe) */
/* WARNING: Removing unreachable block (ram,0x0c25ab94) */
/* WARNING: Removing unreachable block (ram,0x0c25abc6) */
/* WARNING: Removing unreachable block (ram,0x0c25acb2) */
/* WARNING: Removing unreachable block (ram,0x0c25acf4) */
/* WARNING: Removing unreachable block (ram,0x0c25ac28) */
/* WARNING: Removing unreachable block (ram,0x0c25ac6a) */
/* WARNING: Removing unreachable block (ram,0x0c25ab20) */
/* WARNING: Removing unreachable block (ram,0x0c25ac3e) */
/* WARNING: Removing unreachable block (ram,0x0c25ac12) */
/* WARNING: Removing unreachable block (ram,0x0c25acc8) */
/* WARNING: Removing unreachable block (ram,0x0c25abda) */
/* WARNING: Removing unreachable block (ram,0x0c25ac96) */
/* WARNING: Removing unreachable block (ram,0x0c25abec) */
/* WARNING: Removing unreachable block (ram,0x0c25ab30) */
/* WARNING: Removing unreachable block (ram,0x0c25ab7e) */
/* WARNING: Removing unreachable block (ram,0x0c25acda) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c25a914(uint param_1)

{
  ulonglong *puVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  ushort uVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint extraout_r1;
  int iVar12;
  int *piVar13;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  byte *pbVar17;
  int *piVar18;
  uint *puVar19;
  code *pcVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  int iVar26;
  int iVar27;
  undefined1 *puVar28;
  uint *puVar29;
  uint *puVar30;
  uint *puVar31;
  uint *puVar32;
  uint *puVar33;
  uint *puVar34;
  uint *puVar35;
  int iVar36;
  uint *puVar37;
  uint *in_r12;
  bool bVar38;
  ulonglong uVar39;
  undefined8 uVar40;
  ulonglong uVar41;
  undefined8 uVar42;
  int *in_stack_00000004;
  uint in_stack_00000008;
  uint uStack_b8;
  uint uStack_ac;
  undefined4 *puStack_a0;
  int iStack_98;
  int iStack_94;
  int *piStack_90;
  uint uStack_8c;
  int aiStack_88 [9];
  uint *puStack_64;
  int *piStack_60;
  uint uStack_5c;
  undefined1 *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  uint uStack_44;
  uint uStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint uStack_34;
  uint *puStack_30;
  uint uStack_2c;
  
  iVar36 = *in_stack_00000004;
  if ((in_stack_00000004[1] != -1) || (5 < (ushort)(*(short *)(iVar36 + 6) - 0x16U))) {
    FUN_0c22687c(param_1,0x2cbe24f8);
    return (uint *)0x0;
  }
  puVar34 = *(uint **)(*(int *)(*(int *)(iVar36 + 0x20) + 0xc) + 0x20);
  if ((*(byte *)((int)puVar34 + 5) == 0) && ((byte)puVar34[1] != 0)) {
    FUN_0c22687c(param_1,0x2cbe23f8);
    return (uint *)0x0;
  }
  iVar8 = FUN_0c22b9a4(param_1,&puStack_30,in_stack_00000004[2],in_stack_00000004[3]);
  if (iVar8 != 0) {
    return (uint *)0x0;
  }
  bVar38 = *(uint **)(iVar36 + 0x28) <= puStack_30;
  if (uStack_2c != 0 || uStack_2c < bVar38) {
    FUN_0c22b8a0(param_1,0x2cbe2514,uStack_2c - !bVar38);
    return (uint *)0x0;
  }
  puVar31 = (uint *)(uint)*(ushort *)(iVar36 + 6);
  puVar37 = (uint *)(uint)*(byte *)((int)puVar31 + 0x2cd8ae23);
  puStack_3c = (uint *)(*(int *)(iVar36 + 0x24) + ((int)puStack_30 << (int)puVar37));
  if (puStack_3c == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar32 = (uint *)0x0;
  puVar14 = puVar32;
  puVar33 = puVar32;
  if (in_stack_00000008 != 7) {
    puVar1 = (ulonglong *)(in_stack_00000004 + 4);
    uVar41 = *puVar1;
    puVar9 = puVar32;
    uVar39 = *puVar1;
    if (0xfffffff4 < (uint)in_stack_00000004[5]) {
      **(int **)puVar1 = **(int **)puVar1 + 1;
      uVar39 = uVar41;
    }
    while( true ) {
      iVar36 = (int)(uVar39 >> 0x20);
      puVar14 = (uint *)uVar39;
      if (0x11 < iVar36 + 0xbU) break;
      puVar33 = puVar14;
      if (uVar39 < 0x400000000) goto LAB_0c25a9f8;
      uVar39 = FUN_0c2217d4(param_1);
      puVar9 = (uint *)uVar39;
      if ((int)(uVar39 >> 0x20) == 6) {
        return (uint *)0x0;
      }
    }
    in_r12 = (uint *)0x41d;
    uStack_34 = iVar36 + 0x7ff8000c;
    uVar21 = uStack_34 * 2 >> 0x15;
    puStack_38 = puVar14;
    if (uVar21 < 0x41e) {
      puVar9 = (uint *)FUN_0ca9d96c(puVar14);
      puVar33 = puVar9;
    }
    else {
      in_r12 = (uint *)0x452;
      puVar9 = puVar14;
      puVar33 = puVar32;
      if (uVar21 < 0x453) {
        puVar9 = (uint *)((uint)puVar14 >> (0x20 - (uVar21 - 0x413) & 0xff));
        puVar33 = (uint *)((uStack_34 & 0xfffff | 0x100000) << (uVar21 - 0x413 & 0xff) |
                           (int)puVar14 << (uVar21 - 0x433 & 0xff) | (uint)puVar9);
        if ((int)uStack_34 < 0) {
          puVar33 = (uint *)-(int)puVar33;
        }
      }
    }
LAB_0c25a9f8:
    puStack_30 = puVar33;
    if (in_stack_00000008 == 6) {
      if (0xfffffff4 < (uint)in_stack_00000004[7]) {
        *(int *)in_stack_00000004[6] = *(int *)in_stack_00000004[6] + 1;
      }
      iVar36 = FUN_0c221c0c(param_1,&puStack_30);
      if (iVar36 != 0) {
        return (uint *)0x0;
      }
      puVar9 = (uint *)0x0;
      puVar14 = puStack_30;
    }
    else {
      puVar14 = (uint *)0x0;
    }
    puVar32 = puVar9;
    if ((byte)puVar34[1] != 0) {
      puVar34 = (uint *)FUN_0c226198(param_1,4,0x2cbe23f8);
      return puVar34;
    }
  }
  puVar30 = (uint *)(in_stack_00000008 | (int)puVar37 << 3);
  bVar2 = (byte)puVar33;
  uVar3 = (ushort)puVar33;
  puVar9 = puVar31;
  switch(puVar30) {
  case (uint *)0x0:
    bVar4 = (byte)*puStack_3c;
    *(byte *)puStack_3c = bVar4 + bVar2;
    puVar14 = (uint *)0x0;
    goto code_r0x0c25ab44;
  case (uint *)0x1:
    bVar4 = (byte)*puStack_3c;
    *(byte *)puStack_3c = bVar4 & bVar2;
    puVar14 = (uint *)0x0;
    goto code_r0x0c25ab44;
  case (uint *)0x2:
    bVar4 = (byte)*puStack_3c;
    *(byte *)puStack_3c = bVar4 | bVar2;
    puVar14 = (uint *)0x0;
    goto code_r0x0c25ab44;
  case (uint *)0x3:
    bVar4 = (byte)*puStack_3c;
    *(byte *)puStack_3c = bVar4 - bVar2;
    puVar14 = (uint *)0x0;
    goto code_r0x0c25ab44;
  case (uint *)0x4:
    bVar4 = (byte)*puStack_3c;
    *(byte *)puStack_3c = bVar4 ^ bVar2;
    puVar14 = (uint *)0x0;
    goto code_r0x0c25ab44;
  case (uint *)0x5:
    bVar4 = (byte)*puStack_3c;
    *(byte *)puStack_3c = bVar2;
    puVar14 = puStack_3c;
    goto code_r0x0c25ab44;
  case (uint *)0x6:
    puVar33 = (uint *)((uint)puVar33 & 0xff);
    bVar4 = (byte)*puStack_3c;
    if ((uint *)(uint)bVar4 == puVar33) {
      *(byte *)puStack_3c = (byte)puVar14;
    }
code_r0x0c25ab44:
    puVar32 = (uint *)(uint)bVar4;
    goto code_r0x0c25ab46;
  case (uint *)0x7:
    puVar32 = (uint *)(uint)(byte)*puStack_3c;
    goto code_r0x0c25ab46;
  case (uint *)0x8:
    uVar5 = (ushort)*puStack_3c;
    *(ushort *)puStack_3c = uVar5 + uVar3;
    puVar14 = (uint *)0x0;
    break;
  case (uint *)0x9:
    uVar5 = (ushort)*puStack_3c;
    *(ushort *)puStack_3c = uVar5 & uVar3;
    puVar14 = (uint *)0x0;
    break;
  case (uint *)0xa:
    uVar5 = (ushort)*puStack_3c;
    *(ushort *)puStack_3c = uVar5 | uVar3;
    puVar14 = (uint *)0x0;
    break;
  case (uint *)0xb:
    uVar5 = (ushort)*puStack_3c;
    *(ushort *)puStack_3c = uVar5 - uVar3;
    puVar14 = (uint *)0x0;
    break;
  case (uint *)0xc:
    uVar5 = (ushort)*puStack_3c;
    *(ushort *)puStack_3c = uVar5 ^ uVar3;
    puVar14 = (uint *)0x0;
    break;
  case (uint *)0xd:
    uVar5 = (ushort)*puStack_3c;
    *(ushort *)puStack_3c = uVar3;
    puVar14 = puStack_3c;
    break;
  case (uint *)0xe:
    puVar33 = (uint *)((uint)puVar33 & 0xffff);
    uVar5 = (ushort)*puStack_3c;
    if ((uint *)(uint)uVar5 == puVar33) {
      *(ushort *)puStack_3c = (ushort)puVar14;
    }
    break;
  case (uint *)0xf:
    uVar5 = (ushort)*puStack_3c;
    break;
  case (uint *)0x10:
    puVar32 = (uint *)*puStack_3c;
    *puStack_3c = (uint)((int)puVar32 + (int)puVar33);
    puVar14 = (uint *)0x0;
    goto LAB_0c25aab8;
  case (uint *)0x11:
    puVar32 = (uint *)*puStack_3c;
    *puStack_3c = (uint)puVar32 & (uint)puVar33;
    puVar14 = (uint *)0x0;
    goto LAB_0c25aab8;
  case (uint *)0x12:
    puVar32 = (uint *)*puStack_3c;
    *puStack_3c = (uint)puVar32 | (uint)puVar33;
    puVar14 = (uint *)0x0;
    goto LAB_0c25aab8;
  case (uint *)0x13:
    puVar32 = (uint *)*puStack_3c;
    *puStack_3c = (int)puVar32 - (int)puVar33;
    puVar14 = (uint *)0x0;
    goto LAB_0c25aab8;
  case (uint *)0x14:
    puVar32 = (uint *)*puStack_3c;
    *puStack_3c = (uint)puVar32 ^ (uint)puVar33;
    puVar14 = (uint *)0x0;
    goto LAB_0c25aab8;
  case (uint *)0x15:
    puVar32 = (uint *)*puStack_3c;
    *puStack_3c = (uint)puVar33;
    puVar14 = puStack_3c;
    goto LAB_0c25aab8;
  case (uint *)0x16:
    puVar32 = (uint *)*puStack_3c;
    if (puVar32 == puVar33) {
      *puStack_3c = (uint)puVar14;
    }
    goto LAB_0c25aab8;
  case (uint *)0x17:
    puVar32 = (uint *)*puStack_3c;
LAB_0c25aab8:
    puVar9 = (uint *)((int)puVar31 + -0x16);
    switch(puVar31) {
    case (uint *)0x16:
      goto FUN_0c25aace;
    case (uint *)0x17:
      goto FUN_0c25aae0;
    case (uint *)0x18:
      goto FUN_0c25aada;
    case (uint *)0x19:
      puVar32 = (uint *)((uint)puVar32 & 0xffff);
      break;
    case (uint *)0x1a:
      break;
    case (uint *)0x1b:
      if ((int)puVar32 < 0) {
        uVar40 = FUN_0ca9d318();
        puVar34 = (uint *)uVar40;
        uVar21 = (uint)((ulonglong)uVar40 >> 0x20) & 0x7fffffff;
        if (0x7fefffff < uVar21 && (uint)(puVar34 == (uint *)0x0) <= 0x7ff00000 - uVar21) {
          puVar34 = (uint *)0x0;
        }
        return puVar34;
      }
      break;
    default:
      goto LAB_0c25ad3c;
    }
    goto FUN_0c25aad0;
  default:
    goto LAB_0c25ad3c;
  }
  puVar32 = (uint *)(uint)uVar5;
code_r0x0c25ab46:
  puVar9 = (uint *)((int)puVar31 + -0x16);
  switch(puVar9) {
  case (uint *)0x0:
FUN_0c25aace:
    puVar32 = (uint *)(int)(char)puVar32;
  case (uint *)0x3:
  case (uint *)0x4:
  case (uint *)0x5:
FUN_0c25aad0:
    break;
  case (uint *)0x1:
FUN_0c25aae0:
    puVar32 = (uint *)((uint)puVar32 & 0xff);
    break;
  case (uint *)0x2:
FUN_0c25aada:
    puVar32 = (uint *)(int)(short)puVar32;
    break;
  default:
LAB_0c25ad3c:
    uVar21 = 0xc25ad41;
    uVar40 = FUN_0ca47fd4(puVar32);
    iVar36 = (int)uVar40;
    piStack_60 = in_stack_00000004;
    puStack_64 = puVar33;
    uStack_5c = param_1;
    puStack_58 = (undefined1 *)&uStack_40;
    puStack_54 = puVar30;
    puStack_50 = puVar9;
    puStack_4c = puVar34;
    puStack_48 = puVar37;
    uStack_44 = uVar21;
    puVar34 = (uint *)FUN_0c22c3a8(iVar36,&piStack_90,uStack_40,puStack_3c,0x69);
    if (puVar34 != (uint *)0x0) {
      if (uStack_8c == 3) {
        uVar23 = *puVar34;
        uStack_40 = uStack_8c;
        puVar37 = puStack_64;
        piVar18 = piStack_60;
        uVar21 = uStack_5c;
        puVar28 = puStack_58;
        puVar32 = puStack_54;
        puVar31 = puStack_50;
        puVar33 = puStack_4c;
        puVar34 = puStack_48;
        puVar9 = &uStack_40;
        uVar24 = uStack_44;
code_r0x0c2370b0:
        puVar10 = (undefined4 *)((ulonglong)uVar40 >> 0x20);
        iVar36 = (int)uVar40;
        puVar9[-1] = uVar24;
        puVar9[-2] = (uint)puVar34;
        puVar9[-3] = (uint)puVar33;
        puVar9[-4] = (uint)puVar31;
        puVar9[-5] = (uint)puVar32;
        puVar9[-6] = (uint)puVar28;
        puVar9[-7] = uVar21;
        puVar9[-8] = (uint)piVar18;
        puVar9[-9] = (uint)puVar37;
        puVar30 = (uint *)0x0;
        *puVar10 = 0;
        *puVar14 = 0;
        puVar32 = *(uint **)(uVar23 + 0x10);
        puVar37 = puVar9 + -0x22;
        puVar9[-0x1d] = (uint)puVar14;
        puVar9[-0x1c] = (uint)puVar10;
        uVar21 = puVar32[8];
        puVar9[-0x15] = 0;
        puVar9[-0x14] = 0;
        puVar29 = (uint *)*puVar9;
        puVar9[-0x17] = uVar23;
        puVar31 = puVar29;
        puVar33 = puVar32;
        if ((int)uVar21 < 1) {
          puVar9[-0x18] = 0;
          puVar31 = puVar30;
          puVar35 = puVar30;
        }
        else {
          puVar25 = puVar32 + 0xc;
          if (((uint)puVar29 & 0x10) == 0) {
            puVar9[-0x18] = 0;
            puVar9[-0x19] = 0;
            puVar30 = (uint *)0x0;
            puVar34 = (uint *)0x0;
            do {
              puVar14 = (uint *)puVar25[1];
              if (puVar14 != (uint *)0x0) {
                in_r12 = (uint *)(uint)(*(byte *)((int)puVar25 + 3) >> 2);
                if ((int)puVar14 < 0) {
LAB_0c237336:
                  puVar33 = (uint *)0x0;
                }
                else {
                  iVar8 = *(int *)(*(int *)(*(int *)(iVar36 + 0x10) + 0x38) + (int)puVar14 * 4);
                  bVar2 = *(byte *)(iVar8 + 0xb) >> 6;
                  if (bVar2 == 2) {
LAB_0c237380:
                    puVar33 = (uint *)0x1;
                  }
                  else {
                    if (bVar2 != 3) {
                      if (bVar2 == 1) goto LAB_0c237336;
                      goto LAB_0c2378ec;
                    }
                    uVar24 = *(uint *)(iVar8 + 8) & 0x3fffffff;
                    if (uVar24 == 0) goto LAB_0c237380;
                    if (uVar24 != 1) goto LAB_0c2378ec;
                    puVar33 = (uint *)0x2;
                  }
                }
                if (((int)puVar29 >> (int)puVar33) << 0x1f < 0) {
                  in_r12 = (uint *)((uint)in_r12 & 0x30);
                  if (((in_r12 == (uint *)0x20) && (((uint)puVar29 & 0x30) != 0)) &&
                     (*(int *)(*(int *)(*(int *)(*(int *)(puVar9[-0x17] + 0x14) + (int)puVar30 * 8)
                                       + 0x10) + 4) == 4)) goto LAB_0c23770e;
                  iVar8 = FUN_0c21094c(iVar36,puVar9 + -0x13);
                  if (iVar8 == 0) {
                    uVar21 = puVar32[8];
                    if (puVar33 == (uint *)0x0) {
                      puVar9[-0x18] = puVar9[-0x18] + 1;
                    }
                    else {
                      puVar9[-0x19] = puVar9[-0x19] + 1;
                    }
                  }
                  else {
                    uVar21 = puVar32[8];
                    puVar34 = (uint *)((int)puVar34 + 1);
                  }
                }
              }
              puVar30 = (uint *)((int)puVar30 + 1);
              puVar25 = puVar25 + 2;
            } while ((int)puVar30 < (int)uVar21);
          }
          else {
            puVar34 = (uint *)0x0;
            puVar9[-0x18] = 0;
            puVar9[-0x19] = 0;
            do {
              while( true ) {
                puVar14 = (uint *)puVar25[1];
                if (puVar14 != (uint *)0x0) break;
LAB_0c2370f4:
                puVar30 = (uint *)((int)puVar30 + 1);
                puVar25 = puVar25 + 2;
                if ((int)uVar21 <= (int)puVar30) goto LAB_0c23717e;
              }
              uVar24 = (uint)(*(byte *)((int)puVar25 + 3) >> 2);
              if ((int)puVar14 < 0) {
LAB_0c237134:
                in_r12 = (uint *)0x0;
                puVar33 = (uint *)0x0;
              }
              else {
                iVar8 = *(int *)(*(int *)(*(int *)(iVar36 + 0x10) + 0x38) + (int)puVar14 * 4);
                in_r12 = (uint *)(uint)(*(byte *)(iVar8 + 0xb) >> 6);
                if (in_r12 == (uint *)0x2) {
LAB_0c23736e:
                  in_r12 = (uint *)0x1;
                  puVar33 = (uint *)0x1;
                }
                else {
                  if (in_r12 != (uint *)0x3) {
                    if (in_r12 == (uint *)0x1) goto LAB_0c237134;
                    goto LAB_0c2378ec;
                  }
                  in_r12 = (uint *)(*(uint *)(iVar8 + 8) & 0x3fffffff);
                  if (in_r12 == (uint *)0x0) goto LAB_0c23736e;
                  if (in_r12 != (uint *)0x1) goto LAB_0c2378ec;
                  in_r12 = (uint *)0x2;
                  puVar33 = (uint *)0x2;
                }
              }
              if ((-1 < (int)(uVar24 << 0x1d)) ||
                 (in_r12 = (uint *)((int)puVar29 >> (int)in_r12), ((uint)in_r12 & 1) == 0))
              goto LAB_0c2370f4;
              if (((uVar24 & 0x30) == 0x20) &&
                 ((((uint)puVar29 & 0x30) != 0 &&
                  (*(int *)(*(int *)(*(int *)(*(int *)(puVar9[-0x17] + 0x14) + (int)puVar30 * 8) +
                                    0x10) + 4) == 4)))) {
LAB_0c23770e:
                FUN_0c22af2c(iVar36,puVar14);
                return (uint *)0xffffffff;
              }
              iVar8 = FUN_0c21094c(iVar36,puVar9 + -0x13);
              if (iVar8 != 0) {
                uVar21 = puVar32[8];
                puVar34 = (uint *)((int)puVar34 + 1);
                goto LAB_0c2370f4;
              }
              uVar21 = puVar32[8];
              if (puVar33 == (uint *)0x0) {
                puVar9[-0x18] = puVar9[-0x18] + 1;
                goto LAB_0c2370f4;
              }
              puVar30 = (uint *)((int)puVar30 + 1);
              puVar9[-0x19] = puVar9[-0x19] + 1;
              puVar25 = puVar25 + 2;
            } while ((int)puVar30 < (int)uVar21);
          }
LAB_0c23717e:
          puVar31 = (uint *)puVar9[-0x19];
          puVar35 = puVar34;
        }
        uVar21 = puVar9[-0x17];
        puVar32 = puVar29;
        if ((int)((uint)*(byte *)(uVar21 + 5) << 0x1d) < 0) {
          puVar30 = (uint *)((uint)*(byte *)(uVar21 + 5) << 0x1c);
          if ((int)puVar30 < 0) {
            if (((uint)puVar29 & 1) != 0) {
              puVar35 = (uint *)((int)puVar35 + *(int *)(uVar21 + 0x28));
            }
          }
          else if (*(ushort *)(uVar21 + 6) == 5) {
            if ((((uint)puVar29 & 1) != 0) && (*(int *)(uVar21 + 0x24) == -7)) {
              puVar35 = (uint *)((int)puVar35 +
                                (*(uint *)(*(int *)(uVar21 + 0x20) + 4) & 0x7fffffff));
            }
          }
          else {
            iVar8 = *(int *)(*(int *)(*(int *)(iVar36 + 0x10) + 0x44) +
                             (uint)*(ushort *)(uVar21 + 6) * 0x18 + 0x14);
            if ((iVar8 != 0) && (pcVar20 = *(code **)(iVar8 + 4), pcVar20 != (code *)0x0)) {
              puVar9[-0x24] = puVar9[-0x17];
              puVar9[-0x23] = 0xffffffff;
              iVar8 = (*pcVar20)(iVar36,puVar9 + -0x15,puVar9 + -0x14);
              if (iVar8 != 0) {
                return (uint *)0xffffffff;
              }
              puVar14 = (uint *)puVar9[-0x14];
              if (puVar14 != (uint *)0x0) {
                puVar16 = (uint *)((int)puVar29 >> 1);
                puVar34 = puVar35;
                if (((uint)puVar29 & 0x30) == 0) {
                  in_r12 = *(uint **)(iVar36 + 0x10);
                  puVar30 = (uint *)(puVar9[-0x15] + 4);
                  puVar6 = (uint *)0x0;
                  iVar8 = 0;
                  do {
                    puVar19 = puVar29;
                    if (-1 < (int)puVar30[(int)puVar6 * 2]) {
                      puVar25 = *(uint **)(in_r12[0xe] + puVar30[(int)puVar6 * 2] * 4);
                      bVar2 = *(byte *)((int)puVar25 + 0xb) >> 6;
                      puVar19 = puVar16;
                      if (bVar2 != 2) {
                        if (bVar2 == 3) {
                          if (((puVar25[2] & 0x3fffffff) != 0) &&
                             (puVar19 = (uint *)((int)puVar29 >> 2), (puVar25[2] & 0x3fffffff) != 1)
                             ) goto LAB_0c2378ec;
                        }
                        else {
                          puVar19 = puVar29;
                          if (bVar2 != 1) goto LAB_0c2378ec;
                        }
                      }
                    }
                    puVar6 = (uint *)((int)puVar6 + 1);
                    if ((int)puVar19 << 0x1f < 0) {
                      iVar8 = iVar8 + 1;
                    }
                  } while (puVar14 != puVar6);
                  puVar31 = (uint *)((int)puVar31 + iVar8);
                }
                else {
                  puVar9[-0x19] = (uint)puVar29 & 0x10;
                  puVar9[-0x1a] = (uint)puVar31;
                  puVar25 = (uint *)0x0;
                  puVar31 = (uint *)0x0;
                  do {
                    iVar8 = *(int *)(puVar9[-0x15] + (int)puVar25 * 8 + 4);
                    puVar30 = (uint *)((int)puVar25 * 8);
                    puVar6 = puVar29;
                    if (-1 < iVar8) {
                      iVar8 = *(int *)(*(int *)(*(int *)(iVar36 + 0x10) + 0x38) + iVar8 * 4);
                      bVar2 = *(byte *)(iVar8 + 0xb) >> 6;
                      puVar6 = puVar16;
                      if (bVar2 != 2) {
                        puVar33 = puVar16;
                        if (bVar2 == 3) {
                          uVar21 = *(uint *)(iVar8 + 8) & 0x3fffffff;
                          if ((uVar21 != 0) && (puVar6 = (uint *)((int)puVar29 >> 2), uVar21 != 1))
                          goto LAB_0c2378ec;
                        }
                        else {
                          puVar6 = puVar29;
                          if (bVar2 != 1) goto LAB_0c2378ec;
                        }
                      }
                    }
                    if ((int)puVar6 << 0x1f < 0) {
                      iVar8 = FUN_0c236ee8(iVar36,puVar9 + -0x12,puVar9[-0x17]);
                      if (iVar8 < 0) {
                        if (puVar9[-0x15] == 0) {
                          return (uint *)0xffffffff;
                        }
                        FUN_0c211b10(iVar36,puVar9[-0x15],puVar9[-0x14]);
                        return (uint *)0xffffffff;
                      }
                      if (iVar8 == 0) {
                        pbVar11 = (byte *)(puVar9[-0x15] + (int)puVar30);
                        pbVar11[0] = 0;
                        pbVar11[1] = 0;
                        pbVar11[2] = 0;
                        pbVar11[3] = 0;
                        puVar14 = (uint *)puVar9[-0x14];
                        if (puVar9[-0x19] != 0) goto LAB_0c237870;
                      }
                      else {
                        puVar9[-0x1b] = puVar9[-0x12] & 4;
                        FUN_0c215384(iVar36,puVar9 + -0x12);
                        uVar24 = puVar9[-0x1b];
                        uVar21 = uVar24;
                        if (uVar24 != 0) {
                          uVar21 = 1;
                        }
                        *(uint *)(puVar9[-0x15] + (int)puVar30) = uVar21;
                        if (puVar9[-0x19] == 0) {
                          puVar14 = (uint *)puVar9[-0x14];
                        }
                        else {
                          puVar14 = (uint *)puVar9[-0x14];
                          if (uVar24 == 0) goto LAB_0c237870;
                        }
                      }
                      puVar31 = (uint *)((int)puVar31 + 1);
                    }
LAB_0c237870:
                    puVar25 = (uint *)((int)puVar25 + 1);
                  } while (puVar25 < puVar14);
                  puVar31 = (uint *)(puVar9[-0x1a] + (int)puVar31);
                }
              }
            }
          }
        }
        puVar16 = (uint *)(puVar9[-0x18] + (int)puVar35);
        pbVar17 = (byte *)((int)puVar16 + (int)puVar31);
        pbVar11 = pbVar17;
        if ((int)pbVar17 < 1) {
          pbVar11 = (byte *)0x1;
        }
        puVar9[-0x19] = (uint)pbVar17;
        puVar6 = (uint *)FUN_0c23011c(iVar36,(int)pbVar11 << 3);
        if (puVar6 == (uint *)0x0) {
          if (puVar9[-0x15] == 0) {
            return (uint *)0xffffffff;
          }
          FUN_0c211b10(iVar36,puVar9[-0x15],puVar9[-0x14]);
          return (uint *)0xffffffff;
        }
        uVar21 = *(uint *)(puVar9[-0x17] + 0x10);
        iVar8 = *(int *)(uVar21 + 0x20);
        puVar25 = (uint *)(uVar21 + 0x30);
        if (iVar8 < 1) {
          puVar9[-0x1e] = 1;
          puVar9[-0x1b] = (uint)puVar35;
          puVar9[-0x1a] = (uint)puVar16;
          puVar9[-0x18] = 0;
LAB_0c23747e:
          uVar21 = puVar9[-0x17];
          bVar2 = *(byte *)(uVar21 + 5);
        }
        else {
          if (((uint)puVar29 & 0x10) == 0) {
            puVar9[-0x1b] = (uint)puVar35;
            puVar9[-0x1a] = (uint)puVar16;
            puVar9[-0x1e] = 1;
            puVar9[-0x18] = 0;
            puVar9[-0x1f] = (uint)puVar16;
            puVar9[-0x20] = uVar21;
            puVar34 = (uint *)0x0;
            do {
              while( true ) {
                puVar30 = puVar34;
                puVar14 = (uint *)puVar25[1];
                if (puVar14 != (uint *)0x0) break;
LAB_0c2373d0:
                puVar25 = puVar25 + 2;
                puVar34 = (uint *)((int)puVar30 + 1);
                if (iVar8 <= (int)puVar30 + 1) goto LAB_0c237474;
              }
              puVar33 = (uint *)(uint)(*(byte *)((int)puVar25 + 3) >> 2);
              if ((int)puVar14 < 0) {
LAB_0c237406:
                puVar32 = (uint *)0x0;
              }
              else {
                in_r12 = *(uint **)(*(int *)(*(int *)(iVar36 + 0x10) + 0x38) + (int)puVar14 * 4);
                bVar2 = *(byte *)((int)in_r12 + 0xb) >> 6;
                if (bVar2 == 2) {
LAB_0c2374d0:
                  puVar32 = (uint *)0x1;
                }
                else {
                  puVar34 = puVar6;
                  if (bVar2 != 3) {
                    puVar31 = puVar29;
                    if (bVar2 == 1) goto LAB_0c237406;
                    goto LAB_0c2378ec;
                  }
                  if ((in_r12[2] & 0x3fffffff) == 0) goto LAB_0c2374d0;
                  puVar31 = puVar29;
                  if ((in_r12[2] & 0x3fffffff) != 1) goto LAB_0c2378ec;
                  puVar32 = (uint *)0x2;
                }
              }
              if (-1 < ((int)puVar29 >> (int)puVar32) << 0x1f) goto LAB_0c2373d0;
              *puVar37 = (uint)puVar35;
              puVar9[-0x21] = (uint)puVar14;
              iVar8 = FUN_0c21094c(iVar36,puVar9 + -0x13);
              puVar35 = (uint *)*puVar37;
              uVar21 = puVar9[-0x21];
              if (iVar8 == 0) {
                if (puVar32 == (uint *)0x0) {
                  uVar24 = puVar9[-0x1b];
                  puVar9[-0x1b] = uVar24 + 1;
                }
                else {
                  uVar24 = puVar9[-0x1a];
                  puVar9[-0x1a] = uVar24 + 1;
                }
              }
              else {
                uVar24 = puVar9[-0x18];
                puVar9[-0x18] = uVar24 + 1;
                puVar9[-0x1e] = 0;
              }
              puVar32 = puVar6 + uVar24 * 2;
              if (0xd3 < (int)uVar21) {
                in_r12 = *(uint **)(*(int *)(*(int *)(iVar36 + 0x10) + 0x38) + uVar21 * 4);
                *in_r12 = *in_r12 + 1;
              }
              puVar32[1] = uVar21;
              puVar6[uVar24 * 2] = (uint)((int)puVar33 << 0x1d) >> 0x1f;
              iVar8 = *(int *)(puVar9[-0x20] + 0x20);
              puVar25 = puVar25 + 2;
              puVar34 = (uint *)((int)puVar30 + 1);
            } while ((int)puVar30 + 1 < iVar8);
LAB_0c237474:
            puVar30 = (uint *)((int)puVar30 + 1);
            puVar16 = (uint *)puVar9[-0x1f];
            goto LAB_0c23747e;
          }
          puVar9[-0x1b] = (uint)puVar35;
          puVar9[-0x1a] = (uint)puVar16;
          puVar9[-0x1f] = (uint)puVar35;
          puVar9[-0x1e] = 1;
          puVar9[-0x18] = 0;
          puVar9[-0x20] = uVar21;
          puVar34 = (uint *)0x0;
          do {
            while( true ) {
              puVar30 = puVar34;
              puVar14 = (uint *)puVar25[1];
              if (puVar14 != (uint *)0x0) break;
LAB_0c2371ec:
              puVar25 = puVar25 + 2;
              puVar34 = (uint *)((int)puVar30 + 1);
              if (iVar8 <= (int)puVar30 + 1) goto LAB_0c2372a0;
            }
            if ((int)puVar14 < 0) {
LAB_0c237232:
              in_r12 = (uint *)0x0;
              puVar32 = (uint *)0x0;
            }
            else {
              iVar22 = *(int *)(*(int *)(*(int *)(iVar36 + 0x10) + 0x38) + (int)puVar14 * 4);
              in_r12 = (uint *)(uint)(*(byte *)(iVar22 + 0xb) >> 6);
              if (in_r12 == (uint *)0x2) {
LAB_0c237392:
                in_r12 = (uint *)0x1;
                puVar32 = (uint *)0x1;
              }
              else {
                puVar33 = puVar6;
                puVar34 = puVar16;
                if (in_r12 != (uint *)0x3) {
                  puVar31 = puVar29;
                  if (in_r12 == (uint *)0x1) goto LAB_0c237232;
                  goto LAB_0c2378ec;
                }
                in_r12 = (uint *)(*(uint *)(iVar22 + 8) & 0x3fffffff);
                if (in_r12 == (uint *)0x0) goto LAB_0c237392;
                puVar31 = puVar29;
                if (in_r12 != (uint *)0x1) goto LAB_0c2378ec;
                in_r12 = (uint *)0x2;
                puVar32 = (uint *)0x2;
              }
            }
            if (((((uint)*(byte *)((int)puVar25 + 3) << 0x18) >> 0x1a & 4) == 0) ||
               (in_r12 = (uint *)((int)puVar29 >> (int)in_r12), ((uint)in_r12 & 1) == 0))
            goto LAB_0c2371ec;
            puVar9[-0x21] = (uint)puVar14;
            iVar8 = FUN_0c21094c(iVar36,puVar9 + -0x13);
            uVar21 = puVar9[-0x21];
            if (iVar8 == 0) {
              if (puVar32 == (uint *)0x0) {
                uVar24 = puVar9[-0x1b];
                puVar9[-0x1b] = uVar24 + 1;
              }
              else {
                uVar24 = puVar9[-0x1a];
                puVar9[-0x1a] = uVar24 + 1;
              }
            }
            else {
              uVar24 = puVar9[-0x18];
              puVar9[-0x18] = uVar24 + 1;
              puVar9[-0x1e] = 0;
            }
            in_r12 = puVar6 + uVar24 * 2;
            if (0xd3 < (int)uVar21) {
              piVar18 = *(int **)(*(int *)(*(int *)(iVar36 + 0x10) + 0x38) + uVar21 * 4);
              *piVar18 = *piVar18 + 1;
            }
            in_r12[1] = uVar21;
            uVar21 = puVar9[-0x20];
            puVar6[uVar24 * 2] = 1;
            iVar8 = *(int *)(uVar21 + 0x20);
            puVar25 = puVar25 + 2;
            puVar34 = (uint *)((int)puVar30 + 1);
          } while ((int)puVar30 + 1 < iVar8);
LAB_0c2372a0:
          puVar30 = (uint *)((int)puVar30 + 1);
          uVar21 = puVar9[-0x17];
          bVar2 = *(byte *)(uVar21 + 5);
          puVar35 = (uint *)puVar9[-0x1f];
        }
        puVar32 = (uint *)(uint)bVar2;
        puVar31 = puVar6;
        puVar34 = puVar35;
        if ((int)puVar32 << 0x1d < 0) {
          puVar32 = (uint *)((uint)puVar32 & 8);
          if ((bVar2 & 8) == 0) {
            if (*(short *)(uVar21 + 6) != 5) {
              puVar19 = (uint *)puVar9[-0x15];
              puVar30 = (uint *)puVar9[-0x14];
              iVar8 = *(int *)(iVar36 + 0x10);
              if (puVar30 == (uint *)0x0) goto LAB_0c2375f2;
              puVar9[-0x17] = (uint)puVar29 & 1;
              puVar25 = (uint *)((uint)puVar29 & 0x10);
              if (puVar25 == (uint *)0x0) goto LAB_0c23777e;
              puVar9[-0x1f] = (uint)puVar16;
              puVar16 = (uint *)puVar9[-0x1a];
              puVar25 = puVar32;
              in_r12 = puVar30;
              goto LAB_0c2375a6;
            }
            if ((((uint)puVar29 & 1) == 0) || (*(int *)(puVar9[-0x17] + 0x24) != -7))
            goto LAB_0c2372b4;
            uVar21 = *(uint *)(*(int *)(puVar9[-0x17] + 0x20) + 4) & 0x7fffffff;
          }
          else {
            if (((uint)puVar29 & 1) == 0) goto LAB_0c2372b4;
            uVar21 = *(uint *)(uVar21 + 0x28);
          }
          if (0 < (int)uVar21) {
            uVar23 = 0;
            puVar30 = (uint *)0x1;
            uVar24 = puVar9[-0x18];
            puVar32 = puVar6 + uVar24 * 2 + 1;
            do {
              puVar32[uVar23 * 2] = uVar23 | 0x80000000;
              puVar6[uVar24 * 2 + uVar23 * 2] = 1;
              uVar23 = uVar23 + 1;
            } while (uVar21 != uVar23);
            puVar9[-0x18] = puVar9[-0x18] + uVar21;
          }
        }
LAB_0c2372b4:
        while (puVar19 = (uint *)puVar9[-0x18], puVar35 == puVar19) {
          puVar19 = (uint *)puVar9[-0x1b];
          if (puVar16 != puVar19) goto LAB_0c237744;
          puVar19 = (uint *)puVar9[-0x1a];
          if (puVar19 == (uint *)puVar9[-0x19]) {
            if ((puVar35 != (uint *)0x0) && (puVar9[-0x1e] == 0)) {
              puVar9[-0x24] = iVar36;
              FUN_0c277130(puVar6,puVar35,8,&UNK_0c21269d);
            }
            uVar21 = puVar9[-0x19];
            *(uint **)puVar9[-0x1c] = puVar6;
            *(uint *)puVar9[-0x1d] = uVar21;
            return (uint *)0x0;
          }
          puVar25 = (uint *)0x0;
          iVar8 = FUN_0ca3dfe4(0x2cbe1774,0x1e83);
LAB_0c23777e:
          puVar9[-0x1f] = (uint)puVar16;
          puVar16 = (uint *)puVar9[-0x1a];
          do {
            uVar21 = puVar19[(int)puVar25 * 2 + 1];
            in_r12 = (uint *)puVar19[(int)puVar25 * 2];
            if ((int)uVar21 < 0) {
              if (puVar9[-0x17] != 0) goto LAB_0c23778a;
            }
            else {
              iVar22 = *(int *)(*(int *)(iVar8 + 0x38) + uVar21 * 4);
              puVar14 = (uint *)(uint)(*(byte *)(iVar22 + 0xb) >> 6);
              if (puVar14 == (uint *)0x2) {
LAB_0c2377f2:
                iVar22 = 1;
              }
              else {
                puVar33 = puVar16;
                if (puVar14 == (uint *)0x3) {
                  puVar14 = (uint *)(*(uint *)(iVar22 + 8) & 0x3fffffff);
                  if (puVar14 == (uint *)0x0) goto LAB_0c2377f2;
                  puVar32 = puVar29;
                  if (puVar14 != (uint *)0x1) goto LAB_0c2378ec;
                  iVar22 = 2;
                }
                else {
                  puVar32 = puVar29;
                  if (puVar14 != (uint *)0x1) goto LAB_0c2378ec;
                  iVar22 = 0;
                }
              }
              if (((int)puVar29 >> iVar22) << 0x1f < 0) {
LAB_0c23778a:
                puVar6[(int)puVar16 * 2 + 1] = uVar21;
                puVar6[(int)puVar16 * 2] = (uint)in_r12;
                iVar8 = *(int *)(iVar36 + 0x10);
                puVar16 = (uint *)((int)puVar16 + 1);
                puVar19 = (uint *)puVar9[-0x15];
                puVar30 = (uint *)puVar9[-0x14];
              }
              else if (0xd3 < (int)uVar21) {
                FUN_0c212368();
                puVar19 = (uint *)puVar9[-0x15];
                puVar30 = (uint *)puVar9[-0x14];
                iVar8 = *(int *)(iVar36 + 0x10);
              }
            }
            puVar25 = (uint *)((int)puVar25 + 1);
          } while (puVar25 < puVar30);
LAB_0c2375ea:
          puVar9[-0x1a] = (uint)puVar16;
          puVar16 = (uint *)puVar9[-0x1f];
          puVar32 = puVar25;
LAB_0c2375f2:
          (**(code **)(iVar8 + 4))(iVar8 + 0x10,puVar19);
        }
        FUN_0ca3dfe4(0x2cbe1774,0x1e81,0);
LAB_0c237744:
        uVar40 = FUN_0ca3dfe4(0x2cbe1774,0x1e82,0);
        puVar25 = puVar32;
        do {
          uVar21 = (uint)((ulonglong)uVar40 >> 0x20);
          iVar8 = (int)uVar40;
          if ((puVar30 != (uint *)0x0) && (puVar9[-0x17] != 0)) goto LAB_0c237680;
          while( true ) {
            puVar25 = (uint *)((int)puVar25 + 1);
            if (in_r12 <= puVar25) goto LAB_0c2375ea;
LAB_0c2375a6:
            uVar21 = puVar19[(int)puVar25 * 2 + 1];
            uVar40 = CONCAT44(uVar21,iVar8);
            puVar30 = (uint *)puVar19[(int)puVar25 * 2];
            if ((int)uVar21 < 0) break;
            iVar22 = *(int *)(*(int *)(iVar8 + 0x38) + uVar21 * 4);
            puVar14 = (uint *)(uint)(*(byte *)(iVar22 + 0xb) >> 6);
            if (puVar14 == (uint *)0x2) {
LAB_0c2376a2:
              iVar22 = 1;
            }
            else {
              puVar33 = puVar16;
              if (puVar14 == (uint *)0x3) {
                puVar14 = (uint *)(*(uint *)(iVar22 + 8) & 0x3fffffff);
                if (puVar14 == (uint *)0x0) goto LAB_0c2376a2;
                puVar32 = puVar29;
                if (puVar14 != (uint *)0x1) goto LAB_0c2378ec;
                iVar22 = 2;
              }
              else {
                puVar32 = puVar29;
                if (puVar14 != (uint *)0x1) goto LAB_0c2378ec;
                iVar22 = 0;
              }
            }
            if ((puVar30 == (uint *)0x0) || (-1 < ((int)puVar29 >> iVar22) << 0x1f)) {
              if (0xd3 < (int)uVar21) {
                FUN_0c212368();
                puVar19 = (uint *)puVar9[-0x15];
                in_r12 = (uint *)puVar9[-0x14];
                iVar8 = *(int *)(iVar36 + 0x10);
              }
            }
            else {
LAB_0c237680:
              puVar6[(int)puVar16 * 2 + 1] = uVar21;
              puVar6[(int)puVar16 * 2] = (uint)puVar30;
              iVar8 = *(int *)(iVar36 + 0x10);
              puVar16 = (uint *)((int)puVar16 + 1);
              puVar19 = (uint *)puVar9[-0x15];
              in_r12 = (uint *)puVar9[-0x14];
            }
          }
        } while( true );
      }
      uVar21 = puVar34[3];
      uVar39 = FUN_0c21b9d8(iVar36,puVar34,piStack_90,uStack_8c,puVar34[2],uVar21,0,3,1,puVar34,2);
      iVar8 = (int)(uVar39 >> 0x20);
      piVar18 = (int *)uVar39;
      if ((0xfffffff4 < uStack_8c) &&
         (iVar22 = *piStack_90, *piStack_90 = iVar22 + -1, iVar22 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(iVar36 + 0x10),iVar8,piStack_90,uStack_8c);
      }
      if (iVar8 != 6) {
        iStack_98 = 0;
        iStack_94 = 0;
        uVar41 = FUN_0c223e3c(iVar36,piVar18,piVar18,iVar8,0x32,uVar21,uVar39,0);
        while( true ) {
          uVar21 = (uint)(uVar41 >> 0x20);
          uStack_ac = (uint)uVar41;
          if (uVar21 == 6) break;
          if (0x11 < uVar21 + 0xb) {
            uVar21 = uVar21 + 0x7ff8000c;
            uVar24 = uVar21 * 2 >> 0x15;
            if (uVar24 < 0x41e) {
              uStack_ac = FUN_0ca9d96c(uStack_ac,uVar21);
            }
            else {
              if (0x452 < uVar24) {
                uStack_ac = 0;
                puStack_a0 = (undefined4 *)0x0;
                goto LAB_0c25ae42;
              }
              uStack_ac = (uVar21 & 0xfffff | 0x100000) << (uVar24 - 0x413 & 0xff) |
                          uStack_ac << (uVar24 - 0x433 & 0xff) |
                          uStack_ac >> (0x20 - (uVar24 - 0x413) & 0xff);
              if ((int)uVar21 < 0) {
                uStack_ac = -uStack_ac;
              }
            }
LAB_0c25ae34:
            if (uStack_ac == 0) {
              puStack_a0 = (undefined4 *)0x0;
              goto LAB_0c25ae42;
            }
            uVar42 = FUN_0c2361d0(iVar36,uStack_ac << 3);
            uVar21 = (uint)((ulonglong)uVar42 >> 0x20);
            puStack_a0 = (undefined4 *)uVar42;
            if (puStack_a0 != (undefined4 *)0x0) {
              iVar22 = 0;
              puVar10 = puStack_a0 + 1;
              uVar24 = 0;
              goto LAB_0c25af48;
            }
            break;
          }
          if (uVar41 < 0x400000000) goto LAB_0c25ae34;
          uVar41 = FUN_0c2217d4(iVar36);
        }
joined_r0x0c25b008:
        if ((0xfffffff4ffffffff < uVar39) &&
           (iVar22 = *piVar18, *piVar18 = iVar22 + -1, iVar22 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(iVar36 + 0x10),uVar21,piVar18,iVar8);
        }
      }
    }
    return (uint *)0xffffffff;
  }
  return puVar32;
LAB_0c2378ec:
  uVar24 = 0xc2378f1;
  uVar7 = FUN_0ca47fd4();
  uVar21 = 0x9d;
  uVar40 = CONCAT44((uint)puVar25 >> 0x10,uVar7);
  puVar9[-0x25] = uVar24;
  puVar9[-0x26] = (uint)puVar37;
  puVar9[-0x27] = (uint)puVar30;
  puVar9[-0x28] = 0;
  uVar23 = puVar9[-0x24];
  if (puVar9[-0x23] != 0xffffffff) {
    FUN_0c22687c(uVar7,0x2cbe2f54);
    return (uint *)0xffffffff;
  }
  puVar9[-0x24] = puVar9[-0x22];
  puVar37 = (uint *)puVar9[-0x28];
  piVar18 = (int *)puVar9[-0x27];
  puVar28 = (undefined1 *)puVar9[-0x26];
  uVar24 = puVar9[-0x25];
  puVar9 = puVar9 + -0x24;
  goto code_r0x0c2370b0;
  while( true ) {
    if ((iVar12 != -7) && (iVar12 != -8)) {
      if ((0xfffffff4ffffffff < uVar41) &&
         (iVar22 = *piVar13, *piVar13 = iVar22 + -1, iVar22 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(iVar36 + 0x10),iVar12,piVar13,iVar12);
      }
      FUN_0c22687c(iVar36,0x2cbe2fd4);
      goto LAB_0c25afca;
    }
    iVar27 = FUN_0c21b398(iVar36,iVar12,piVar13,iVar12);
    iVar26 = *piVar13;
    *piVar13 = iVar26 + -1;
    if (iVar26 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(iVar36 + 0x10),iVar27,piVar13,iVar12);
    }
    if (iVar27 == 0) goto LAB_0c25afca;
    puVar10[uVar24 * 2] = iVar27;
    uVar21 = 0;
    uVar23 = uVar24 + 1;
    puStack_a0[uVar24 * 2] = 0;
    iVar22 = iVar22 + (uint)(0xfffffffe < uVar24);
    uVar24 = uVar23;
    if (uStack_ac <= uVar23) break;
LAB_0c25af48:
    uVar41 = FUN_0c2242c0(iVar36,uVar21,piVar18,iVar8,uVar24,iVar22);
    iVar12 = (int)(uVar41 >> 0x20);
    piVar13 = (int *)uVar41;
    if (iVar12 == 6) goto LAB_0c25afca;
  }
  if (uStack_ac != 1) {
    uVar21 = 1;
    do {
      iVar22 = 0;
      do {
        iVar12 = iVar22 * 2;
        iVar22 = iVar22 + 1;
        if (puVar10[uVar21 * 2] == puVar10[iVar12]) {
          FUN_0c22687c(iVar36,0x2cbe3004);
          goto LAB_0c25afca;
        }
      } while (iVar22 < (int)uVar21);
      uVar21 = uVar21 + 1;
    } while (uVar21 != uStack_ac);
  }
LAB_0c25ae42:
  if (puVar34[1] == 0xffffffff) {
    if (*(short *)(*puVar34 + 6) != 0x29) {
      uStack_b8 = *(byte *)(*puVar34 + 5) & 1;
      goto LAB_0c25ae5e;
    }
    uVar42 = FUN_0c224910(iVar36);
    uVar21 = (uint)((ulonglong)uVar42 >> 0x20);
    uStack_b8 = (uint)uVar42;
    if (-1 < (int)uStack_b8) goto LAB_0c25ae5e;
  }
  else {
    uStack_b8 = 0;
LAB_0c25ae5e:
    if (*(char *)((int)puVar34 + 0x11) == '\0') {
      uVar42 = FUN_0c2370b0(iVar36,&iStack_94,&iStack_98,*puVar34,3);
      iVar12 = iStack_94;
      iVar22 = iStack_98;
      uVar21 = (uint)((ulonglong)uVar42 >> 0x20);
      if ((int)uVar42 == 0) {
        if (iStack_98 != 0) {
          iVar27 = 0;
          iVar26 = iStack_94;
          do {
            if (*(char *)((int)puVar34 + 0x11) != '\0') {
              FUN_0c22687c(iVar36,0x2cbe20bc);
              uVar21 = extraout_r1_04;
joined_r0x0c25b1a6:
              if (iVar12 == 0) goto LAB_0c25b0c4;
              goto LAB_0c25b0ea;
            }
            uVar42 = FUN_0c236ee8(iVar36,aiStack_88,*puVar34,*(undefined4 *)(iVar26 + 4));
            uVar21 = (uint)((ulonglong)uVar42 >> 0x20);
            if ((int)uVar42 < 0) goto joined_r0x0c25b1a6;
            if (((int)uVar42 != 0) &&
               ((FUN_0c215384(iVar36,aiStack_88), -1 < aiStack_88[0] << 0x1f ||
                (uVar21 = extraout_r1, uStack_b8 == 0)))) {
              if (uStack_ac == 0) {
LAB_0c25b0d8:
                FUN_0c22687c(iVar36,0x2cbe3020);
                uVar21 = extraout_r1_01;
                goto joined_r0x0c25b1a6;
              }
              iVar15 = 0;
              puVar10 = puStack_a0;
              while( true ) {
                uVar21 = puVar10[1];
                iVar15 = iVar15 + 1;
                if (uVar21 == *(uint *)(iVar26 + 4)) break;
                puVar10 = puVar10 + 2;
                if ((int)uStack_ac <= iVar15) goto LAB_0c25b0d8;
              }
              if (uStack_b8 == 0) {
                *puVar10 = 1;
              }
            }
            iVar27 = iVar27 + 1;
            iVar26 = iVar26 + 8;
          } while (iVar27 != iVar22);
        }
        if ((uStack_b8 == 0) && (uVar21 = uStack_ac, uStack_ac != 0)) {
          uVar24 = 0;
          do {
            iVar27 = uVar24 * 2;
            uVar24 = uVar24 + 1;
            if (puStack_a0[iVar27] == 0) {
              FUN_0c22687c(iVar36,0x2cbe3058);
              uVar21 = extraout_r1_03;
              goto LAB_0c25b152;
            }
          } while (uVar24 != uStack_ac);
        }
        if (iVar12 != 0) {
          FUN_0c211b10(iVar36,iVar12,iVar22);
          uVar21 = extraout_r1_05;
        }
        FUN_0c214a60(iVar36,uVar21,piVar18,iVar8);
        *(undefined4 *)((ulonglong)uVar40 >> 0x20) = puStack_a0;
        *puVar14 = uStack_ac;
        return (uint *)0x0;
      }
LAB_0c25b152:
      if (iVar12 != 0) {
        if (iVar22 != 0) {
LAB_0c25b0ea:
          iVar27 = 0;
          do {
            while( true ) {
              iVar26 = *(int *)(iVar12 + 4 + iVar27 * 8);
              if ((0xd3 < iVar26) &&
                 (piVar13 = *(int **)(*(int *)(*(int *)(iVar36 + 0x10) + 0x38) + iVar26 * 4),
                 iVar26 = *piVar13 + -1, *piVar13 = iVar26, iVar26 < 1)) break;
              iVar27 = iVar27 + 1;
              if (iVar22 == iVar27) goto LAB_0c25b11c;
            }
            iVar27 = iVar27 + 1;
            FUN_0c210220();
          } while (iVar22 != iVar27);
        }
LAB_0c25b11c:
        (**(code **)(*(int *)(iVar36 + 0x10) + 4))(*(int *)(iVar36 + 0x10) + 0x10,iVar12);
        uVar21 = extraout_r1_02;
      }
    }
    else {
      FUN_0c22687c(iVar36,0x2cbe20bc);
      uVar21 = extraout_r1_06;
    }
  }
LAB_0c25b0c4:
  if (puStack_a0 != (undefined4 *)0x0) {
    if (uStack_ac != 0) {
      puVar10 = puStack_a0 + 1;
LAB_0c25afca:
      uVar21 = 0;
      do {
        while( true ) {
          if ((0xd3 < (int)puVar10[uVar21 * 2]) &&
             (piVar13 = *(int **)(*(int *)(*(int *)(iVar36 + 0x10) + 0x38) + puVar10[uVar21 * 2] * 4
                                 ), iVar22 = *piVar13 + -1, *piVar13 = iVar22, iVar22 < 1)) break;
          uVar21 = uVar21 + 1;
          if (uVar21 == uStack_ac) goto LAB_0c25affa;
        }
        uVar21 = uVar21 + 1;
        FUN_0c210220();
      } while (uVar21 != uStack_ac);
    }
LAB_0c25affa:
    (**(code **)(*(int *)(iVar36 + 0x10) + 4))(*(int *)(iVar36 + 0x10) + 0x10,puStack_a0);
    uVar21 = extraout_r1_00;
  }
  goto joined_r0x0c25b008;
}


