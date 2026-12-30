// FUN_0c752e08 @ 0xc752e08  (thumb)

uint * FUN_0c752e08(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
                   uint *param_6,int *param_7,uint *param_8,uint *param_9,uint *param_10,
                   byte *param_11,int *param_12)

{
  uint *puVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  undefined1 *puVar11;
  byte bVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  undefined1 *puVar16;
  byte *unaff_r5;
  uint uVar17;
  uint *puVar18;
  int *piVar19;
  uint *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  byte *pbVar20;
  uint uVar21;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *puVar22;
  int *in_lr;
  undefined *puVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined4 *puStack_84;
  int *piStack_80;
  uint *puStack_7c;
  uint *puStack_78;
  int iStack_74;
  undefined1 auStack_70 [4];
  int *piStack_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined1 *puStack_5c;
  undefined1 auStack_54 [4];
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  undefined1 *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  undefined *puStack_14;
  int *piStack_4;
  
  puVar1 = param_1;
  if (puRam2013c12c != (uint *)0x0) {
    puVar15 = puRam2013c12c;
    piStack_4 = in_lr;
    if (param_1 == (uint *)0x0) {
      do {
        puVar1 = (uint *)*puVar15;
        puVar13 = (uint *)(*(ushort *)((int)puVar15 + 6) - 0x1101);
        bVar24 = puVar13 == (uint *)0x23;
        puVar8 = (uint *)&UNK_0c752e48;
        puVar18 = (uint *)0x0;
        switch(puVar13) {
        case (uint *)0x0:
          goto FUN_0c812fe8;
        case (uint *)0x1:
        case (uint *)0x2:
        case (uint *)0x3:
        case (uint *)0x4:
        case (uint *)0x5:
        case (uint *)0x6:
        case (uint *)0x7:
        case (uint *)0x8:
        case (uint *)0xc:
        case (uint *)0xe:
        case (uint *)0xf:
        case (uint *)0x10:
        case (uint *)0x11:
        case (uint *)0x12:
        case (uint *)0x13:
        case (uint *)0x14:
        case (uint *)0x15:
        case (uint *)0x16:
        case (uint *)0x17:
        case (uint *)0x18:
        case (uint *)0x19:
        case (uint *)0x1a:
        case (uint *)0x1b:
        case (uint *)0x1c:
        case (uint *)0x1e:
        case (uint *)0x1f:
        case (uint *)0x20:
        case (uint *)0x21:
        case (uint *)0x22:
          goto FUN_0c812e2a;
        case (uint *)0x9:
          goto FUN_0c812ffa;
        case (uint *)0xa:
          goto FUN_0c812e26;
        case (uint *)0xb:
        case (uint *)0xd:
          goto FUN_0c812fb2;
        case (uint *)0x1d:
          goto FUN_0c812fc2;
        case (uint *)0x23:
          goto FUN_0c812fd2;
        }
        puVar15 = (uint *)puVar15[-2];
      } while (puVar15 != (uint *)0x0);
    }
    else {
      do {
        puVar1 = (uint *)*puVar15;
        if (puVar1 == param_1) {
          puVar13 = (uint *)(*(ushort *)((int)puVar15 + 6) - 0x1101);
          bVar24 = puVar13 == (uint *)0x23;
          puVar8 = (uint *)&UNK_0c752eec;
          puVar18 = puVar1;
          switch(puVar13) {
          case (uint *)0x0:
            goto FUN_0c812faa;
          case (uint *)0x1:
          case (uint *)0x2:
          case (uint *)0x3:
          case (uint *)0x4:
          case (uint *)0x5:
          case (uint *)0x6:
          case (uint *)0x7:
          case (uint *)0x8:
          case (uint *)0xc:
          case (uint *)0xe:
          case (uint *)0xf:
          case (uint *)0x10:
          case (uint *)0x11:
          case (uint *)0x12:
          case (uint *)0x13:
          case (uint *)0x14:
          case (uint *)0x15:
          case (uint *)0x16:
          case (uint *)0x17:
          case (uint *)0x18:
          case (uint *)0x19:
          case (uint *)0x1a:
          case (uint *)0x1b:
          case (uint *)0x1c:
          case (uint *)0x1e:
          case (uint *)0x1f:
          case (uint *)0x20:
          case (uint *)0x21:
          case (uint *)0x22:
            goto FUN_0c812e1c;
          case (uint *)0x9:
            goto FUN_0c812fa4;
          case (uint *)0xa:
            goto FUN_0c812f82;
          case (uint *)0xb:
          case (uint *)0xd:
            goto FUN_0c812f7c;
          case (uint *)0x1d:
            goto FUN_0c812f9e;
          case (uint *)0x23:
            goto FUN_0c812f88;
          }
        }
        puVar15 = (uint *)puVar15[-2];
      } while (puVar15 != (uint *)0x0);
    }
  }
  return puVar1;
FUN_0c812faa:
  puVar8[3] = (uint)((int)puVar13 + 1);
code_r0x0c8129fe:
  puVar1 = unaff_r10;
  if (param_1[3] == 0) {
code_r0x0c812cea:
    unaff_r10 = puVar1 + 3;
    if (unaff_r5 != (byte *)((int)puVar1 + 0xb)) {
      puVar15 = (uint *)param_8[2];
      param_10 = (uint *)((int)puVar1 + 0xb);
      if (puVar15 != (uint *)0x0) {
        bVar12 = *(byte *)((int)puVar1 + 0xb);
        param_1 = puVar15;
        do {
          while( true ) {
            unaff_r8 = param_1 + 4;
            if ((int)((uint)(byte)param_1[4] << 0x1f) < 0) {
              puVar18 = (uint *)param_1[5];
              pbVar3 = (byte *)param_1[6];
            }
            else {
              puVar18 = (uint *)(uint)(byte)((byte)param_1[4] >> 1);
              pbVar3 = (byte *)((int)param_1 + 0x11);
            }
            if ((bVar12 & 1) == 0) {
              puVar22 = (uint *)(uint)(*(byte *)param_10 >> 1);
              puVar13 = unaff_r10;
            }
            else {
              puVar22 = *(uint **)((int)puVar1 + 0xf);
              puVar13 = *(uint **)((int)puVar1 + 0x13);
            }
            puVar8 = puVar18;
            if (puVar22 <= puVar18) {
              puVar8 = puVar22;
            }
            iVar2 = FUN_0c130b48(puVar13,pbVar3,puVar8);
            if (iVar2 != 0) break;
            if (puVar18 <= puVar22) goto code_r0x0c81295a;
code_r0x0c812d16:
            param_1 = (uint *)*param_1;
            if (param_1 == (uint *)0x0) {
              param_1 = (uint *)0x0;
              goto code_r0x0c812ba4;
            }
          }
          if (iVar2 < 0) goto code_r0x0c812d16;
code_r0x0c81295a:
          if ((int)((uint)(byte)*unaff_r8 << 0x1f) < 0) {
            puVar18 = (uint *)param_1[5];
            pbVar3 = (byte *)param_1[6];
          }
          else {
            puVar18 = (uint *)(uint)(byte)((byte)*unaff_r8 >> 1);
            pbVar3 = (byte *)((int)param_1 + 0x11);
          }
          puVar8 = puVar22;
          if (puVar18 <= puVar22) {
            puVar8 = puVar18;
          }
          iVar2 = FUN_0c130b48(pbVar3,puVar13,puVar8);
          if (iVar2 == 0) {
            if (puVar22 <= puVar18) {
code_r0x0c812986:
              param_9 = param_6;
              unaff_r8 = param_6;
              if ((bVar12 & 1) == 0) goto code_r0x0c81299a;
              goto code_r0x0c812b3e;
            }
          }
          else if (-1 < iVar2) goto code_r0x0c812986;
          param_1 = (uint *)param_1[1];
        } while (param_1 != (uint *)0x0);
      }
code_r0x0c812ba4:
      FUN_0c8123d8(&param_11,param_8,param_10);
      piStack_4 = param_12;
      unaff_r5 = param_11;
      param_5 = param_11;
      param_11 = (byte *)0x0;
      param_12 = (int *)0x0;
      if (param_7 != (int *)0x0) {
        iVar2 = param_7[1];
        param_7[1] = iVar2 + -1;
        if (iVar2 == 0) {
          (**(code **)(*param_7 + 8))(param_7);
          FUN_0c15ca60(param_7);
        }
        piVar4 = param_12;
        if ((param_12 != (int *)0x0) && (iVar2 = param_12[1], param_12[1] = iVar2 + -1, iVar2 == 0))
        {
          (**(code **)(*param_12 + 8))(param_12);
          FUN_0c15ca60(piVar4);
        }
      }
      FUN_0c85475c(1,0x2cc9b910,0x2cc9b8f8,0x1a2);
      puVar15 = param_6;
      puVar18 = param_6;
      if ((uint *)param_8[2] != (uint *)0x0) {
        bVar12 = *(byte *)((int)puVar1 + 0xb);
        puVar8 = (uint *)param_8[2];
        do {
          puVar15 = puVar8;
          unaff_r8 = puVar15 + 4;
          if ((int)((uint)(byte)puVar15[4] << 0x1f) < 0) {
            uVar5 = puVar15[5];
            pbVar3 = (byte *)puVar15[6];
          }
          else {
            uVar5 = (uint)(byte)((byte)puVar15[4] >> 1);
            pbVar3 = (byte *)((int)puVar15 + 0x11);
          }
          if ((bVar12 & 1) == 0) {
            uVar17 = (uint)(*(byte *)param_10 >> 1);
            param_1 = unaff_r10;
          }
          else {
            uVar17 = *(uint *)((int)puVar1 + 0xf);
            param_1 = *(uint **)((int)puVar1 + 0x13);
          }
          uVar14 = uVar5;
          if (uVar17 <= uVar5) {
            uVar14 = uVar17;
          }
          iVar2 = FUN_0c130b48(param_1,pbVar3,uVar14);
          if (iVar2 == 0) {
            if (uVar5 <= uVar17) goto code_r0x0c812c6c;
code_r0x0c812da6:
            puVar8 = (uint *)*puVar15;
            puVar18 = puVar15;
          }
          else {
            if (iVar2 < 0) goto code_r0x0c812da6;
code_r0x0c812c6c:
            if ((int)((uint)(byte)*unaff_r8 << 0x1f) < 0) {
              uVar5 = puVar15[5];
              pbVar3 = (byte *)puVar15[6];
            }
            else {
              uVar5 = (uint)(byte)((byte)*unaff_r8 >> 1);
              pbVar3 = (byte *)((int)puVar15 + 0x11);
            }
            uVar14 = uVar17;
            if (uVar5 <= uVar17) {
              uVar14 = uVar5;
            }
            iVar2 = FUN_0c130b48(pbVar3,param_1,uVar14);
            if (iVar2 == 0) {
              if (uVar17 <= uVar5) {
code_r0x0c812c94:
                if (*puVar18 != 0) {
                  unaff_r11 = (uint *)(*puVar18 + 0x10);
                  goto code_r0x0c812ca2;
                }
                break;
              }
            }
            else if (-1 < iVar2) goto code_r0x0c812c94;
            puVar8 = (uint *)puVar15[1];
            puVar18 = puVar15 + 1;
          }
        } while (puVar8 != (uint *)0x0);
      }
      unaff_r6 = (uint *)FUN_0c689664(0x24);
      unaff_r11 = unaff_r6 + 4;
      if (unaff_r11 != (uint *)0x0) {
        piVar4 = (int *)((uint)*(byte *)((int)puVar1 + 0xb) << 0x1f);
        if ((int)piVar4 < 0) {
          puVar8 = *(uint **)((int)puVar1 + 0xf);
          uVar7 = *(undefined4 *)((int)puVar1 + 0x13);
          if (puVar8 < (uint *)0xb) {
            *(byte *)unaff_r11 = (byte)((int)puVar8 << 1);
            pbVar3 = (byte *)((int)unaff_r6 + 0x11);
          }
          else {
            if ((uint *)0xffffffef < puVar8) goto code_r0x0c8133ba;
            pbVar3 = (byte *)FUN_0c689664((uint)(puVar8 + 4) & 0xfffffff0);
            unaff_r6[5] = (uint)puVar8;
            unaff_r6[6] = (uint)pbVar3;
            *unaff_r11 = (uint)(puVar8 + 4) & 0xfffffff0 | 1;
          }
          func_0x0c4c7d80(pbVar3,uVar7,(byte *)((int)puVar8 + 1));
        }
        else {
          uVar5 = *(uint *)((int)puVar1 + 0xf);
          uVar17 = *(uint *)((int)puVar1 + 0x13);
          *unaff_r11 = *param_10;
          unaff_r6[5] = uVar5;
          unaff_r6[6] = uVar17;
        }
        unaff_r6[7] = 0;
        unaff_r6[8] = 0;
      }
      *unaff_r6 = 0;
      unaff_r6[1] = 0;
      unaff_r6[2] = (uint)puVar15;
      *puVar18 = (uint)unaff_r6;
      if (*(uint *)param_8[1] != 0) {
        param_8[1] = *(uint *)param_8[1];
        unaff_r6 = (uint *)*puVar18;
      }
      puVar1 = (uint *)param_8[2];
      bVar24 = unaff_r6 == puVar1;
      puVar15 = param_8;
      if (bVar24) {
        puVar15 = (uint *)0x1;
      }
      bVar12 = (byte)puVar15;
      if (!bVar24) {
        bVar12 = 0;
      }
      *(byte *)(unaff_r6 + 3) = bVar12;
      if (!bVar24) {
        puVar15 = (uint *)0x1;
        puVar13 = unaff_r6;
        do {
          puVar8 = (uint *)puVar13[2];
          unaff_r6 = puVar13;
FUN_0c812e2a:
          if ((byte)puVar8[3] != 0) break;
          puVar13 = (uint *)puVar8[2];
          param_2 = (uint *)*puVar13;
          if (puVar8 == param_2) {
            param_2 = (uint *)puVar13[1];
            if ((param_2 == (uint *)0x0) ||
               (param_1 = (uint *)(uint)(byte)param_2[3], param_1 != (uint *)0x0)) {
              if ((uint *)*puVar8 != unaff_r6) {
                puVar1 = (uint *)puVar8[1];
                uVar5 = *puVar1;
                puVar8[1] = uVar5;
                if (uVar5 != 0) {
                  *(uint **)(uVar5 + 8) = puVar8;
                  puVar13 = (uint *)puVar8[2];
                }
                puVar1[2] = (uint)puVar13;
                puVar15 = (uint *)*puVar13;
                if (puVar8 == puVar15) {
                  *puVar13 = (uint)puVar1;
                }
                if (puVar8 != puVar15) {
                  puVar13[1] = (uint)puVar1;
                }
                *puVar1 = (uint)puVar8;
                puVar8[2] = (uint)puVar1;
                puVar8 = puVar1;
              }
              *(byte *)(puVar8 + 3) = 1;
              piVar4 = (int *)puVar8[2];
              *(undefined1 *)(piVar4 + 3) = 0;
              iVar9 = *piVar4;
              iVar2 = *(int *)(iVar9 + 4);
              *piVar4 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar4;
              }
              piVar10 = (int *)piVar4[2];
              *(int **)(iVar9 + 8) = piVar10;
              piVar19 = (int *)*piVar10;
              if (piVar4 == piVar19) {
                *piVar10 = iVar9;
              }
              if (piVar4 != piVar19) {
                piVar10[1] = iVar9;
              }
              *(int **)(iVar9 + 4) = piVar4;
              piVar4[2] = iVar9;
              break;
            }
          }
          else if ((param_2 == (uint *)0x0) ||
                  (param_1 = (uint *)(uint)(byte)param_2[3], param_1 != (uint *)0x0)) {
            if ((uint *)*puVar8 == unaff_r6) {
              uVar5 = unaff_r6[1];
              *puVar8 = uVar5;
              if (uVar5 != 0) {
                *(uint **)(uVar5 + 8) = puVar8;
                puVar13 = (uint *)puVar8[2];
              }
              unaff_r6[2] = (uint)puVar13;
              puVar1 = (uint *)*puVar13;
              if (puVar8 == puVar1) {
                *puVar13 = (uint)unaff_r6;
              }
              if (puVar8 != puVar1) {
                puVar13[1] = (uint)unaff_r6;
              }
              unaff_r6[1] = (uint)puVar8;
              puVar8[2] = (uint)unaff_r6;
              puVar13 = (uint *)unaff_r6[2];
              puVar8 = unaff_r6;
            }
            *(byte *)(puVar8 + 3) = 1;
            *(byte *)(puVar13 + 3) = 0;
            puVar1 = (uint *)puVar13[1];
            uVar5 = *puVar1;
            puVar13[1] = uVar5;
            if (uVar5 != 0) {
              *(uint **)(uVar5 + 8) = puVar13;
            }
            puVar6 = (undefined4 *)puVar13[2];
            puVar1[2] = (uint)puVar6;
            puVar15 = (uint *)*puVar6;
            if (puVar15 == puVar13) {
              *puVar6 = puVar1;
            }
            if (puVar15 != puVar13) {
              puVar6[1] = puVar1;
            }
            *puVar1 = (uint)puVar13;
            puVar13[2] = (uint)puVar1;
            break;
          }
          *(byte *)(puVar8 + 3) = (byte)puVar15;
          puVar8 = (uint *)LZCOUNT((int)puVar1 - (int)puVar13);
          bVar24 = puVar1 == puVar13;
FUN_0c812e1c:
          *(byte *)(puVar13 + 3) = (byte)((uint)puVar8 >> 5);
          *(byte *)(param_2 + 3) = (byte)puVar15;
          if (bVar24) break;
FUN_0c812e26:
        } while( true );
      }
      param_8[3] = param_8[3] + 1;
code_r0x0c812ca2:
      if (piStack_4 != (int *)0x0) {
        piVar4 = piStack_4 + 1;
        do {
          ExclusiveAccess(piVar4);
          bVar24 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar24);
        *piVar4 = *piVar4 + 1;
      }
      piVar4 = (int *)unaff_r11[4];
      unaff_r11[3] = (uint)param_5;
      unaff_r11[4] = (uint)piStack_4;
      if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)(*piVar4 + 8))(piVar4);
        FUN_0c15ca60(piVar4);
      }
      if (param_5 == (byte *)0x0) goto code_r0x0c812ce6;
      if (piStack_4 == (int *)0x0) {
        piVar10 = (int *)param_8[0xb];
        param_8[10] = (uint)param_5;
        param_8[0xb] = 0;
        if (piVar10 == (int *)0x0) {
          *unaff_r7 = (uint)param_5;
          unaff_r7[1] = 0;
          return unaff_r7;
        }
      }
      else {
        piVar4 = piStack_4 + 1;
        do {
          ExclusiveAccess(piVar4);
          bVar24 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar24);
        *piVar4 = *piVar4 + 1;
        piVar10 = (int *)param_8[0xb];
        param_8[10] = (uint)param_5;
        param_8[0xb] = (uint)piStack_4;
        if (piVar10 == (int *)0x0) {
          param_7 = piStack_4;
          *unaff_r7 = (uint)param_5;
          unaff_r7[1] = (uint)piStack_4;
          do {
            ExclusiveAccess(piVar4);
            bVar24 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar24);
          *piVar4 = *piVar4 + 1;
          goto code_r0x0c812b02;
        }
      }
      iVar2 = piVar10[1];
      piVar10[1] = iVar2 + -1;
      if (iVar2 == 0) {
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c15ca60(piVar10);
      }
      uVar5 = param_8[0xb];
      *unaff_r7 = param_8[10];
      unaff_r7[1] = uVar5;
      if (uVar5 != 0) {
        piVar4 = (int *)(uVar5 + 4);
        do {
          ExclusiveAccess(piVar4);
          bVar24 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar24);
        *piVar4 = *piVar4 + 1;
      }
      param_7 = piStack_4;
      goto code_r0x0c812afa;
    }
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    goto code_r0x0c812afa;
  }
  puVar15 = param_6;
  unaff_r8 = unaff_r7;
  if ((uint *)param_8[2] == (uint *)0x0) goto FUN_0c812fb2;
  uVar5 = *param_10;
  puVar1 = (uint *)param_8[2];
  goto code_r0x0c812a28;
code_r0x0c812b3e:
  unaff_r6 = puVar15;
  if ((int)((uint)(byte)unaff_r6[4] << 0x1f) < 0) {
    puVar15 = (uint *)unaff_r6[5];
    pbVar3 = (byte *)unaff_r6[6];
  }
  else {
    puVar15 = (uint *)(uint)(byte)((byte)unaff_r6[4] >> 1);
    pbVar3 = (byte *)((int)unaff_r6 + 0x11);
  }
  puVar8 = puVar15;
  if (puVar22 <= puVar15) {
    puVar8 = puVar22;
  }
  iVar2 = FUN_0c130b48(puVar13,pbVar3);
  if (iVar2 != 0) {
    if (iVar2 < 0) goto code_r0x0c812d94;
code_r0x0c812b6c:
    if ((int)((uint)(byte)unaff_r6[4] << 0x1f) < 0) {
      puVar15 = (uint *)unaff_r6[5];
      pbVar3 = (byte *)unaff_r6[6];
    }
    else {
      puVar15 = (uint *)(uint)(byte)((byte)unaff_r6[4] >> 1);
      pbVar3 = (byte *)((int)unaff_r6 + 0x11);
    }
    puVar8 = puVar22;
    if (puVar15 <= puVar22) {
      puVar8 = puVar15;
    }
    iVar2 = FUN_0c130b48(pbVar3,puVar13);
    if (iVar2 == 0) {
      if (puVar22 <= puVar15) goto code_r0x0c8129f0;
    }
    else if (-1 < iVar2) goto code_r0x0c8129f0;
    if ((uint *)unaff_r6[1] == (uint *)0x0) goto code_r0x0c812ebc;
    puVar15 = (uint *)unaff_r6[1];
    unaff_r8 = unaff_r6 + 1;
    goto code_r0x0c812b3e;
  }
  if (puVar15 <= puVar22) goto code_r0x0c812b6c;
code_r0x0c812d94:
  puVar15 = (uint *)*unaff_r6;
  unaff_r8 = unaff_r6;
  if ((uint *)*unaff_r6 == (uint *)0x0) goto code_r0x0c812ec0;
  goto code_r0x0c812b3e;
code_r0x0c81299a:
  unaff_r6 = puVar15;
  if ((int)((uint)(byte)unaff_r6[4] << 0x1f) < 0) {
    puVar15 = (uint *)unaff_r6[5];
    pbVar3 = (byte *)unaff_r6[6];
  }
  else {
    puVar15 = (uint *)(uint)(byte)((byte)unaff_r6[4] >> 1);
    pbVar3 = (byte *)((int)unaff_r6 + 0x11);
  }
  puVar8 = puVar15;
  if (puVar22 <= puVar15) {
    puVar8 = puVar22;
  }
  iVar2 = FUN_0c130b48(puVar13,pbVar3);
  if (iVar2 != 0) {
    if (iVar2 < 0) goto code_r0x0c812d82;
code_r0x0c8129c8:
    if ((int)((uint)(byte)unaff_r6[4] << 0x1f) < 0) {
      puVar15 = (uint *)unaff_r6[5];
      pbVar3 = (byte *)unaff_r6[6];
    }
    else {
      puVar15 = (uint *)(uint)(byte)((byte)unaff_r6[4] >> 1);
      pbVar3 = (byte *)((int)unaff_r6 + 0x11);
    }
    puVar8 = puVar15;
    if (puVar22 <= puVar15) {
      puVar8 = puVar22;
    }
    iVar2 = FUN_0c130b48(pbVar3,puVar13);
    if (iVar2 == 0) {
      if (puVar22 <= puVar15) goto code_r0x0c8129f0;
    }
    else if (-1 < iVar2) goto code_r0x0c8129f0;
    if ((uint *)unaff_r6[1] == (uint *)0x0) goto code_r0x0c812ebc;
    puVar15 = (uint *)unaff_r6[1];
    unaff_r8 = unaff_r6 + 1;
    goto code_r0x0c81299a;
  }
  if (puVar15 <= puVar22) goto code_r0x0c8129c8;
code_r0x0c812d82:
  puVar15 = (uint *)*unaff_r6;
  unaff_r8 = unaff_r6;
  if ((uint *)*unaff_r6 == (uint *)0x0) goto code_r0x0c812ec0;
  goto code_r0x0c81299a;
code_r0x0c8129f0:
  if (*unaff_r8 == 0) goto code_r0x0c812ec0;
  param_1 = (uint *)(*unaff_r8 + 0x10);
  goto code_r0x0c8129fe;
code_r0x0c812ebc:
  unaff_r8 = unaff_r6 + 1;
code_r0x0c812ec0:
  puVar15 = (uint *)FUN_0c689664(0x24);
  param_1 = puVar15 + 4;
  if (param_1 != (uint *)0x0) {
    piVar4 = (int *)(uint)*(byte *)((int)puVar1 + 0xb);
    if ((int)piVar4 << 0x1f < 0) {
      puVar18 = *(uint **)((int)puVar1 + 0xf);
      uVar7 = *(undefined4 *)((int)puVar1 + 0x13);
      if (puVar18 < (uint *)0xb) {
        *(byte *)param_1 = (byte)((int)puVar18 << 1);
        pbVar3 = (byte *)((int)puVar15 + 0x11);
      }
      else {
        if ((uint *)0xffffffef < puVar18) goto code_r0x0c8133ba;
        pbVar3 = (byte *)FUN_0c689664((uint)(puVar18 + 4) & 0xfffffff0);
        *param_1 = (uint)(puVar18 + 4) & 0xfffffff0 | 1;
        puVar15[5] = (uint)puVar18;
        puVar15[6] = (uint)pbVar3;
      }
      func_0x0c4c7d80(pbVar3,uVar7,(byte *)((int)puVar18 + 1));
    }
    else {
      uVar5 = *(uint *)((int)puVar1 + 0xf);
      uVar17 = *(uint *)((int)puVar1 + 0x13);
      *param_1 = *param_10;
      puVar15[5] = uVar5;
      puVar15[6] = uVar17;
    }
    puVar15[7] = 0;
    puVar15[8] = 0;
  }
  *puVar15 = 0;
  puVar15[1] = 0;
  puVar15[2] = (uint)unaff_r6;
  *unaff_r8 = (uint)puVar15;
  if (*(uint *)param_8[1] != 0) {
    param_8[1] = *(uint *)param_8[1];
    puVar15 = (uint *)*unaff_r8;
  }
  puVar18 = (uint *)param_8[2];
  bVar24 = puVar18 == puVar15;
  puVar1 = param_8;
  if (bVar24) {
    puVar1 = (uint *)0x1;
  }
  bVar12 = (byte)puVar1;
  if (!bVar24) {
    bVar12 = 0;
  }
  *(byte *)(puVar15 + 3) = bVar12;
  if (!bVar24) {
code_r0x0c812f3e:
    puVar1 = (uint *)puVar15[2];
    if ((byte)puVar1[3] == 0) {
      puVar13 = (uint *)puVar1[2];
      puVar8 = (uint *)*puVar13;
      if (puVar1 == puVar8) {
        puVar8 = (uint *)puVar13[1];
        if ((puVar8 != (uint *)0x0) && ((byte)puVar8[3] == 0)) goto code_r0x0c812f26;
        if ((uint *)*puVar1 != puVar15) {
          puVar18 = (uint *)puVar1[1];
          uVar5 = *puVar18;
          puVar1[1] = uVar5;
          if (uVar5 != 0) {
            *(uint **)(uVar5 + 8) = puVar1;
            puVar13 = (uint *)puVar1[2];
          }
          puVar18[2] = (uint)puVar13;
          puVar15 = (uint *)*puVar13;
          if (puVar1 == puVar15) {
            *puVar13 = (uint)puVar18;
          }
          puVar8 = puVar1;
          if (puVar1 != puVar15) {
            puVar13[1] = (uint)puVar18;
          }
FUN_0c812f7c:
          puVar1 = puVar18;
          *puVar1 = (uint)puVar8;
          puVar8[2] = (uint)puVar1;
          puVar13 = (uint *)puVar1[2];
        }
FUN_0c812f82:
        *(byte *)(puVar1 + 3) = 1;
        puVar8 = (uint *)0x0;
FUN_0c812f88:
        *(byte *)(puVar13 + 3) = (byte)puVar8;
        puVar8 = (uint *)*puVar13;
        uVar5 = puVar8[1];
        *puVar13 = uVar5;
        if (uVar5 != 0) {
          *(uint **)(uVar5 + 8) = puVar13;
        }
        puVar1 = (uint *)puVar13[2];
        puVar8[2] = (uint)puVar1;
        bVar24 = (uint *)*puVar1 == puVar13;
FUN_0c812f9e:
        if (bVar24) {
          *puVar1 = (uint)puVar8;
        }
        if (!bVar24) {
          puVar1[1] = (uint)puVar8;
        }
        puVar8[1] = (uint)puVar13;
FUN_0c812fa4:
        puVar13[2] = (uint)puVar8;
      }
      else {
        if ((puVar8 != (uint *)0x0) && ((byte)puVar8[3] == 0)) goto code_r0x0c812f26;
        if ((uint *)*puVar1 == puVar15) {
          uVar5 = puVar15[1];
          *puVar1 = uVar5;
          if (uVar5 != 0) {
            *(uint **)(uVar5 + 8) = puVar1;
            puVar13 = (uint *)puVar1[2];
          }
          puVar15[2] = (uint)puVar13;
          puVar18 = (uint *)*puVar13;
          if (puVar1 == puVar18) {
            *puVar13 = (uint)puVar15;
          }
          if (puVar1 != puVar18) {
            puVar13[1] = (uint)puVar15;
          }
          puVar15[1] = (uint)puVar1;
          puVar1[2] = (uint)puVar15;
          puVar13 = (uint *)puVar15[2];
          puVar1 = puVar15;
        }
        *(byte *)(puVar1 + 3) = 1;
        *(byte *)(puVar13 + 3) = 0;
        puVar1 = (uint *)puVar13[1];
        uVar5 = *puVar1;
        puVar13[1] = uVar5;
        if (uVar5 != 0) {
          *(uint **)(uVar5 + 8) = puVar13;
        }
        puVar6 = (undefined4 *)puVar13[2];
        puVar1[2] = (uint)puVar6;
        puVar15 = (uint *)*puVar6;
        if (puVar15 == puVar13) {
          *puVar6 = puVar1;
        }
        if (puVar15 != puVar13) {
          puVar6[1] = puVar1;
        }
        *puVar1 = (uint)puVar13;
        puVar13[2] = (uint)puVar1;
      }
    }
  }
code_r0x0c812fa6:
  puVar13 = (uint *)param_8[3];
  puVar8 = param_8;
  goto FUN_0c812faa;
code_r0x0c812f26:
  *(byte *)(puVar1 + 3) = 1;
  *(bool *)(puVar13 + 3) = puVar18 == puVar13;
  *(byte *)(puVar8 + 3) = 1;
  puVar15 = puVar13;
  if (puVar18 == puVar13) goto code_r0x0c812fa6;
  goto code_r0x0c812f3e;
code_r0x0c812ce6:
  param_7 = piStack_4;
  puVar1 = unaff_r10;
  goto code_r0x0c812cea;
code_r0x0c812a28:
  do {
    puVar15 = puVar1;
    if ((int)((uint)(byte)puVar15[4] << 0x1f) < 0) {
      uVar17 = puVar15[5];
      pbVar3 = (byte *)puVar15[6];
    }
    else {
      uVar17 = (uint)(byte)((byte)puVar15[4] >> 1);
      pbVar3 = (byte *)((int)puVar15 + 0x11);
    }
    pbVar20 = (byte *)((int)param_10 + 1);
    uVar14 = ((uint)(byte)uVar5 << 0x18) >> 0x19;
    if (((byte)uVar5 & 1) != 0) {
      pbVar20 = (byte *)param_10[2];
      uVar14 = param_10[1];
    }
    uVar21 = uVar17;
    if (uVar14 <= uVar17) {
      uVar21 = uVar14;
    }
    iVar2 = FUN_0c130b48(pbVar20,pbVar3,uVar21);
    if (iVar2 == 0) {
      if (uVar17 <= uVar14) {
code_r0x0c812a64:
        if ((int)((uint)(byte)puVar15[4] << 0x1f) < 0) {
          uVar17 = puVar15[5];
          pbVar3 = (byte *)puVar15[6];
        }
        else {
          uVar17 = (uint)(byte)((byte)puVar15[4] >> 1);
          pbVar3 = (byte *)((int)puVar15 + 0x11);
        }
        uVar21 = uVar14;
        if (uVar17 <= uVar14) {
          uVar21 = uVar17;
        }
        iVar2 = FUN_0c130b48(pbVar3,pbVar20,uVar21);
        if (iVar2 == 0) {
          if (uVar14 <= uVar17) {
code_r0x0c812a8c:
            if (*param_9 != 0) {
              puVar18 = (uint *)(*param_9 + 0x10);
              goto code_r0x0c812a9e;
            }
            break;
          }
        }
        else if (-1 < iVar2) goto code_r0x0c812a8c;
        if ((uint *)puVar15[1] == (uint *)0x0) {
          param_9 = puVar15 + 1;
          break;
        }
        puVar1 = (uint *)puVar15[1];
        param_9 = puVar15 + 1;
        goto code_r0x0c812a28;
      }
    }
    else if (-1 < iVar2) goto code_r0x0c812a64;
    puVar1 = (uint *)*puVar15;
    param_9 = puVar15;
  } while ((uint *)*puVar15 != (uint *)0x0);
FUN_0c812fb2:
  puVar1 = (uint *)FUN_0c689664(0x24);
  param_1 = puVar1 + 4;
  puVar8 = param_10;
  unaff_r6 = puVar1;
  if (param_1 != (uint *)0x0) {
FUN_0c812fc2:
    piVar4 = (int *)((uint)(byte)*puVar8 << 0x1f);
    if ((int)piVar4 < 0) {
      puVar18 = (uint *)puVar8[1];
      unaff_r10 = (uint *)puVar8[2];
      if (puVar18 < (uint *)0xb) {
        *(byte *)param_1 = (byte)((int)puVar18 << 1);
        pbVar3 = (byte *)((int)puVar1 + 0x11);
      }
      else {
        if ((uint *)0xffffffef < puVar18) {
code_r0x0c8133ba:
          puVar23 = &UNK_0c8133bf;
          uVar25 = heapcheck();
          iVar2 = (int)((ulonglong)uVar25 >> 0x20);
          puVar1 = (uint *)uVar25;
          puStack_30 = puVar15;
          puStack_2c = param_1;
          puStack_28 = unaff_r6;
          puStack_24 = &stack0xfffffff0;
          puStack_20 = unaff_r8;
          puStack_1c = puVar18;
          puStack_18 = unaff_r10;
          puStack_14 = puVar23;
          FUN_0c843634(&puStack_7c,puVar8,0x2e);
          if (piVar4 != (int *)0x0) {
            *(undefined1 *)piVar4 = 0;
          }
          if ((int)((uint)(byte)*puVar8 << 0x1f) < 0) {
            uVar5 = puVar8[1];
          }
          else {
            uVar5 = (uint)(byte)((byte)*puVar8 >> 1);
          }
          if (uVar5 == 0) {
            *(undefined2 *)puVar1 = 0;
            goto code_r0x0c8133f0;
          }
          FUN_0c8128ac(&puStack_84,iVar2);
          piVar10 = piStack_80;
          if (puStack_84 == (undefined4 *)0x0) {
            if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f) < 0) {
              uVar5 = *(uint *)(iVar2 + 0x40);
              if (uVar5 != 0) {
                piVar4 = (int *)(uVar5 + 1);
                if (piVar4 < (int *)0xfffffff0) goto code_r0x0c8134e8;
                heapcheck();
code_r0x0c8136c8:
                FUN_0c124180(0x2cc8eb74,0x89);
              }
code_r0x0c8136d0:
              auStack_54 = (undefined1  [4])0x0;
              piStack_50 = (int *)0x0;
              piStack_4c = (int *)0x0;
            }
            else {
              uVar5 = (uint)(*(byte *)(iVar2 + 0x3c) >> 1);
              if (uVar5 == 0) goto code_r0x0c8136d0;
              piVar4 = (int *)(uVar5 + 1);
code_r0x0c8134e8:
              if (piVar4 < (int *)0xb) {
                auStack_54 = (undefined1  [4])(((uint)piVar4 & 0x7f) << 1);
                piStack_50 = (int *)0x0;
                piStack_4c = (int *)0x0;
              }
              else {
                uVar17 = uVar5 + 0x11 & 0xfffffff0;
                piStack_4c = (int *)FUN_0c689664(uVar17);
                auStack_54 = (undefined1  [4])(uVar17 | 1);
                piStack_50 = piVar4;
              }
              piVar10 = piStack_4c;
              if (-1 < (int)auStack_54 << 0x1f) {
                piVar10 = (int *)(auStack_54 + 1);
              }
              *(undefined1 *)piVar10 = 0x5f;
              if ((int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f) < 0) {
                iVar2 = *(int *)(iVar2 + 0x44);
              }
              else {
                iVar2 = iVar2 + 0x3d;
              }
              func_0x0c4c7d80((undefined1 *)((int)piVar10 + 1),iVar2,uVar5);
              *(undefined1 *)((int)piVar10 + (int)piVar4) = 0;
            }
            puVar6 = (undefined4 *)FUN_0c15cf50(auStack_54,0);
            auStack_70 = (undefined1  [4])*puVar6;
            piStack_6c = (int *)puVar6[1];
            piStack_68 = (int *)puVar6[2];
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar6[2] = 0;
            if ((int)auStack_54 << 0x1f < 0) {
              FUN_0c688864(piStack_4c,(uint)auStack_54 & 0xfffffffe);
            }
            piVar4 = piStack_68;
            if (-1 < (int)auStack_70 << 0x1f) {
              piVar4 = (int *)(auStack_70 + 1);
            }
            FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179,piVar4);
            if ((int)auStack_70 << 0x1f < 0) {
              FUN_0c688864(piStack_68,(uint)auStack_70 & 0xfffffffe);
            }
code_r0x0c81359e:
            *(undefined2 *)puVar1 = 0;
          }
          else {
            auStack_54 = (undefined1  [4])puStack_84;
            piStack_50 = piStack_80;
            if (piStack_80 == (int *)0x0) {
              uVar5 = FUN_0c80f9c8(auStack_54,&puStack_7c);
            }
            else {
              piVar19 = piStack_80 + 1;
              do {
                ExclusiveAccess(piVar19);
                bVar24 = (bool)hasExclusiveAccess(piVar19);
              } while (!bVar24);
              *piVar19 = *piVar19 + 1;
              uVar5 = FUN_0c80f9c8(auStack_54,&puStack_7c);
              if ((piVar10 != (int *)0x0) &&
                 (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0)) {
                (**(code **)(*piVar10 + 8))(piVar10);
                FUN_0c15ca60(piVar10);
              }
            }
            if (uVar5 == 0) goto code_r0x0c81359e;
            uVar17 = (uint)*(ushort *)(uVar5 + 0xe);
            piVar10 = (int *)(uVar17 & 0x400);
            if ((*(ushort *)(uVar5 + 0xe) & 0x400) == 0) {
              if (uVar17 != 4) goto code_r0x0c81359e;
              auStack_54 = (undefined1  [4])auStack_70;
              uStack_34 = 0;
              uStack_3c = 0x100;
              uStack_38 = 0x144;
              puStack_5c = (undefined1 *)0x100;
              auStack_70 = (undefined1  [4])piVar10;
              piStack_6c = piVar10;
              piStack_68 = piVar10;
              piStack_64 = piVar10;
              piStack_60 = piVar10;
              piStack_50 = piVar10;
              piStack_4c = piVar10;
              piStack_48 = piVar10;
              piStack_44 = piVar10;
              piStack_40 = piVar10;
              FUN_0c7ba20c(uVar5,auStack_54);
              piVar10 = (int *)((int)piStack_64 + 1);
              if (piStack_60 < piVar10) {
                piVar4 = piStack_68;
                piVar19 = piStack_64;
                if (piStack_68 == (int *)0x0) goto code_r0x0c813778;
                puVar11 = (undefined1 *)
                          ((int)piStack_60 +
                          (((uint)((int)piStack_60 + (1 - (int)piStack_68)) >> 1) - (int)piStack_68)
                          );
code_r0x0c81374a:
                piVar19 = (int *)((int)piVar19 - (int)piVar4);
                puVar16 = (undefined1 *)((int)piVar19 + 1);
                if ((undefined1 *)((int)piVar19 + 1) < puVar11) {
                  puVar16 = puVar11;
                }
                if (puVar16 == (undefined1 *)0x0) {
                  aod_alarm_cb();
                  piStack_68 = (int *)0x0;
                  piStack_60 = (int *)0x0;
                }
                else {
                  piStack_68 = (int *)power_event_report_callback(piVar4,puVar16);
                  piStack_64 = (int *)((int)piVar19 + (int)piStack_68);
                  piStack_60 = (int *)(puVar16 + (int)piStack_68);
                  piVar10 = (int *)((int)piStack_64 + 1);
                  piVar19 = piStack_64;
                  if (piVar10 <= piStack_60) goto code_r0x0c813614;
                }
                piStack_64 = piVar19;
                piVar4 = (int *)FUN_0c124180(0x2cc8eb74,0x81,0);
code_r0x0c813778:
                puVar11 = puStack_5c;
                if (auStack_70 == (undefined1  [4])0x0) {
                  auStack_70 = (undefined1  [4])FUN_0c689664(1);
                  piVar4 = piStack_68;
                  puVar11 = puStack_5c;
                  piVar19 = piStack_64;
                  piStack_6c = (int *)auStack_70;
                }
                goto code_r0x0c81374a;
              }
code_r0x0c813614:
              piVar4 = piStack_68;
              *(undefined1 *)piStack_64 = 0;
              piStack_64 = piVar10;
              if (piVar10 == piStack_68) goto code_r0x0c8136c8;
              piStack_64 = (int *)((int)piVar10 + -1);
              uVar17 = func_0x0c4c85b0(piStack_68);
              uVar5 = uVar17;
              if (10 < uVar17) goto code_r0x0c8136f6;
              uVar14 = (int)puVar1 + 1;
              *(char *)puVar1 = (char)(uVar17 << 1);
              if (uVar17 != 0) goto code_r0x0c813710;
code_r0x0c81363e:
              *(undefined1 *)(uVar14 + uVar17) = 0;
              aod_alarm_cb(piStack_48);
              if (piStack_4c != (int *)0x0) {
                FUN_0c688864(piStack_4c,1);
              }
              aod_alarm_cb(piStack_68);
              if (piStack_6c != (int *)0x0) {
                FUN_0c688864(piStack_6c,1);
              }
            }
            else {
              if (piVar4 != (int *)0x0) {
                *(undefined1 *)piVar4 = 1;
                uVar17 = (uint)*(ushort *)(uVar5 + 0xe);
                if ((*(ushort *)(uVar5 + 0xe) & 0x400) == 0) {
                  uVar17 = FUN_0c124180(0x2cc8eadc,0x692);
code_r0x0c8136f6:
                  uVar17 = uVar17 + 0x10 & 0xfffffff0;
                  uVar14 = FUN_0c689664(uVar17);
                  *puVar1 = uVar17 | 1;
                  puVar1[1] = uVar5;
                  puVar1[2] = uVar14;
                  uVar17 = uVar5;
code_r0x0c813710:
                  uVar14 = func_0x0c4c7d80(uVar14,piVar4,uVar17);
                  goto code_r0x0c81363e;
                }
              }
              if (-1 < (int)(uVar17 << 0x13)) {
                uVar5 = *(uint *)(uVar5 + 8);
              }
              uVar17 = func_0x0c4c85b0(uVar5);
              if (uVar17 < 0xb) {
                uVar14 = (int)puVar1 + 1;
                *(char *)puVar1 = (char)(uVar17 << 1);
                if (uVar17 != 0) goto code_r0x0c813692;
              }
              else {
                uVar21 = uVar17 + 0x10 & 0xfffffff0;
                uVar14 = FUN_0c689664(uVar21);
                *puVar1 = uVar21 | 1;
                puVar1[1] = uVar17;
                puVar1[2] = uVar14;
code_r0x0c813692:
                uVar14 = func_0x0c4c7d80(uVar14,uVar5,uVar17);
              }
              *(undefined1 *)(uVar14 + uVar17) = 0;
            }
          }
          if ((piStack_80 != (int *)0x0) &&
             (iVar2 = piStack_80[1], piStack_80[1] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)(*piStack_80 + 8))(piStack_80);
            FUN_0c15ca60(piStack_80);
          }
code_r0x0c8133f0:
          puVar18 = puStack_7c;
          puVar15 = puStack_78;
          if (puStack_7c != (uint *)0x0) {
            while (puVar18 != puStack_78) {
              while (puVar8 = puStack_78 + -3, -1 < (int)((uint)(byte)*puVar8 << 0x1f)) {
                puVar15 = puStack_7c;
                puStack_78 = puVar8;
                if (puVar18 == puVar8) goto code_r0x0c813408;
              }
              FUN_0c688864(puStack_78[-1],*puVar8 & 0xfffffffe);
              puStack_78 = puVar8;
              puVar15 = puStack_7c;
            }
code_r0x0c813408:
            puStack_78 = puVar18;
            FUN_0c688864(puVar15,iStack_74 - (int)puVar15);
          }
          return puVar1;
        }
        pbVar3 = (byte *)FUN_0c689664((uint)(puVar18 + 4) & 0xfffffff0);
        *param_1 = (uint)(puVar18 + 4) & 0xfffffff0 | 1;
        param_1[1] = (uint)puVar18;
        param_1[2] = (uint)pbVar3;
      }
      func_0x0c4c7d80(pbVar3,unaff_r10,(byte *)((int)puVar18 + 1));
    }
    else {
      uVar5 = puVar8[1];
      uVar17 = puVar8[2];
      *param_1 = *puVar8;
      param_1[1] = uVar5;
      param_1[2] = uVar17;
    }
    puVar13 = (uint *)0x0;
    puVar18 = param_1;
FUN_0c812fd2:
    puVar1 = unaff_r6;
    param_1 = puVar18;
    param_1[3] = (uint)puVar13;
    param_1[4] = (uint)puVar13;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = (uint)puVar15;
  *param_9 = (uint)puVar1;
  puVar13 = *(uint **)param_8[1];
  param_2 = param_8;
  puVar8 = param_9;
  puVar18 = param_1;
  unaff_r6 = puVar1;
FUN_0c812fe8:
  if (puVar13 != (uint *)0x0) {
    param_2[1] = (uint)puVar13;
    unaff_r6 = (uint *)*puVar8;
  }
  puVar1 = (uint *)param_8[2];
  bVar24 = unaff_r6 == puVar1;
  if (bVar24) {
    puVar13 = (uint *)0x1;
  }
  else {
    puVar13 = (uint *)0x0;
  }
FUN_0c812ffa:
  unaff_r7 = unaff_r8;
  *(byte *)(unaff_r6 + 3) = (byte)puVar13;
  if (!bVar24) {
    do {
      puVar15 = (uint *)unaff_r6[2];
      if ((byte)puVar15[3] != 0) break;
      puVar13 = (uint *)puVar15[2];
      puVar8 = (uint *)*puVar13;
      if (puVar15 == puVar8) {
        puVar8 = (uint *)puVar13[1];
        if ((puVar8 == (uint *)0x0) || ((byte)puVar8[3] != 0)) {
          if ((uint *)*puVar15 != unaff_r6) {
            puVar1 = (uint *)puVar15[1];
            uVar5 = *puVar1;
            puVar15[1] = uVar5;
            if (uVar5 != 0) {
              *(uint **)(uVar5 + 8) = puVar15;
              puVar13 = (uint *)puVar15[2];
            }
            puVar1[2] = (uint)puVar13;
            puVar8 = (uint *)*puVar13;
            if (puVar15 == puVar8) {
              *puVar13 = (uint)puVar1;
            }
            if (puVar15 != puVar8) {
              puVar13[1] = (uint)puVar1;
            }
            *puVar1 = (uint)puVar15;
            puVar15[2] = (uint)puVar1;
            puVar13 = (uint *)puVar1[2];
            puVar15 = puVar1;
          }
          *(byte *)(puVar15 + 3) = 1;
          uVar17 = *puVar13;
          *(byte *)(puVar13 + 3) = 0;
          uVar5 = *(uint *)(uVar17 + 4);
          *puVar13 = uVar5;
          if (uVar5 != 0) {
            *(uint **)(uVar5 + 8) = puVar13;
          }
          puVar1 = (uint *)puVar13[2];
          *(uint **)(uVar17 + 8) = puVar1;
          puVar15 = (uint *)*puVar1;
          if (puVar15 == puVar13) {
            *puVar1 = uVar17;
          }
          if (puVar15 != puVar13) {
            puVar1[1] = uVar17;
          }
          *(uint **)(uVar17 + 4) = puVar13;
          puVar13[2] = uVar17;
          break;
        }
      }
      else if ((puVar8 == (uint *)0x0) || ((byte)puVar8[3] != 0)) {
        if ((uint *)*puVar15 == unaff_r6) {
          uVar5 = unaff_r6[1];
          *puVar15 = uVar5;
          if (uVar5 != 0) {
            *(uint **)(uVar5 + 8) = puVar15;
            puVar13 = (uint *)puVar15[2];
          }
          unaff_r6[2] = (uint)puVar13;
          puVar1 = (uint *)*puVar13;
          if (puVar15 == puVar1) {
            *puVar13 = (uint)unaff_r6;
          }
          if (puVar15 != puVar1) {
            puVar13[1] = (uint)unaff_r6;
          }
          unaff_r6[1] = (uint)puVar15;
          puVar15[2] = (uint)unaff_r6;
          puVar13 = (uint *)unaff_r6[2];
          puVar15 = unaff_r6;
        }
        *(byte *)(puVar15 + 3) = 1;
        puVar1 = (uint *)puVar13[1];
        *(byte *)(puVar13 + 3) = 0;
        uVar5 = *puVar1;
        puVar13[1] = uVar5;
        if (uVar5 != 0) {
          *(uint **)(uVar5 + 8) = puVar13;
        }
        puVar6 = (undefined4 *)puVar13[2];
        puVar1[2] = (uint)puVar6;
        puVar15 = (uint *)*puVar6;
        if (puVar15 == puVar13) {
          *puVar6 = puVar1;
        }
        if (puVar15 != puVar13) {
          puVar6[1] = puVar1;
        }
        *puVar1 = (uint)puVar13;
        puVar13[2] = (uint)puVar1;
        break;
      }
      *(byte *)(puVar15 + 3) = 1;
      *(bool *)(puVar13 + 3) = puVar1 == puVar13;
      *(byte *)(puVar8 + 3) = 1;
      unaff_r6 = puVar13;
    } while (puVar1 != puVar13);
  }
  param_8[3] = param_8[3] + 1;
code_r0x0c812a9e:
  uVar5 = puVar18[3];
  uVar17 = puVar18[4];
  if (uVar17 == 0) {
    piVar4 = (int *)param_8[0xb];
    param_8[10] = uVar5;
    param_8[0xb] = 0;
    if (piVar4 == (int *)0x0) {
      *unaff_r7 = uVar5;
      unaff_r7[1] = 0;
      goto code_r0x0c812afa;
    }
code_r0x0c812ac6:
    iVar2 = piVar4[1];
    piVar4[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      FUN_0c15ca60(piVar4);
    }
    uVar17 = param_8[0xb];
    *unaff_r7 = param_8[10];
    unaff_r7[1] = uVar17;
    if (uVar17 == 0) goto code_r0x0c812afa;
  }
  else {
    piVar4 = (int *)(uVar17 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar24 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar24);
    *piVar4 = *piVar4 + 1;
    piVar4 = (int *)param_8[0xb];
    param_8[10] = uVar5;
    param_8[0xb] = uVar17;
    if (piVar4 != (int *)0x0) goto code_r0x0c812ac6;
    *unaff_r7 = uVar5;
    unaff_r7[1] = uVar17;
  }
  piVar4 = (int *)(uVar17 + 4);
  do {
    ExclusiveAccess(piVar4);
    bVar24 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar24);
  *piVar4 = *piVar4 + 1;
code_r0x0c812afa:
  if (param_7 != (int *)0x0) {
code_r0x0c812b02:
    iVar2 = param_7[1];
    param_7[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*param_7 + 8))(param_7);
      FUN_0c15ca60(param_7);
    }
  }
  return unaff_r7;
}


