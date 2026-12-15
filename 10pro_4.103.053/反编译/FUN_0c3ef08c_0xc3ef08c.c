// FUN_0c3ef08c @ 0xc3ef08c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3ef08c(uint *param_1,int *param_2)

{
  undefined1 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  int iStack_44;
  int iStack_40;
  byte *pbStack_3c;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined1 *puStack_2c;
  
  uVar11 = 0;
  bVar8 = (byte)*param_1 & 1;
  uStack_34 = 0;
  uVar16 = 0;
  iVar13 = 0;
  puStack_30 = (uint *)0x0;
  puStack_2c = (undefined1 *)0x0;
  if (((byte)*param_1 & 1) == 0) goto LAB_0c3ef0e0;
LAB_0c3ef0b4:
  if (uVar11 < param_1[1]) {
    bVar5 = *(byte *)(param_1[2] + uVar11);
    if (bVar5 == 0x28) goto LAB_0c3ef0f0;
    do {
      puVar1 = puStack_2c;
      puVar12 = puStack_30;
      if (bVar5 == 0x29) {
        if (iVar13 < 1) {
          puVar9 = (uint *)*param_2;
          puVar12 = (uint *)param_2[1];
          while (puVar18 = puVar12, puVar18 != puVar9) {
            puVar12 = puVar18 + -3;
            if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
              FUN_0c9c1eac(puVar18[-1],*puVar12 & 0xfffffffe);
            }
          }
          param_2[1] = (int)puVar9;
          if (-1 < (int)(uStack_34 << 0x1f)) {
            return;
          }
          goto LAB_0c3ef376;
        }
        iVar13 = iVar13 + -1;
        FUN_0c9c2adc(&uStack_34);
        puVar1 = puStack_2c;
        puVar12 = puStack_30;
        if (iVar13 != 0) {
LAB_0c3ef0d4:
          bVar8 = (byte)*param_1 & 1;
          goto LAB_0c3ef0da;
        }
        puVar9 = (uint *)param_2[1];
        if (puVar9 == (uint *)param_2[2]) {
          uVar7 = (int)puVar9 - *param_2;
          iStack_40 = (int)uVar7 >> 2;
          uVar16 = iStack_40 * -0x55555555 + 1;
          if (0x15555555 < uVar16) goto LAB_0c3ef7fa;
          if (uVar7 < 0x7fffffed) {
            if ((uint)(iStack_40 * 0x55555556) < uVar16) {
              iStack_40 = uVar7 + 0xc;
              goto LAB_0c3ef228;
            }
            if (iStack_40 * 0x55555556 != 0) {
              iStack_40 = iStack_40 << 3;
              goto LAB_0c3ef228;
            }
            iVar3 = 0;
            iStack_40 = 0;
          }
          else {
            iStack_40 = -4;
LAB_0c3ef228:
            iVar3 = FUN_0c9c1e5c(iStack_40);
            iStack_40 = iVar3 + iStack_40;
          }
          puVar1 = puStack_2c;
          puVar12 = puStack_30;
          puVar9 = (uint *)(iVar3 + uVar7);
          if (puVar9 != (uint *)0x0) {
            if ((int)(uStack_34 << 0x1f) < 0) {
              if (puStack_30 < (uint *)0xb) {
                puVar4 = (undefined1 *)((int)puVar9 + 1);
                *(char *)puVar9 = (char)((int)puStack_30 << 1);
              }
              else {
                if ((uint *)0xffffffef < puStack_30) goto LAB_0c3ef7fa;
                puVar18 = puStack_30 + 4;
                puVar4 = (undefined1 *)FUN_0c9c1e5c((uint)puVar18 & 0xfffffff0);
                *puVar9 = (uint)puVar18 & 0xfffffff0 | 1;
                puVar9[1] = (uint)puVar12;
                puVar9[2] = (uint)puVar4;
              }
              func_0x0c595c58(puVar4,puVar1,(byte *)((int)puVar12 + 1));
            }
            else {
              *puVar9 = uStack_34;
              puVar9[1] = (uint)puStack_30;
              puVar9[2] = (uint)puStack_2c;
            }
          }
          puVar17 = (uint *)*param_2;
          puVar14 = (uint *)param_2[1];
          puVar12 = puVar9;
          puVar18 = puVar14;
          if (puVar14 == puVar17) {
            *param_2 = (int)puVar9;
            param_2[1] = (int)(puVar9 + 3);
            iVar3 = param_2[2];
            param_2[2] = iStack_40;
LAB_0c3ef5de:
            if (puVar17 == (uint *)0x0) goto LAB_0c3ef136;
          }
          else {
            do {
              puVar10 = puVar18 + -3;
              uVar16 = *puVar10;
              uVar7 = puVar18[-2];
              uVar15 = puVar18[-1];
              puVar18[-3] = 0;
              puVar12[-3] = uVar16;
              puVar12[-2] = uVar7;
              puVar12[-1] = uVar15;
              puVar18[-2] = 0;
              puVar18[-1] = 0;
              puVar12 = puVar12 + -3;
              puVar18 = puVar10;
            } while (puVar17 != puVar10);
            iVar3 = -0xc - (int)puVar17;
            puVar12 = (uint *)param_2[1];
            puVar17 = (uint *)*param_2;
            *param_2 = (int)(puVar9 + ((((uint)((int)puVar14 + iVar3) >> 2) * 0x2aaaaaab &
                                       0x3fffffff) + 1) * -3);
            iVar3 = param_2[2];
            param_2[1] = (int)(puVar9 + 3);
            param_2[2] = iStack_40;
            if (puVar17 == puVar12) goto LAB_0c3ef5de;
            do {
              while (puVar9 = puVar12 + -3, (int)((uint)(byte)*puVar9 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar12[-1],*puVar9 & 0xfffffffe);
                puVar12 = puVar9;
                if (puVar9 == puVar17) goto LAB_0c3ef2f6;
              }
              puVar12 = puVar9;
            } while (puVar9 != puVar17);
          }
LAB_0c3ef2f6:
          FUN_0c9c1eac(puVar17,iVar3 - (int)puVar17);
        }
        else {
          if (puVar9 != (uint *)0x0) {
            if ((int)(uStack_34 << 0x1f) < 0) {
              if (puStack_30 < (uint *)0xb) {
                puVar4 = (undefined1 *)((int)puVar9 + 1);
                *(char *)puVar9 = (char)((int)puStack_30 << 1);
              }
              else {
                if ((uint *)0xffffffef < puStack_30) goto LAB_0c3ef7fa;
                puVar18 = puStack_30 + 4;
                puVar4 = (undefined1 *)FUN_0c9c1e5c((uint)puVar18 & 0xfffffff0);
                *puVar9 = (uint)puVar18 & 0xfffffff0 | 1;
                puVar9[1] = (uint)puVar12;
                puVar9[2] = (uint)puVar4;
              }
              func_0x0c595c58(puVar4,puVar1,(byte *)((int)puVar12 + 1));
            }
            else {
              *puVar9 = uStack_34;
              puVar9[1] = (uint)puStack_30;
              puVar9[2] = (uint)puStack_2c;
            }
          }
          param_2[1] = (int)(puVar9 + 3);
        }
LAB_0c3ef136:
        uVar16 = uStack_34 & 1;
        if ((uStack_34 & 1) == 0) {
          uStack_34 = CONCAT22(uStack_34._2_2_,(short)uVar16);
          bVar8 = (byte)*param_1 & 1;
          uVar16 = 1;
        }
        else {
LAB_0c3ef194:
          *puStack_2c = 0;
          puStack_30 = (uint *)0x0;
          bVar8 = (byte)*param_1 & 1;
        }
      }
      else if ((iVar13 < 1) && (bVar5 == 0x2c)) {
        if (uVar16 == 0) {
          puVar9 = (uint *)param_2[1];
          if (puVar9 == (uint *)param_2[2]) {
            uVar15 = (int)puVar9 - *param_2;
            iStack_40 = (int)uVar15 >> 2;
            uVar7 = iStack_40 * -0x55555555 + 1;
            if (0x15555555 < uVar7) goto LAB_0c3ef7fa;
            if (uVar15 < 0x7fffffed) {
              if ((uint)(iStack_40 * 0x55555556) < uVar7) {
                iStack_40 = uVar15 + 0xc;
                goto LAB_0c3ef3ee;
              }
              if (iStack_40 * 0x55555556 != 0) {
                iStack_40 = iStack_40 * 8;
                goto LAB_0c3ef3ee;
              }
              iVar3 = 0;
              iStack_40 = 0;
            }
            else {
              iStack_40 = -4;
LAB_0c3ef3ee:
              iVar3 = FUN_0c9c1e5c(iStack_40);
              iStack_40 = iVar3 + iStack_40;
            }
            puVar1 = puStack_2c;
            puVar12 = puStack_30;
            puVar9 = (uint *)(iVar3 + uVar15);
            if (puVar9 != (uint *)0x0) {
              if ((int)(uStack_34 << 0x1f) < 0) {
                if (puStack_30 < (uint *)0xb) {
                  puVar4 = (undefined1 *)((int)puVar9 + 1);
                  *(char *)puVar9 = (char)((int)puStack_30 << 1);
                }
                else {
                  if ((uint *)0xffffffef < puStack_30) goto LAB_0c3ef7fa;
                  puVar18 = puStack_30 + 4;
                  puVar4 = (undefined1 *)FUN_0c9c1e5c((uint)puVar18 & 0xfffffff0);
                  *puVar9 = (uint)puVar18 & 0xfffffff0 | 1;
                  puVar9[1] = (uint)puVar12;
                  puVar9[2] = (uint)puVar4;
                }
                func_0x0c595c58(puVar4,puVar1,(byte *)((int)puVar12 + 1));
              }
              else {
                *puVar9 = uStack_34;
                puVar9[1] = (uint)puStack_30;
                puVar9[2] = (uint)puStack_2c;
              }
            }
            puVar17 = (uint *)*param_2;
            puVar14 = (uint *)param_2[1];
            puVar12 = puVar9;
            puVar18 = puVar14;
            if (puVar14 == puVar17) {
              *param_2 = (int)puVar9;
              param_2[1] = (int)(puVar9 + 3);
              iStack_44 = param_2[2];
              param_2[2] = iStack_40;
LAB_0c3ef74a:
              if (puVar17 == (uint *)0x0) goto LAB_0c3ef180;
            }
            else {
              do {
                puVar10 = puVar18 + -3;
                uVar7 = *puVar10;
                uVar15 = puVar18[-2];
                uVar6 = puVar18[-1];
                puVar18[-3] = 0;
                puVar12[-3] = uVar7;
                puVar12[-2] = uVar15;
                puVar12[-1] = uVar6;
                puVar18[-2] = 0;
                puVar18[-1] = 0;
                puVar12 = puVar12 + -3;
                puVar18 = puVar10;
              } while (puVar17 != puVar10);
              iVar3 = -0xc - (int)puVar17;
              puVar17 = (uint *)*param_2;
              *param_2 = (int)(puVar9 + ((((uint)((int)puVar14 + iVar3) >> 2) * 0x2aaaaaab &
                                         0x3fffffff) + 1) * -3);
              iStack_44 = param_2[2];
              puVar12 = (uint *)param_2[1];
              param_2[1] = (int)(puVar9 + 3);
              param_2[2] = iStack_40;
              if (puVar17 == puVar12) goto LAB_0c3ef74a;
              do {
                while (puVar9 = puVar12 + -3, (int)((uint)(byte)*puVar9 << 0x1f) < 0) {
                  FUN_0c9c1eac(puVar12[-1],*puVar9 & 0xfffffffe);
                  puVar12 = puVar9;
                  if (puVar9 == puVar17) goto LAB_0c3ef4c8;
                }
                puVar12 = puVar9;
              } while (puVar9 != puVar17);
            }
LAB_0c3ef4c8:
            FUN_0c9c1eac(puVar17,iStack_44 - (int)puVar17);
          }
          else {
            if (puVar9 != (uint *)0x0) {
              if ((int)(uStack_34 << 0x1f) < 0) {
                if (puStack_30 < (uint *)0xb) {
                  puVar4 = (undefined1 *)((int)puVar9 + 1);
                  *(char *)puVar9 = (char)((int)puStack_30 << 1);
                }
                else {
                  if ((uint *)0xffffffef < puStack_30) goto LAB_0c3ef7fa;
                  puVar18 = puStack_30 + 4;
                  puVar4 = (undefined1 *)FUN_0c9c1e5c((uint)puVar18 & 0xfffffff0);
                  puVar9[1] = (uint)puVar12;
                  puVar9[2] = (uint)puVar4;
                  *puVar9 = (uint)puVar18 & 0xfffffff0 | 1;
                }
                func_0x0c595c58(puVar4,puVar1,(byte *)((int)puVar12 + 1));
              }
              else {
                *puVar9 = uStack_34;
                puVar9[1] = (uint)puStack_30;
                puVar9[2] = (uint)puStack_2c;
              }
            }
            param_2[1] = (int)(puVar9 + 3);
          }
        }
LAB_0c3ef180:
        if ((uStack_34 & 1) != 0) goto LAB_0c3ef194;
        uStack_34 = CONCAT22(uStack_34._2_2_,(ushort)(byte)uStack_34) & 0xffff0001;
        bVar8 = (byte)*param_1 & 1;
      }
      else if (bVar5 != 0x20) {
        FUN_0c9c2adc(&uStack_34);
        goto LAB_0c3ef0d4;
      }
LAB_0c3ef0da:
      while( true ) {
        uVar11 = uVar11 + 1;
        if (bVar8 != 0) goto LAB_0c3ef0b4;
LAB_0c3ef0e0:
        if ((byte)((byte)*param_1 >> 1) <= uVar11) goto LAB_0c3ef1a4;
        bVar5 = *(byte *)((int)param_1 + uVar11 + 1);
        if (bVar5 != 0x28) break;
LAB_0c3ef0f0:
        FUN_0c9c2adc(&uStack_34);
        iVar13 = iVar13 + 1;
        bVar8 = (byte)*param_1 & 1;
      }
    } while( true );
  }
LAB_0c3ef1a4:
  puVar1 = puStack_2c;
  puVar12 = puStack_30;
  uVar16 = uStack_34 & 1;
  if ((uStack_34 & 1) == 0) {
    if ((byte)uStack_34 >> 1 == 0) {
      return;
    }
    if (0 < iVar13) {
      return;
    }
    param_1 = (uint *)param_2[1];
    puVar9 = (uint *)param_2[2];
    if (puVar9 != param_1) {
      if (param_1 == (uint *)0x0) {
LAB_0c3ef558:
        param_1 = (uint *)0xc;
      }
      else {
        *param_1 = uStack_34;
        param_1[1] = (uint)puStack_30;
        param_1[2] = (uint)puStack_2c;
        param_1 = param_1 + 3;
        uVar16 = uStack_34 & 1;
      }
      goto LAB_0c3ef55a;
    }
LAB_0c3ef60a:
    param_1 = (uint *)((int)param_1 - *param_2);
    uVar16 = ((int)param_1 >> 2) * -0x55555555 + 1;
    if (0x15555555 < uVar16) goto LAB_0c3ef7fa;
    uVar11 = (int)puVar9 - *param_2;
    iVar13 = (int)uVar11 >> 2;
    if (uVar11 < 0x7fffffed) {
      if ((uint)(iVar13 * 0x55555556) < uVar16) {
        puVar12 = param_1 + 3;
        goto LAB_0c3ef640;
      }
      if (iVar13 * 0x55555556 != 0) {
        puVar12 = (uint *)(iVar13 * 8);
        goto LAB_0c3ef640;
      }
      iVar13 = 0;
      pbStack_3c = (byte *)0x0;
    }
    else {
      puVar12 = (uint *)0xfffffffc;
LAB_0c3ef640:
      iVar13 = FUN_0c9c1e5c(puVar12);
      pbStack_3c = (byte *)(iVar13 + (int)puVar12);
    }
    puVar1 = puStack_2c;
    puVar12 = puStack_30;
    puVar9 = (uint *)(iVar13 + (int)param_1);
    if (puVar9 != (uint *)0x0) {
      if ((int)(uStack_34 << 0x1f) < 0) {
        if (puStack_30 < (uint *)0xb) {
          pbVar2 = (byte *)((int)puVar9 + 1);
          *(byte *)puVar9 = (byte)((int)puStack_30 << 1);
        }
        else {
          param_1 = puStack_30;
          if ((uint *)0xffffffef < puStack_30) {
LAB_0c3ef7fa:
            FUN_0ca47fd4();
            (&stack0x00000250)[(int)param_1] = (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puVar18 = puStack_30 + 4;
          pbVar2 = (byte *)FUN_0c9c1e5c((uint)puVar18 & 0xfffffff0);
          *puVar9 = (uint)puVar18 & 0xfffffff0 | 1;
          puVar9[1] = (uint)puVar12;
          puVar9[2] = (uint)pbVar2;
        }
        func_0x0c595c58(pbVar2,puVar1,(byte *)((int)puVar12 + 1));
      }
      else {
        *puVar9 = uStack_34;
        puVar9[1] = (uint)puStack_30;
        puVar9[2] = (uint)puStack_2c;
      }
    }
    puVar14 = (uint *)*param_2;
    puVar17 = (uint *)param_2[1];
    puVar12 = puVar17;
    puVar18 = puVar9;
    if (puVar17 == puVar14) {
      *param_2 = (int)puVar9;
      param_2[1] = (int)(puVar9 + 3);
      iVar13 = param_2[2];
      param_2[2] = (int)pbStack_3c;
LAB_0c3ef7cc:
      if (puVar14 != (uint *)0x0) goto LAB_0c3ef6dc;
    }
    else {
      do {
        puVar10 = puVar12 + -3;
        uVar16 = *puVar10;
        uVar11 = puVar12[-2];
        uVar7 = puVar12[-1];
        puVar12[-3] = 0;
        puVar18[-3] = uVar16;
        puVar18[-2] = uVar11;
        puVar18[-1] = uVar7;
        puVar12[-2] = 0;
        puVar12[-1] = 0;
        puVar12 = puVar10;
        puVar18 = puVar18 + -3;
      } while (puVar14 != puVar10);
      iVar13 = -0xc - (int)puVar14;
      puVar14 = (uint *)*param_2;
      puVar12 = (uint *)param_2[1];
      *param_2 = (int)(puVar9 + ((((uint)((int)puVar17 + iVar13) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                                1) * -3);
      iVar13 = param_2[2];
      param_2[1] = (int)(puVar9 + 3);
      param_2[2] = (int)pbStack_3c;
      if (puVar14 == puVar12) goto LAB_0c3ef7cc;
      do {
        while (puVar9 = puVar12 + -3, (int)((uint)(byte)*puVar9 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar12[-1],*puVar9 & 0xfffffffe);
          puVar12 = puVar9;
          if (puVar9 == puVar14) goto LAB_0c3ef6dc;
        }
        puVar12 = puVar9;
      } while (puVar9 != puVar14);
LAB_0c3ef6dc:
      FUN_0c9c1eac(puVar14,iVar13 - (int)puVar14);
    }
    uVar16 = uStack_34 & 1;
  }
  else {
    if ((puStack_30 == (uint *)0x0) || (0 < iVar13)) goto LAB_0c3ef376;
    param_1 = (uint *)param_2[1];
    puVar9 = (uint *)param_2[2];
    if (puVar9 == param_1) goto LAB_0c3ef60a;
    if (param_1 == (uint *)0x0) goto LAB_0c3ef558;
    if (puStack_30 < (uint *)0xb) {
      pbVar2 = (byte *)((int)param_1 + 1);
      *(byte *)param_1 = (byte)((int)puStack_30 << 1);
    }
    else {
      if ((uint *)0xffffffef < puStack_30) goto LAB_0c3ef7fa;
      puVar9 = puStack_30 + 4;
      pbVar2 = (byte *)FUN_0c9c1e5c((uint)puVar9 & 0xfffffff0);
      *param_1 = (uint)puVar9 & 0xfffffff0 | 1;
      param_1[1] = (uint)puVar12;
      param_1[2] = (uint)pbVar2;
    }
    func_0x0c595c58(pbVar2,puVar1,(byte *)((int)puVar12 + 1));
    param_1 = param_1 + 3;
    uVar16 = uStack_34 & 1;
LAB_0c3ef55a:
    param_2[1] = (int)param_1;
  }
  if (uVar16 == 0) {
    return;
  }
LAB_0c3ef376:
  FUN_0c9c1eac(puStack_2c,uStack_34 & 0xfffffffe);
  return;
}


