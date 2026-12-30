// FUN_0c7953f0 @ 0xc7953f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7953f0(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  char *pcVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  code *pcVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  uint *puStack_4c;
  undefined1 auStack_40 [4];
  uint *puStack_3c;
  uint *puStack_38;
  undefined1 auStack_34 [16];
  
  auStack_40 = (undefined1  [4])0x0;
  puStack_3c = (uint *)0x0;
  puStack_38 = (uint *)0x0;
  if (*(short *)((int)param_2 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x43a,0);
LAB_0c7955e8:
    FUN_0c124180(0x2cc8eadc,0x7ca,0);
LAB_0c7955f4:
    FUN_0c124180(0x2cc8eadc,0x692);
LAB_0c7955fe:
    FUN_0c124180(0x2cc8eadc,0x483,0);
LAB_0c79560a:
    FUN_0c124180(0x2cc8eadc,0x43d,0);
LAB_0c795616:
    if ((int)auStack_40 << 0x1f < 0) {
      FUN_0c688864(puStack_38,(uint)auStack_40 & 0xfffffffe);
    }
    return;
  }
  puVar12 = (uint *)param_2[2];
  puVar14 = (uint *)*param_2;
  puVar13 = puVar12;
LAB_0c79541c:
  if (puVar13 != puVar12 + (int)puVar14 * 8) {
    if ((*(ushort *)((int)puVar13 + 0xe) & 0x400) != 0) {
      puVar10 = puVar13;
      if (-1 < (int)((uint)*(ushort *)((int)puVar13 + 0xe) << 0x13)) {
        puVar10 = (uint *)puVar13[2];
      }
      puVar12 = (uint *)func_0x0c4c85b0(puVar10);
      puVar14 = puVar12;
      if (-1 < (int)auStack_40 << 0x1f) goto LAB_0c795500;
      puVar15 = (uint *)(((uint)auStack_40 & 0xfffffffe) - 1);
      if (puVar15 < puVar12) {
        if (-(int)puVar15 - 0x12U < (uint)((int)puVar12 - (int)puVar15)) {
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        puStack_4c = puStack_38;
        if (puVar15 < (uint *)0x7fffffe7) {
          puVar4 = (uint *)((int)puVar15 * 2);
          if ((uint *)((int)puVar15 * 2) < puVar12) {
            puVar4 = puVar12;
          }
          if ((uint *)0xa < puVar4) goto LAB_0c795686;
          uVar3 = FUN_0c689664(0xb);
          uVar8 = 5;
          goto LAB_0c795698;
        }
        puVar4 = (uint *)FUN_0c689664(0xffffffef);
        uVar8 = 0x7ffffff7;
        func_0x0c4c8db0(puVar4,puVar10,puVar12);
        goto LAB_0c79565a;
      }
      puVar4 = puStack_38;
      if (puVar12 != (uint *)0x0) goto LAB_0c795514;
LAB_0c795464:
      while( true ) {
        puStack_3c = puVar12;
        *(byte *)((int)puVar4 + (int)puVar14) = 0;
        pcVar11 = *(code **)(*param_3 + 0x34);
        puVar14 = puStack_38;
        if (-1 < (int)auStack_40 << 0x1f) {
          puVar14 = (uint *)(auStack_40 + 1);
        }
        uVar3 = FUN_0c791b3c(*(undefined4 *)(param_1 + 0x38),puVar14);
        puVar15 = (uint *)(*pcVar11)(param_3,uVar3);
        puVar14 = puStack_38;
        if (-1 < (int)auStack_40 << 0x1f) {
          puVar14 = (uint *)(auStack_40 + 1);
        }
        (**(code **)(*puVar15 + 0x38))(puVar15,puVar14);
        puVar4 = puStack_38;
        if (-1 < (int)auStack_40 << 0x1f) {
          puVar4 = (uint *)(auStack_40 + 1);
        }
        uVar8 = (uint)(byte)*puVar4;
        puVar14 = puVar4;
        if (uVar8 != 0) {
          do {
            puVar14 = (uint *)((int)puVar14 + 1);
          } while (*(byte *)puVar14 != 0);
          uVar8 = (int)puVar14 - (int)puVar4;
        }
        if (*(short *)((int)param_2 + 0xe) != 3) break;
        puVar12 = (uint *)param_2[2];
        puVar14 = (uint *)*param_2;
        puVar7 = puVar12;
        puVar10 = puVar15;
        while (puVar12 + (int)puVar14 * 8 != puVar7) {
          if (-1 < (int)((uint)*(ushort *)((int)puVar7 + 0xe) << 0x15)) goto LAB_0c7955e8;
          if (-1 < (int)((uint)*(ushort *)((int)puVar7 + 0xe) << 0x13)) {
            if (*puVar7 != uVar8) goto LAB_0c7954ee;
            puVar10 = (uint *)puVar7[2];
LAB_0c795530:
            if ((puVar4 != puVar10) && (iVar5 = FUN_0c130b48(puVar4), iVar5 != 0))
            goto LAB_0c7954ee;
            puVar10 = puVar15;
            if (puVar12 + (int)puVar14 * 8 != puVar7) {
              uVar2 = *(ushort *)((int)puVar7 + 0x1e);
              puVar4 = (uint *)(uint)uVar2;
              puVar10 = puVar7 + 4;
              if (puVar4 == (uint *)0x3) {
                puVar6 = (undefined4 *)FUN_0c689664(0x38);
                if (puVar6 != (undefined4 *)0x0) {
                  puVar6[8] = 0x3f800000;
                  puVar6[9] = 0xbf800000;
                  puVar6[6] = 5000;
                  puVar6[7] = 0;
                  puVar6[10] = 0;
                  puVar6[0xb] = 0;
                  puVar6[0xc] = 0;
                  *(undefined2 *)(puVar6 + 5) = 0;
                  puVar6[4] = 0x20000;
                  *puVar6 = 0x2cda1ae4;
                  puVar6[2] = 0;
                  puVar6[3] = 0;
                }
                FUN_0c793dd8(param_1,puVar10,puVar6);
                (**(code **)(*puVar15 + 0x50))(puVar15,puVar6,0);
                puVar12 = (uint *)0x2cb434f4;
                pcVar1 = (char *)0x2cb434f4;
                do {
                  pcVar9 = pcVar1;
                  pcVar1 = pcVar9 + 1;
                } while (*pcVar1 != '\0');
                if (*(short *)((int)puVar7 + 0x1e) == 3) {
                  puVar4 = (uint *)puVar7[6];
                  puVar14 = puVar4 + puVar7[4] * 8;
                  if (puVar4 != puVar14) {
                    pcVar9 = pcVar9 + -0x2cb434f3;
                    puVar10 = puVar4;
                    while ((int)((uint)*(ushort *)((int)puVar10 + 0xe) << 0x15) < 0) {
                      if ((int)((uint)*(ushort *)((int)puVar10 + 0xe) << 0x13) < 0) {
                        puVar7 = puVar10;
                        if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)puVar10 + 0xd))) {
LAB_0c7957c4:
                          if ((puVar7 == (uint *)0x2cb434f4) ||
                             (iVar5 = FUN_0c130b48(0x2cb434f4), iVar5 == 0)) {
                            if (puVar10 != puVar14) {
                              pcVar1 = (char *)0x2cb434f4;
                              do {
                                pcVar9 = pcVar1;
                                pcVar1 = pcVar9 + 1;
                              } while (*pcVar1 != '\0');
                              pcVar9 = pcVar9 + -0x2cb434f3;
                              goto LAB_0c7957f2;
                            }
                            goto LAB_0c7955c6;
                          }
                        }
                      }
                      else if (pcVar9 == (char *)*puVar10) {
                        puVar7 = (uint *)puVar10[2];
                        goto LAB_0c7957c4;
                      }
                      puVar10 = puVar10 + 8;
                      if (puVar10 == puVar14) goto LAB_0c7955c6;
                    }
                    goto LAB_0c7955e8;
                  }
                  goto LAB_0c7955c6;
                }
                goto LAB_0c7955fe;
              }
              if ((int)puVar4 << 0x16 < 0) {
                pcVar9 = (char *)((uint)puVar4 & 0x10);
                if ((uVar2 & 0x10) == 0) {
                  FUN_0c124180(0x2cc8eadc,0x677);
                  puVar10 = puVar4;
                  goto LAB_0c795844;
                }
                uVar3 = (undefined4)((ulonglong)*(undefined8 *)(puVar7 + 4) >> 0x20);
                uVar16 = (undefined4)*(undefined8 *)(puVar7 + 4);
                iVar5 = FUN_0c67e3b8(uVar16,uVar3,0xd586b834,0xc7efffff);
                if ((iVar5 != 0) &&
                   (iVar5 = FUN_0c67e3a4(uVar16,uVar3,0xd586b834,0x47efffff), iVar5 != 0))
                goto LAB_0c7955a0;
              }
              if ((uVar2 & 0x410) != 0) goto LAB_0c7955a0;
              puVar13 = puVar13 + 8;
              goto LAB_0c79541c;
            }
            break;
          }
          puVar10 = puVar7;
          if (0xd - *(byte *)((int)puVar7 + 0xd) == uVar8) goto LAB_0c795530;
LAB_0c7954ee:
          puVar7 = puVar7 + 8;
          puVar10 = puVar7;
        }
LAB_0c7954f4:
        puVar12 = (uint *)FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c795500:
        if (puVar12 < (uint *)0xb) {
          puVar4 = (uint *)(auStack_40 + 1);
          if (puVar12 != (uint *)0x0) goto LAB_0c795514;
          goto LAB_0c79550c;
        }
        puVar15 = (uint *)0xa;
        puVar4 = puVar12;
        if (puVar12 < (uint *)0x14) {
          puVar4 = (uint *)0x14;
        }
        puStack_4c = (uint *)(auStack_40 + 1);
        puVar12 = puVar14;
LAB_0c795686:
        uVar3 = FUN_0c689664((uint)(puVar4 + 4) & 0xfffffff0);
        uVar8 = ((uint)(puVar4 + 4) & 0xfffffff0) >> 1;
LAB_0c795698:
        puVar4 = (uint *)func_0x0c4c8db0(uVar3,puVar10,puVar12);
        puVar14 = puVar12;
        if (puVar15 != (uint *)0xa) {
LAB_0c79565a:
          FUN_0c688864(puStack_4c,(byte *)((int)puVar15 + 1));
        }
        auStack_40 = (undefined1  [4])(uVar8 << 1 | 1);
        puVar12 = puVar14;
        puStack_38 = puVar4;
      }
      goto LAB_0c7955fe;
    }
    goto LAB_0c7955f4;
  }
  goto LAB_0c795616;
LAB_0c795844:
  if ((puVar10 != puVar12) && (iVar5 = FUN_0c130b48(0x2cb434f4), iVar5 != 0)) goto LAB_0c795812;
  puVar10 = puVar4 + 4;
LAB_0c7955a0:
  FUN_0c79479c(param_1,puVar10,auStack_34);
  if (param_4 == 1) {
    (**(code **)(*puVar15 + 0x48))(puVar15,auStack_34);
  }
  else if (param_4 == 2) {
    (**(code **)(*puVar15 + 0x4c))(puVar15,auStack_34);
  }
  else if (param_4 == 0) {
    (**(code **)(*puVar15 + 0x44))(puVar15,auStack_34);
  }
LAB_0c7955c6:
  puVar13 = puVar13 + 8;
  if (*(short *)((int)param_2 + 0xe) != 3) goto LAB_0c79560a;
  puVar12 = (uint *)param_2[2];
  puVar14 = (uint *)*param_2;
  goto LAB_0c79541c;
LAB_0c795812:
  do {
    while( true ) {
      puVar4 = puVar4 + 8;
LAB_0c7957f2:
      puVar10 = puVar15;
      if (puVar14 == puVar4) goto LAB_0c7954f4;
      if (-1 < (int)((uint)*(ushort *)((int)puVar4 + 0xe) << 0x15)) goto LAB_0c7955e8;
      if (-1 < (int)((uint)*(ushort *)((int)puVar4 + 0xe) << 0x13)) break;
      puVar10 = puVar4;
      if (pcVar9 == (char *)(0xd - (uint)*(byte *)((int)puVar4 + 0xd))) goto LAB_0c795844;
    }
  } while (pcVar9 != (char *)*puVar4);
  puVar10 = (uint *)puVar4[2];
  goto LAB_0c795844;
LAB_0c795514:
  puVar4 = (uint *)func_0x0c4c7d80(puVar4,puVar10,puVar14);
  puVar12 = puVar14;
  if (-1 < (int)auStack_40 << 0x1f) {
LAB_0c79550c:
    auStack_40[0] = (char)((int)puVar14 << 1);
    puVar12 = puStack_3c;
  }
  goto LAB_0c795464;
}


