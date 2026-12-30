// FUN_0c70f9e8 @ 0xc70f9e8  (thumb)

ushort * FUN_0c70f9e8(ushort *param_1,ushort *param_2,undefined4 *param_3)

{
  code cVar1;
  ushort uVar2;
  short sVar3;
  byte bVar4;
  uint uVar5;
  ushort *puVar6;
  byte *pbVar7;
  ushort *puVar8;
  ushort *puVar9;
  undefined4 uVar10;
  ushort *puVar11;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  ushort *puVar16;
  int iVar17;
  undefined1 uVar18;
  uint uVar19;
  int iVar20;
  ushort *puVar21;
  code *UNRECOVERED_JUMPTABLE;
  code *pcVar22;
  code *pcVar23;
  undefined4 *unaff_r10;
  ushort *unaff_r11;
  undefined4 *puVar24;
  bool bVar25;
  undefined8 uVar26;
  byte bStack_35;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  uVar19 = (uint)(byte)param_2[1];
  uVar13 = uVar19 & 0xc0;
  if (uVar13 == 0x40) {
    if (((code *)*param_3 == (code *)0x0) ||
       (iVar20 = (*(code *)*param_3)(param_1,param_2,param_3 + 1), iVar20 != 0)) {
      return (ushort *)0x1;
    }
    iVar20 = *(int *)(param_1 + 8);
    if (iVar20 == 0) {
      iVar20 = 0x2cc207c8;
    }
  }
  else {
    if (-1 < (int)(uVar19 << 0x19)) {
      UNRECOVERED_JUMPTABLE = *(code **)((uVar19 & 0xf) * 4 + 0x2cd91584);
      uVar5 = uVar19 & 0x30;
      if (*(short *)((int)param_2 + 5) == 0) {
        if (uVar5 == 0x10) {
          bVar4 = dumpstack(param_2,param_3);
          uVar19 = (uint)(byte)param_2[1];
          bStack_35 = bVar4 ^ 1;
          puVar6 = (ushort *)&bStack_35;
          uVar13 = uVar19 & 0xc0;
          uVar5 = uVar19 & 0x30;
        }
        else {
          bStack_35 = 1;
          puVar6 = (ushort *)&bStack_35;
        }
      }
      else {
        puVar6 = (ushort *)((int)*(short *)((int)param_2 + 5) + (int)param_3);
      }
      if (uVar13 == 0x80) {
        param_3 = (undefined4 *)*param_3;
        puVar24 = param_3;
        if (param_3 != (undefined4 *)0x0) {
          puVar24 = (undefined4 *)0x1;
        }
        bStack_35 = (byte)puVar24;
      }
      if (uVar5 != 0x20) {
        if (uVar5 < 0x21) {
          if (uVar5 == 0) {
            if (param_3 == (undefined4 *)0x0) {
              iVar20 = *(int *)(param_1 + 8);
              if (iVar20 == 0) {
                iVar20 = 0x2cc2075c;
              }
              *(int *)(param_1 + 8) = iVar20;
              return (ushort *)0x0;
            }
          }
          else if ((char)*puVar6 == '\0') {
            return (ushort *)0x1;
          }
        }
        else {
          if (uVar5 != 0x30) {
LAB_0c70faa6:
            iVar20 = *(int *)(param_1 + 8);
            if (iVar20 == 0) {
              iVar20 = 0x2cc206fc;
            }
            *(int *)(param_1 + 8) = iVar20;
            return (ushort *)0x0;
          }
          if (*puVar6 != *param_2) {
            return (ushort *)0x1;
          }
        }
        iVar20 = FUN_0c70f8f0(param_1,param_2);
        if (iVar20 == 0) {
          return (ushort *)0x0;
        }
                    /* WARNING: Could not emulate address calculation at 0x0c70fa20 */
                    /* WARNING: Treating indirect jump as call */
        puVar6 = (ushort *)(*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
        return puVar6;
      }
      sVar3 = *(short *)((int)param_2 + 5);
      if (sVar3 == 0) {
        uVar2 = *(ushort *)((int)param_2 + 9);
      }
      else {
        uVar2 = *puVar6;
      }
      pcVar22 = (code *)(uint)uVar2;
      if (pcVar22 == (code *)0x0) {
        return (ushort *)0x1;
      }
      if ((uVar13 != 0x80) && ((code *)(uint)*(ushort *)((int)param_2 + 9) < pcVar22)) {
        iVar20 = *(int *)(param_1 + 8);
        if (iVar20 == 0) {
          iVar20 = 0x2cc207b0;
        }
        *(int *)(param_1 + 8) = iVar20;
        return (ushort *)0x0;
      }
      if (5 < (uVar19 & 0xf)) {
        switch(uVar19 & 0xf) {
        case 6:
        case 7:
        case 8:
        case 10:
          *(short *)(UNRECOVERED_JUMPTABLE + 6) = sVar3;
code_r0x0c7cfb36:
          puVar9 = param_2;
          if (unaff_r10 < param_3) goto code_r0x0c7cfd2a;
          do {
            if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
              puVar24 = *(undefined4 **)(param_1 + 2);
              pbVar7 = *(byte **)(param_1 + 4);
            }
            else {
              puVar24 = (undefined4 *)(uint)(byte)((byte)*param_1 >> 1);
              pbVar7 = (byte *)((int)param_1 + 1);
            }
            puVar14 = unaff_r10;
            if (puVar24 <= unaff_r10) {
              puVar14 = puVar24;
            }
            puVar6 = (ushort *)FUN_0c130b48(pbVar7,pcVar22,puVar14);
            if (puVar6 == (ushort *)0x0) {
              if (unaff_r10 <= puVar24) {
code_r0x0c7cfb60:
                uVar13 = *(uint *)(UNRECOVERED_JUMPTABLE + 0xc);
                if (*(int *)unaff_r11 == 0) goto code_r0x0c7cfc30;
                puVar21 = (ushort *)(*(int *)unaff_r11 + 0x10);
                goto code_r0x0c7cfb70;
              }
            }
            else if (-1 < (int)puVar6) goto code_r0x0c7cfb60;
            puVar6 = *(ushort **)(puVar9 + 2);
            unaff_r11 = puVar9 + 2;
            while( true ) {
              param_2 = puVar6;
              if (param_2 == (ushort *)0x0) goto code_r0x0c7cfc30;
code_r0x0c7cfb0e:
              param_1 = param_2 + 8;
              if ((int)((uint)(byte)param_2[8] << 0x1f) < 0) {
                param_3 = *(undefined4 **)(param_2 + 10);
                iVar20 = *(int *)(param_2 + 0xc);
              }
              else {
                param_3 = (undefined4 *)(uint)(byte)((byte)param_2[8] >> 1);
                iVar20 = (int)param_2 + 0x11;
              }
              puVar24 = param_3;
              if (unaff_r10 <= param_3) {
                puVar24 = unaff_r10;
              }
              iVar20 = FUN_0c130b48(pcVar22,iVar20,puVar24);
              if (iVar20 == 0) goto code_r0x0c7cfb36;
              puVar9 = param_2;
              if (-1 < iVar20) break;
code_r0x0c7cfd2a:
              puVar6 = *(ushort **)param_2;
              unaff_r11 = param_2;
              puVar9 = param_2;
            }
          } while( true );
        case 9:
          goto FUN_0c7cfaa6;
        default:
          goto LAB_0c70faa6;
        }
      }
      pcVar23 = (code *)0x0;
      uVar26 = adapter_test(param_1,puVar6,(uint)*param_2 << 3 | 2);
      uVar10 = (undefined4)((ulonglong)uVar26 >> 0x20);
      if ((int)uVar26 == 0) {
        return (ushort *)0x0;
      }
      bVar4 = (byte)param_2[1] & 0xf;
      if (bVar4 == 4) {
        uVar13 = (int)pcVar22 << 2;
      }
      else if (bVar4 == 5) {
        uVar13 = (int)pcVar22 << 3;
      }
      else {
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        puVar24 = param_3;
        do {
          uVar26 = (*UNRECOVERED_JUMPTABLE)(&uStack_34,param_2,puVar24);
          uVar10 = (undefined4)((ulonglong)uVar26 >> 0x20);
          if ((int)uVar26 == 0) {
            return (ushort *)0x0;
          }
          pcVar23 = pcVar23 + 1;
          puVar24 = (undefined4 *)((int)puVar24 + (uint)*(ushort *)((int)param_2 + 7));
          uVar13 = uStack_28;
        } while (pcVar22 != pcVar23);
      }
      iVar20 = adapter_test(param_1,uVar10,uVar13);
      if (iVar20 == 0) {
        return (ushort *)0x0;
      }
      if (*(int *)param_1 != 0) {
        pcVar23 = (code *)0x0;
        do {
          iVar20 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
          if (iVar20 == 0) {
            return (ushort *)0x0;
          }
          pcVar23 = pcVar23 + 1;
          param_3 = (undefined4 *)((int)param_3 + (uint)*(ushort *)((int)param_2 + 7));
        } while (pcVar22 != pcVar23);
        return (ushort *)0x1;
      }
      uVar19 = *(uint *)(param_1 + 6);
      if ((uVar13 != 0) && (*(code **)param_1 != (code *)0x0)) {
        if ((CARRY4(uVar13,uVar19)) || (*(uint *)(param_1 + 4) < uVar13 + uVar19)) {
          iVar20 = *(int *)(param_1 + 8);
          if (iVar20 == 0) {
            iVar20 = 0x2cc20790;
          }
          *(int *)(param_1 + 8) = iVar20;
        }
        else {
          iVar20 = (**(code **)param_1)();
          if (iVar20 != 0) {
            uVar19 = *(uint *)(param_1 + 6);
            goto LAB_0c70f576;
          }
          iVar20 = *(int *)(param_1 + 8);
          if (iVar20 == 0) {
            iVar20 = 0x2cc205e4;
          }
          *(int *)(param_1 + 8) = iVar20;
        }
        return (ushort *)0x0;
      }
LAB_0c70f576:
      *(uint *)(param_1 + 6) = uVar19 + uVar13;
      return (ushort *)0x1;
    }
    iVar20 = *(int *)(param_1 + 8);
    if (iVar20 == 0) {
      iVar20 = 0x2cc206fc;
    }
  }
  *(int *)(param_1 + 8) = iVar20;
  return (ushort *)0x0;
FUN_0c7cfaa6:
  if (sVar3 == 0) {
    if (*(ushort **)(UNRECOVERED_JUMPTABLE + 0xc) < param_2) {
code_r0x0c7cfc0a:
      if (param_3 != (undefined4 *)0x0) {
        FUN_0c688864(*(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x1c),
                     *(uint *)(UNRECOVERED_JUMPTABLE + 0x14) & 0xfffffffe);
      }
      uVar13 = func_0x0c4c85b0(pcVar22);
      if (uVar13 < 0xb) {
        UNRECOVERED_JUMPTABLE[0x14] = SUB41(uVar13 << 1,0);
        puVar6 = puRam00000004;
        pcVar23 = UNRECOVERED_JUMPTABLE + 0x15;
        if (uVar13 != 0) goto code_r0x0c7cfbba;
        *pcVar23 = (code)0x0;
      }
      else {
        uVar19 = uVar13 + 0x10 & 0xfffffff0;
        pcVar23 = (code *)FUN_0c689664(uVar19);
        *(uint *)(UNRECOVERED_JUMPTABLE + 0x14) = uVar19 | 1;
        *(uint *)(UNRECOVERED_JUMPTABLE + 0x18) = uVar13;
        *(code **)(UNRECOVERED_JUMPTABLE + 0x1c) = pcVar23;
code_r0x0c7cfbba:
        iVar20 = func_0x0c4c8db0(pcVar23,pcVar22,uVar13);
        puVar6 = puRam00000004;
        *(undefined1 *)(iVar20 + uVar13) = 0;
      }
      if (puVar6 == (ushort *)0x0) {
        puVar21 = (ushort *)0x2013ce50;
        puVar9 = (ushort *)0x2013ce50;
      }
      else {
        pcVar22 = *(code **)(UNRECOVERED_JUMPTABLE + 0x1c);
        cVar1 = UNRECOVERED_JUMPTABLE[0x14];
        puVar9 = (ushort *)0x2013ce50;
        bVar25 = ((byte)cVar1 & 1) == 0;
        uVar13 = *(uint *)(UNRECOVERED_JUMPTABLE + 0x18);
        if (bVar25) {
          uVar13 = (uint)((byte)cVar1 >> 1);
        }
        *(uint *)(UNRECOVERED_JUMPTABLE + 0xc) = (byte)cVar1 & 1;
        if (bVar25) {
          pcVar22 = UNRECOVERED_JUMPTABLE + 0x15;
        }
        do {
          puVar21 = puVar6;
          if ((int)((uint)(byte)puVar21[8] << 0x1f) < 0) {
            uVar19 = *(uint *)(puVar21 + 10);
            iVar20 = *(int *)(puVar21 + 0xc);
          }
          else {
            uVar19 = (uint)(byte)((byte)puVar21[8] >> 1);
            iVar20 = (int)puVar21 + 0x11;
          }
          uVar5 = uVar19;
          if (uVar13 <= uVar19) {
            uVar5 = uVar13;
          }
          iVar20 = FUN_0c130b48(pcVar22,iVar20,uVar5);
          if (iVar20 == 0) {
            if (uVar19 <= uVar13) goto code_r0x0c7cf892;
code_r0x0c7cf8e8:
            puVar6 = *(ushort **)puVar21;
            puVar9 = puVar21;
          }
          else {
            if (iVar20 < 0) goto code_r0x0c7cf8e8;
code_r0x0c7cf892:
            if ((int)((uint)(byte)puVar21[8] << 0x1f) < 0) {
              uVar19 = *(uint *)(puVar21 + 10);
              iVar20 = *(int *)(puVar21 + 0xc);
            }
            else {
              uVar19 = (uint)(byte)((byte)puVar21[8] >> 1);
              iVar20 = (int)puVar21 + 0x11;
            }
            uVar5 = uVar13;
            if (uVar19 <= uVar13) {
              uVar5 = uVar19;
            }
            puVar6 = (ushort *)FUN_0c130b48(iVar20,pcVar22,uVar5);
            if (puVar6 == (ushort *)0x0) {
              if (uVar13 <= uVar19) {
code_r0x0c7cf8b6:
                uVar13 = *(uint *)(UNRECOVERED_JUMPTABLE + 0xc);
                if (*(int *)puVar9 != 0) {
                  puVar8 = (ushort *)(*(int *)puVar9 + 0x10);
                  goto code_r0x0c7cf8c4;
                }
                break;
              }
            }
            else if (-1 < (int)puVar6) goto code_r0x0c7cf8b6;
            puVar6 = *(ushort **)(puVar21 + 2);
            puVar9 = puVar21 + 2;
          }
        } while (puVar6 != (ushort *)0x0);
      }
      puVar16 = (ushort *)FUN_0c689664(0x20);
      puVar8 = puVar16 + 8;
      if (puVar8 == (ushort *)0x0) {
        uVar13 = (byte)UNRECOVERED_JUMPTABLE[0x14] & 1;
      }
      else {
        uVar13 = 0;
        uVar10 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x18);
        uVar15 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x1c);
        *(undefined4 *)puVar8 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x14);
        *(undefined4 *)(puVar16 + 10) = uVar10;
        *(undefined4 *)(puVar16 + 0xc) = uVar15;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x14) = 0;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x18) = 0;
        *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x1c) = 0;
        puVar16[0xe] = 0;
        puVar16[0xf] = 0;
      }
      *(ushort **)(puVar16 + 4) = puVar21;
      puVar16[0] = 0;
      puVar16[1] = 0;
      puVar16[2] = 0;
      puVar16[3] = 0;
      *(ushort **)puVar9 = puVar16;
      puVar21 = puRam00000004;
      puVar6 = puVar16;
      if ((int *)*piRam00000000 != (int *)0x0) {
        puVar6 = *(ushort **)puVar9;
        piRam00000000 = (int *)*piRam00000000;
      }
      bVar25 = puRam00000004 == puVar6;
      if (bVar25) {
        puVar16 = (ushort *)0x1;
      }
      uVar18 = SUB41(puVar16,0);
      if (!bVar25) {
        uVar18 = 0;
      }
      *(undefined1 *)(puVar6 + 6) = uVar18;
      puVar9 = puVar6;
      if (!bVar25) {
        do {
          puVar6 = puVar9;
          puVar16 = *(ushort **)(puVar6 + 4);
          if ((char)puVar16[6] != '\0') break;
          puVar9 = *(ushort **)(puVar16 + 4);
          puVar11 = *(ushort **)puVar9;
          if (puVar16 == puVar11) {
            puVar11 = *(ushort **)(puVar9 + 2);
            if ((puVar11 == (ushort *)0x0) || ((char)puVar11[6] != '\0')) {
              if (*(ushort **)puVar16 != puVar6) {
                puVar6 = *(ushort **)(puVar16 + 2);
                iVar20 = *(int *)puVar6;
                *(int *)(puVar16 + 2) = iVar20;
                if (iVar20 != 0) {
                  *(ushort **)(iVar20 + 8) = puVar16;
                  puVar9 = *(ushort **)(puVar16 + 4);
                }
                *(ushort **)(puVar6 + 4) = puVar9;
                puVar21 = *(ushort **)puVar9;
                if (puVar16 == puVar21) {
                  *(ushort **)puVar9 = puVar6;
                }
                if (puVar16 != puVar21) {
                  *(ushort **)(puVar9 + 2) = puVar6;
                }
                *(ushort **)puVar6 = puVar16;
                *(ushort **)(puVar16 + 4) = puVar6;
                puVar9 = *(ushort **)(puVar6 + 4);
                puVar16 = puVar6;
              }
              *(undefined1 *)(puVar16 + 6) = 1;
              iVar17 = *(int *)puVar9;
              *(undefined1 *)(puVar9 + 6) = 0;
              iVar20 = *(int *)(iVar17 + 4);
              *(int *)puVar9 = iVar20;
              if (iVar20 != 0) {
                *(ushort **)(iVar20 + 8) = puVar9;
              }
              piVar12 = *(int **)(puVar9 + 4);
              *(int **)(iVar17 + 8) = piVar12;
              puVar6 = (ushort *)*piVar12;
              if (puVar6 == puVar9) {
                *piVar12 = iVar17;
              }
              if (puVar6 != puVar9) {
                piVar12[1] = iVar17;
              }
              *(ushort **)(iVar17 + 4) = puVar9;
              *(int *)(puVar9 + 4) = iVar17;
              break;
            }
          }
          else if ((puVar11 == (ushort *)0x0) || ((char)puVar11[6] != '\0')) {
            if (*(ushort **)puVar16 == puVar6) {
              iVar20 = *(int *)(puVar6 + 2);
              *(int *)puVar16 = iVar20;
              if (iVar20 != 0) {
                *(ushort **)(iVar20 + 8) = puVar16;
                puVar9 = *(ushort **)(puVar16 + 4);
              }
              *(ushort **)(puVar6 + 4) = puVar9;
              puVar21 = *(ushort **)puVar9;
              if (puVar16 == puVar21) {
                *(ushort **)puVar9 = puVar6;
              }
              if (puVar16 != puVar21) {
                *(ushort **)(puVar9 + 2) = puVar6;
              }
              *(ushort **)(puVar6 + 2) = puVar16;
              *(ushort **)(puVar16 + 4) = puVar6;
              puVar9 = *(ushort **)(puVar6 + 4);
              puVar16 = puVar6;
            }
            *(undefined1 *)(puVar16 + 6) = 1;
            piVar12 = *(int **)(puVar9 + 2);
            *(undefined1 *)(puVar9 + 6) = 0;
            iVar20 = *piVar12;
            *(int *)(puVar9 + 2) = iVar20;
            if (iVar20 != 0) {
              *(ushort **)(iVar20 + 8) = puVar9;
            }
            puVar24 = *(undefined4 **)(puVar9 + 4);
            piVar12[2] = (int)puVar24;
            puVar6 = (ushort *)*puVar24;
            if (puVar6 == puVar9) {
              *puVar24 = piVar12;
            }
            if (puVar6 != puVar9) {
              puVar24[1] = piVar12;
            }
            *piVar12 = (int)puVar9;
            *(int **)(puVar9 + 4) = piVar12;
            break;
          }
          *(undefined1 *)(puVar16 + 6) = 1;
          *(bool *)(puVar9 + 6) = puVar21 == puVar9;
          *(undefined1 *)(puVar11 + 6) = 1;
        } while (puVar21 != puVar9);
      }
      iRam00000008 = iRam00000008 + 1;
code_r0x0c7cf8c4:
      puVar8[6] = 1;
      puVar8[7] = 0;
      goto joined_r0x0c7cf8cc;
    }
  }
  else if (sVar3 < 0) goto code_r0x0c7cfc0a;
  if (param_3 != (undefined4 *)0x0) {
    FUN_0c688864(*(undefined4 *)(UNRECOVERED_JUMPTABLE + 4),
                 *(uint *)(UNRECOVERED_JUMPTABLE + 0x14) & 0xfffffffe);
  }
  uVar13 = func_0x0c4c85b0(pcVar22);
  if (uVar13 < 0xb) {
    UNRECOVERED_JUMPTABLE[0x14] = SUB41(uVar13 << 1,0);
    pcVar23 = UNRECOVERED_JUMPTABLE + 0x15;
    if (uVar13 != 0) goto code_r0x0c7cfd5a;
  }
  else {
    uVar19 = uVar13 + 0x10 & 0xfffffff0;
    pcVar23 = (code *)FUN_0c689664(uVar19);
    *(uint *)(UNRECOVERED_JUMPTABLE + 0x14) = uVar19 | 1;
    *(uint *)(UNRECOVERED_JUMPTABLE + 0x18) = uVar13;
    *(code **)(UNRECOVERED_JUMPTABLE + 0x1c) = pcVar23;
code_r0x0c7cfd5a:
    pcVar23 = (code *)func_0x0c4c8db0(pcVar23,pcVar22,uVar13);
  }
  param_2 = puRam00000004;
  pcVar23[uVar13] = (code)0x0;
  if (param_2 != (ushort *)0x0) {
    pcVar22 = *(code **)(UNRECOVERED_JUMPTABLE + 0x1c);
    cVar1 = UNRECOVERED_JUMPTABLE[0x14];
    bVar25 = ((byte)cVar1 & 1) == 0;
    unaff_r10 = *(undefined4 **)(UNRECOVERED_JUMPTABLE + 0x18);
    if (bVar25) {
      unaff_r10 = (undefined4 *)(uint)((byte)cVar1 >> 1);
    }
    *(uint *)(UNRECOVERED_JUMPTABLE + 0xc) = (byte)cVar1 & 1;
    if (bVar25) {
      pcVar22 = UNRECOVERED_JUMPTABLE + 0x15;
    }
    unaff_r11 = (ushort *)0x2013ce50;
    goto code_r0x0c7cfb0e;
  }
  puVar9 = (ushort *)0x2013ce50;
  unaff_r11 = (ushort *)0x2013ce50;
code_r0x0c7cfc30:
  puVar8 = (ushort *)FUN_0c689664(0x20);
  puVar21 = puVar8 + 8;
  if (puVar21 == (ushort *)0x0) {
    uVar13 = (byte)UNRECOVERED_JUMPTABLE[0x14] & 1;
  }
  else {
    uVar13 = 0;
    uVar10 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x18);
    uVar15 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x1c);
    *(undefined4 *)puVar21 = *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x14);
    *(undefined4 *)(puVar8 + 10) = uVar10;
    *(undefined4 *)(puVar8 + 0xc) = uVar15;
    *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x14) = 0;
    *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x18) = 0;
    *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x1c) = 0;
    puVar8[0xe] = 0;
    puVar8[0xf] = 0;
  }
  *(ushort **)(puVar8 + 4) = puVar9;
  puVar8[0] = 0;
  puVar8[1] = 0;
  puVar8[2] = 0;
  puVar8[3] = 0;
  *(ushort **)unaff_r11 = puVar8;
  puVar9 = puRam00000004;
  puVar6 = puVar8;
  if ((int *)*piRam00000000 != (int *)0x0) {
    puVar6 = *(ushort **)unaff_r11;
    piRam00000000 = (int *)*piRam00000000;
  }
  bVar25 = puRam00000004 == puVar6;
  if (bVar25) {
    puVar8 = (ushort *)0x1;
  }
  uVar18 = SUB41(puVar8,0);
  if (!bVar25) {
    uVar18 = 0;
  }
  *(undefined1 *)(puVar6 + 6) = uVar18;
  puVar8 = puVar6;
  if (!bVar25) {
    do {
      puVar6 = puVar8;
      puVar16 = *(ushort **)(puVar6 + 4);
      if ((char)puVar16[6] != '\0') break;
      puVar8 = *(ushort **)(puVar16 + 4);
      puVar11 = *(ushort **)puVar8;
      if (puVar16 == puVar11) {
        puVar11 = *(ushort **)(puVar8 + 2);
        if ((puVar11 == (ushort *)0x0) || ((char)puVar11[6] != '\0')) {
          if (puVar6 != *(ushort **)puVar16) {
            puVar6 = *(ushort **)(puVar16 + 2);
            iVar20 = *(int *)puVar6;
            *(int *)(puVar16 + 2) = iVar20;
            if (iVar20 != 0) {
              *(ushort **)(iVar20 + 8) = puVar16;
              puVar8 = *(ushort **)(puVar16 + 4);
            }
            *(ushort **)(puVar6 + 4) = puVar8;
            puVar9 = *(ushort **)puVar8;
            if (puVar16 == puVar9) {
              *(ushort **)puVar8 = puVar6;
            }
            if (puVar16 != puVar9) {
              *(ushort **)(puVar8 + 2) = puVar6;
            }
            *(ushort **)puVar6 = puVar16;
            *(ushort **)(puVar16 + 4) = puVar6;
            puVar8 = *(ushort **)(puVar6 + 4);
            puVar16 = puVar6;
          }
          *(undefined1 *)(puVar16 + 6) = 1;
          iVar17 = *(int *)puVar8;
          *(undefined1 *)(puVar8 + 6) = 0;
          iVar20 = *(int *)(iVar17 + 4);
          *(int *)puVar8 = iVar20;
          if (iVar20 != 0) {
            *(ushort **)(iVar20 + 8) = puVar8;
          }
          piVar12 = *(int **)(puVar8 + 4);
          *(int **)(iVar17 + 8) = piVar12;
          puVar6 = (ushort *)*piVar12;
          if (puVar6 == puVar8) {
            *piVar12 = iVar17;
          }
          if (puVar6 != puVar8) {
            piVar12[1] = iVar17;
          }
          *(ushort **)(iVar17 + 4) = puVar8;
          *(int *)(puVar8 + 4) = iVar17;
          break;
        }
      }
      else if ((puVar11 == (ushort *)0x0) || ((char)puVar11[6] != '\0')) {
        puVar9 = *(ushort **)puVar16;
        if (puVar6 == puVar9) {
          iVar20 = *(int *)(puVar9 + 2);
          *(int *)puVar16 = iVar20;
          if (iVar20 != 0) {
            *(ushort **)(iVar20 + 8) = puVar16;
            puVar8 = *(ushort **)(puVar16 + 4);
          }
          *(ushort **)(puVar9 + 4) = puVar8;
          puVar6 = *(ushort **)puVar8;
          if (puVar16 == puVar6) {
            *(ushort **)puVar8 = puVar9;
          }
          if (puVar16 != puVar6) {
            *(ushort **)(puVar8 + 2) = puVar9;
          }
          *(ushort **)(puVar9 + 2) = puVar16;
          *(ushort **)(puVar16 + 4) = puVar9;
          puVar8 = *(ushort **)(puVar9 + 4);
          puVar16 = puVar9;
        }
        *(undefined1 *)(puVar16 + 6) = 1;
        piVar12 = *(int **)(puVar8 + 2);
        *(undefined1 *)(puVar8 + 6) = 0;
        iVar20 = *piVar12;
        *(int *)(puVar8 + 2) = iVar20;
        if (iVar20 != 0) {
          *(ushort **)(iVar20 + 8) = puVar8;
        }
        puVar24 = *(undefined4 **)(puVar8 + 4);
        piVar12[2] = (int)puVar24;
        puVar6 = (ushort *)*puVar24;
        if (puVar6 == puVar8) {
          *puVar24 = piVar12;
        }
        if (puVar6 != puVar8) {
          puVar24[1] = piVar12;
        }
        *piVar12 = (int)puVar8;
        *(int **)(puVar8 + 4) = piVar12;
        break;
      }
      *(undefined1 *)(puVar16 + 6) = 1;
      *(bool *)(puVar8 + 6) = puVar9 == puVar8;
      *(undefined1 *)(puVar11 + 6) = 1;
    } while (puVar9 != puVar8);
  }
  iRam00000008 = iRam00000008 + 1;
code_r0x0c7cfb70:
  *(int *)(puVar21 + 6) = *(int *)(puVar21 + 6) + 1;
joined_r0x0c7cf8cc:
  if (uVar13 != 0) {
    puVar6 = (ushort *)
             FUN_0c688864(*(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x1c),
                          *(uint *)(UNRECOVERED_JUMPTABLE + 0x14) & 0xfffffffe);
    return puVar6;
  }
  return puVar6;
}


