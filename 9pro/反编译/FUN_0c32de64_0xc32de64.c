//  @ 0xc32de64  (thumb)

void FUN_0c32de64(int *param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  ushort *puVar7;
  undefined *puVar8;
  char *pcVar9;
  byte *pbVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  undefined *puVar14;
  char *pcVar15;
  byte *pbVar16;
  ushort uVar17;
  ushort *puVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  undefined *puVar22;
  int iVar23;
  uint unaff_r4;
  ushort *puVar24;
  byte *pbVar25;
  ushort *unaff_r6;
  uint *unaff_r9;
  uint uVar26;
  uint *puVar27;
  ushort *unaff_r11;
  undefined4 *puVar28;
  uint uVar29;
  bool bVar30;
  float fVar31;
  float extraout_s14;
  float fVar32;
  ushort *extraout_s15;
  float fVar33;
  undefined8 uVar34;
  uint in_stack_00000008;
  undefined *in_stack_0000000c;
  undefined *in_stack_00000010;
  undefined1 in_stack_00000014;
  undefined *in_stack_00000018;
  undefined *in_stack_0000001c;
  undefined *in_stack_00000020;
  undefined1 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined *in_stack_0000002c;
  undefined *in_stack_00000030;
  undefined1 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined *in_stack_0000003c;
  undefined *in_stack_00000040;
  undefined1 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined *in_stack_0000004c;
  undefined *in_stack_00000050;
  undefined1 in_stack_00000054;
  undefined4 uStack_30;
  ushort *puStack_2c;
  uint *puStack_28;
  
  uVar34 = FUN_0c3272b0((short)*param_1);
  puVar24 = (ushort *)((ulonglong)uVar34 >> 0x20);
  if ((char)param_3[6] == -0x3f) {
    *(undefined1 *)(param_3 + 6) = 0;
    unaff_r6 = (ushort *)
               func_0x0c46a0d8(*(undefined4 *)((int)uVar34 + 0x10),(int)&uStack_30 + 2,param_3[2]);
    if (unaff_r6 != (ushort *)0x0) {
      func_0x0c070790(*(undefined4 *)param_3);
      param_3[4] = uStack_30._2_2_;
      if (uStack_30._2_2_ == 0) {
        param_3[0] = 0;
        param_3[1] = 0;
      }
      else {
        uVar6 = func_0x0c071170();
        *(undefined4 *)param_3 = uVar6;
        func_0x0c4349f0(uVar6,unaff_r6,uStack_30._2_2_);
      }
    }
  }
  else if ((char)param_3[6] == -3) {
    unaff_r6 = (ushort *)FUN_0c32a4b0(param_3[2]);
    unaff_r11 = (ushort *)0x2902;
    unaff_r9 = (uint *)0x2c6f7ffc;
    for (; unaff_r6 != (ushort *)0x0; unaff_r6 = *(ushort **)(unaff_r6 + -2)) {
      if ((int)((uint)*unaff_r6 << 0x11) < 0) {
        iVar11 = func_0x0c06674e(unaff_r6 + 3,0x2c6f7ffc,0xc);
        if (iVar11 == 0) {
          iVar11 = func_0x0c06674e(unaff_r6 + 10,0x2c6f800a,2);
          if ((iVar11 == 0) && (unaff_r6[9] == 0x2902)) goto LAB_0c32df4c;
          iVar11 = func_0x0c06674e(unaff_r6 + 10,0x2c6f800a,2);
          if (iVar11 == 0) {
            uVar4 = (uint)unaff_r6[9];
            goto LAB_0c32df9c;
          }
        }
      }
      else {
        uVar4 = (uint)(short)unaff_r6[3];
        if (uVar4 == 0x2902) {
LAB_0c32df4c:
          puVar7 = (ushort *)func_0x0c46a0d8(*(undefined4 *)((int)uVar34 + 0x10),0,unaff_r6[1]);
          if ((puVar7 != (ushort *)0x0) && ((*puVar7 & 3) != 0)) {
            *(undefined1 *)(param_3 + 6) = 0;
          }
          break;
        }
LAB_0c32df9c:
        if (uVar4 == 0x2803) break;
      }
    }
  }
  for (iVar11 = *(int *)puVar24; (iVar11 != 0 && (*(ushort *)(iVar11 + 10) <= param_3[5]));
      iVar11 = *(int *)(iVar11 + -4)) {
    if (param_3[5] == *(ushort *)(iVar11 + 10)) {
      func_0x0c070790(param_3 + -2);
      return;
    }
  }
  func_0x0c30e990(puVar24,iVar11,param_3);
  if (((char)puVar24[8] == '\f') && ((char)param_3[6] == '\0')) {
    uVar1 = param_3[4];
    uVar17 = uVar1;
    if (uVar1 < param_3[3]) {
      uVar17 = 7;
    }
    if (uVar1 < param_3[3]) {
      *(char *)(param_3 + 6) = (char)uVar17;
    }
  }
  if ((char)param_3[6] == '\0') {
    puVar27 = *(uint **)puVar24;
    uVar4 = func_0x0c46a6de(puVar27);
    if (uVar4 != puVar24[7]) {
      return;
    }
    piVar5 = (int *)(uint)(byte)puVar24[8];
    if (piVar5 < (int *)0x19) {
      if (piVar5 < (int *)0xe) {
        if (piVar5 == (int *)0x8) {
          uVar4 = (uint)(ushort)puVar27[2];
          uVar19 = puVar24[6] - 4 & 0xffff;
          if (0xfc < uVar19) {
            uVar19 = 0xfd;
          }
          if (uVar4 < uVar19) {
            uVar20 = 1;
            while ((puVar27 = (uint *)puVar27[-1], puVar27 != (uint *)0x0 &&
                   ((ushort)puVar27[2] == uVar4))) {
              uVar20 = uVar20 + 1 & 0xffff;
            }
          }
          else {
            uVar20 = 1;
            uVar4 = uVar19;
          }
          uVar26 = uVar4 + 2 & 0xffff;
          uVar19 = (int)(puVar24[6] - 2) / (int)uVar26 & 0xffff;
          if (uVar20 <= uVar19) {
            uVar19 = uVar20;
          }
          uVar6 = FUN_0c329508((short)(uVar4 + 2) * (short)uVar19 + 2,&puStack_2c);
          *(undefined1 *)puStack_2c = 9;
          *(char *)((int)puStack_2c + 1) = (char)uVar26;
          puVar28 = *(undefined4 **)puVar24;
          puStack_2c = puStack_2c + 1;
          for (; puVar7 = puStack_2c, uVar19 != 0; uVar19 = uVar19 - 1 & 0xffff) {
            *(char *)((int)puStack_2c + 1) = (char)((ushort)*(undefined2 *)(puVar28 + 1) >> 8);
            *(char *)puStack_2c = (char)*(undefined2 *)(puVar28 + 1);
            if (uVar26 != 2) {
              func_0x0c4349f0(puStack_2c + 1,*puVar28);
            }
            puStack_2c = (ushort *)((int)puVar7 + uVar26);
            puVar28 = (undefined4 *)puVar28[-1];
          }
          goto LAB_0c32e0e8;
        }
      }
      else {
        puVar18 = (ushort *)((int)piVar5 + -0xe);
        bVar30 = (ushort *)0x9 < puVar18;
        puVar14 = &UNK_0c32dfdc;
        fVar32 = extraout_s14;
        puVar7 = extraout_s15;
        switch(puVar18) {
        case (ushort *)0x0:
code_r0x0c3ae00e:
          *(ushort **)(puVar18 + (int)puVar14 * 2) = puVar24;
code_r0x0c3ae012:
          *(int *)(param_3 + 6) = *(int *)(param_3 + 6) + 1;
          while( true ) {
            unaff_r9 = unaff_r9 + 4;
            puVar24 = puStack_2c;
code_r0x0c3adc9e:
            if (puVar24 == (ushort *)0x0) break;
            puStack_28 = (uint *)((int)puStack_28 + -1);
            if (puStack_28 == (uint *)0x0) {
              unaff_r9 = (uint *)&stack0x00000058;
              break;
            }
            uVar19 = *unaff_r9;
            *(uint *)(puVar24 + 4) = uVar19;
            uVar4 = unaff_r9[2];
            *(uint *)(puVar24 + 6) = unaff_r9[1];
            *(uint *)(puVar24 + 8) = uVar4;
            uVar4 = unaff_r9[3];
            *(uint *)(puVar24 + 2) = uVar19;
            *(char *)(puVar24 + 10) = (char)uVar4;
            puStack_2c = *(ushort **)puVar24;
            uVar4 = *(uint *)(param_3 + 2);
            if (uVar4 == 0) goto code_r0x0c3adf7c;
            uVar20 = uVar4 - 1;
            if ((uVar4 & uVar20) == 0) {
              uVar19 = uVar19 & uVar20;
            }
            else if (uVar4 <= uVar19) {
              uVar19 = uVar19 - uVar4 * (uVar19 / uVar4);
            }
            piVar5 = *(int **)(*(int *)param_3 + uVar19 * 4);
            if (piVar5 == (int *)0x0) goto code_r0x0c3adf7c;
            piVar5 = (int *)*piVar5;
            while( true ) {
              if (piVar5 == (int *)0x0) goto code_r0x0c3adf7c;
              uVar26 = piVar5[1];
              if ((uVar4 & uVar20) == 0) {
                uVar26 = uVar26 & uVar20;
              }
              else if (uVar4 <= uVar26) {
                uVar26 = uVar26 - uVar4 * (uVar26 / uVar4);
              }
              if (uVar19 != uVar26) goto code_r0x0c3adf7c;
              if (piVar5[2] == *(int *)(puVar24 + 4)) break;
              piVar5 = (int *)*piVar5;
            }
          }
          func_0x0c422c70(puVar24);
code_r0x0c3adcb4:
          puVar27 = (uint *)0x200d6330;
code_r0x0c3ae084:
          puVar21 = unaff_r9;
          unaff_r9 = puVar21 + 4;
          if ((uint *)&stack0x00000058 != puVar21) {
            puVar24 = *(ushort **)(param_3 + 2);
            unaff_r6 = (ushort *)*puVar21;
            if (puVar24 != (ushort *)0x0) {
              uVar4 = (int)puVar24 - 1;
              if (((uint)puVar24 & uVar4) == 0) {
                unaff_r11 = (ushort *)((uint)unaff_r6 & uVar4);
              }
              else {
                unaff_r11 = unaff_r6;
                if (puVar24 <= unaff_r6) {
                  unaff_r11 = (ushort *)
                              ((int)unaff_r6 - (int)puVar24 * ((uint)unaff_r6 / (uint)puVar24));
                }
              }
              piVar5 = *(int **)(*(int *)param_3 + (int)unaff_r11 * 4);
              if (piVar5 != (int *)0x0) {
                for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
                  puVar7 = (ushort *)piVar5[1];
                  if (unaff_r6 != puVar7) {
                    if (((uint)puVar24 & uVar4) == 0) {
                      puVar7 = (ushort *)((uint)puVar7 & uVar4);
                    }
                    else if (puVar24 <= puVar7) {
                      puVar7 = (ushort *)
                               ((int)puVar7 - (int)puVar24 * ((uint)puVar7 / (uint)puVar24));
                    }
                    if (unaff_r11 != puVar7) break;
                  }
                  if (unaff_r6 == (ushort *)piVar5[2]) goto code_r0x0c3ae084;
                }
              }
            }
            puStack_28 = puVar21;
            param_1 = (int *)func_0x0c4916d8(0x18);
            piVar5 = param_1;
            if (param_1 + 2 != (int *)0x0) {
              piVar5 = (int *)*puStack_28;
              uVar4 = puStack_28[1];
              uVar19 = puStack_28[2];
              uVar20 = puStack_28[3];
              param_1[2] = (int)piVar5;
              param_1[3] = uVar4;
              param_1[4] = uVar19;
              param_1[5] = uVar20;
            }
            *param_1 = 0;
            puVar7 = puVar24;
code_r0x0c3ae170:
            fVar32 = *(float *)(param_3 + 8);
            puVar18 = (ushort *)(*(int *)(param_3 + 6) + 1);
code_r0x0c3ae178:
            fVar31 = (float)puVar18;
            fVar33 = (float)puVar7 * fVar32;
            param_1[1] = (int)unaff_r6;
            if ((fVar31 != fVar33 && fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33))) ||
               (puVar24 == (ushort *)0x0)) {
              if (puVar24 < (ushort *)0x3) {
                uVar4 = 0;
              }
              else if (((int)puVar24 - 1U & (uint)puVar24) == 0) {
                uVar4 = 1;
              }
              else {
                uVar4 = 0;
              }
              uVar19 = (uVar4 ^ 1) + (int)puVar24 * 2;
              fVar32 = (float)func_0x0c488238(fVar31 / fVar32,piVar5);
              uVar4 = (uint)(0.0 < fVar32) * (int)fVar32;
              if (uVar4 < uVar19) {
                uVar4 = uVar19;
              }
              func_0x0c37ee90(puVar27,uVar4);
              puVar24 = *(ushort **)(param_3 + 2);
              if (((uint)puVar24 & (int)puVar24 - 1U) == 0) {
                unaff_r11 = (ushort *)((uint)unaff_r6 & (int)puVar24 - 1U);
              }
              else {
                unaff_r11 = unaff_r6;
                if (puVar24 <= unaff_r6) {
                  unaff_r11 = (ushort *)
                              ((int)unaff_r6 - (int)puVar24 * ((uint)unaff_r6 / (uint)puVar24));
                }
              }
            }
            iVar11 = *(int *)param_3;
            piVar5 = *(int **)(iVar11 + (int)unaff_r11 * 4);
            if (piVar5 == (int *)0x0) {
              iVar23 = *(int *)(param_3 + 4);
              *(int **)(param_3 + 4) = param_1;
              *param_1 = iVar23;
              *(undefined4 *)(iVar11 + (int)unaff_r11 * 4) = 0x200d6338;
              if (*param_1 != 0) {
                puVar7 = *(ushort **)(*param_1 + 4);
                if (((uint)puVar24 & (int)puVar24 - 1U) == 0) {
                  puVar7 = (ushort *)((uint)puVar7 & (int)puVar24 - 1U);
                }
                else if (puVar24 <= puVar7) {
                  puVar7 = (ushort *)((int)puVar7 - (int)puVar24 * ((uint)puVar7 / (uint)puVar24));
                }
                *(int **)(*(int *)param_3 + (int)puVar7 * 4) = param_1;
              }
            }
            else {
              *param_1 = *piVar5;
              *piVar5 = (int)param_1;
            }
            *(int *)(param_3 + 6) = *(int *)(param_3 + 6) + 1;
            goto code_r0x0c3ae084;
          }
          func_0x0c0781a8(&stack0xffffffe0,0x2c7464d3,5);
          func_0x0c07813e(&stack0xfffffff8,&stack0xffffffe0);
          in_stack_00000008 = in_stack_00000008 & 0xffffff00;
          func_0x0c0781a8(&stack0xffffffec,0x2c6398c3,4);
          func_0x0c07813e(&stack0x0000000c,&stack0xffffffec);
          in_stack_0000001c = (undefined *)((uint)in_stack_0000001c & 0xffffff00);
          in_stack_00000018 = &UNK_0c428399;
          if (uRam200d6398 == 0) {
            pbVar25 = &stack0xfffffff8;
          }
          else {
            puVar24 = (ushort *)func_0x0c34d40c(0x200d6394);
            puStack_28 = (uint *)0x3;
            pbVar25 = &stack0xfffffff8;
            while (puVar24 != (ushort *)0x0) {
              puStack_28 = (uint *)((int)puStack_28 + -1);
              if (puStack_28 == (uint *)0x0) {
                pbVar25 = (byte *)&stack0x00000020;
                break;
              }
              puVar7 = puVar24 + 4;
              func_0x0c477d7a(puVar7,pbVar25);
              *(undefined4 *)(puVar24 + 10) = *(undefined4 *)(pbVar25 + 0xc);
              *(byte *)(puVar24 + 0xc) = pbVar25[0x10];
              puStack_2c = *(ushort **)puVar24;
              uVar19 = func_0x0c434d3e(puVar7);
              *(uint *)(puVar24 + 2) = uVar19;
              uVar4 = uRam200d6398;
              if (uRam200d6398 == 0) {
code_r0x0c3ae338:
                fVar32 = (float)(iRam200d63a0 + 1);
                fVar31 = (float)uVar4 * fRam200d63a4;
                if ((fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) ||
                   (uVar4 == 0)) {
                  if (uVar4 < 3) {
                    uVar19 = 0;
                  }
                  else if ((uVar4 - 1 & uVar4) == 0) {
                    uVar19 = 1;
                  }
                  else {
                    uVar19 = 0;
                  }
                  uVar19 = (uVar19 ^ 1) + uVar4 * 2;
                  fVar32 = (float)func_0x0c488238(fVar32 / fRam200d63a4);
                  uVar4 = (uint)(0.0 < fVar32) * (int)fVar32;
                  if (uVar4 < uVar19) {
                    uVar4 = uVar19;
                  }
                  func_0x0c34ff16(0x200d6394,uVar4);
                }
                uVar4 = uRam200d6398;
                uVar19 = *(uint *)(puVar24 + 2);
                uVar26 = uRam200d6398 - 1;
                uVar20 = uRam200d6398 & uVar26;
                if (uVar20 == 0) {
                  uVar19 = uVar19 & uVar26;
                }
                else if (uRam200d6398 <= uVar19) {
                  uVar19 = uVar19 - uRam200d6398 * (uVar19 / uRam200d6398);
                }
                puVar28 = *(undefined4 **)(iRam200d6394 + uVar19 * 4);
                if (puVar28 == (undefined4 *)0x0) {
                  *(ushort **)puVar24 = puRam200d639c;
                  puRam200d639c = puVar24;
                  *(undefined4 *)(iRam200d6394 + uVar19 * 4) = 0x200d639c;
                  if (*(int *)puVar24 != 0) {
                    uVar19 = *(uint *)(*(int *)puVar24 + 4);
                    if (uVar20 == 0) {
                      uVar19 = uVar19 & uVar26;
                    }
                    else if (uVar4 <= uVar19) {
                      uVar19 = uVar19 - uVar4 * (uVar19 / uVar4);
                    }
                    *(ushort **)(iRam200d6394 + uVar19 * 4) = puVar24;
                  }
                }
                else {
                  *(undefined4 *)puVar24 = *puVar28;
                  *puVar28 = puVar24;
                }
                iRam200d63a0 = iRam200d63a0 + 1;
              }
              else {
                uVar20 = uRam200d6398 - 1;
                uStack_30 = uRam200d6398 & uVar20;
                if (uStack_30 == 0) {
                  uVar19 = uVar19 & uVar20;
                }
                else if (uRam200d6398 <= uVar19) {
                  uVar19 = uVar19 - uRam200d6398 * (uVar19 / uRam200d6398);
                }
                piVar5 = *(int **)(iRam200d6394 + uVar19 * 4);
                if (piVar5 == (int *)0x0) goto code_r0x0c3ae338;
                piVar5 = (int *)*piVar5;
                while( true ) {
                  if (piVar5 == (int *)0x0) goto code_r0x0c3ae338;
                  uVar26 = piVar5[1];
                  if (uStack_30 == 0) {
                    uVar26 = uVar26 & uVar20;
                  }
                  else if (uVar4 <= uVar26) {
                    uVar26 = uVar26 - uVar4 * (uVar26 / uVar4);
                  }
                  if (uVar19 != uVar26) goto code_r0x0c3ae338;
                  bVar2 = *(byte *)(piVar5 + 2);
                  if ((bVar2 & 1) == 0) {
                    uVar26 = (uint)(bVar2 >> 1);
                  }
                  else {
                    uVar26 = piVar5[3];
                  }
                  bVar3 = (byte)*puVar7;
                  if ((bVar3 & 1) == 0) {
                    uVar29 = (uint)(bVar3 >> 1);
                  }
                  else {
                    uVar29 = *(uint *)(puVar24 + 6);
                  }
                  if (uVar29 == uVar26) break;
code_r0x0c3ae324:
                  piVar5 = (int *)*piVar5;
                }
                if ((bVar2 & 1) == 0) {
                  pcVar9 = (char *)((int)piVar5 + 9);
                }
                else {
                  pcVar9 = (char *)piVar5[4];
                }
                iVar11 = (int)puVar24 + 9;
                if ((bVar3 & 1) != 0) {
                  iVar11 = *(int *)(puVar24 + 8);
                }
                if ((bVar2 & 1) != 0) {
                  iVar11 = func_0x0c06ee02();
                  if (iVar11 == 0) goto code_r0x0c3ae31e;
                  goto code_r0x0c3ae324;
                }
                pcVar12 = (char *)(iVar11 + -1);
                pcVar15 = pcVar9 + uVar26;
                for (; pcVar9 != pcVar15; pcVar9 = pcVar9 + 1) {
                  pcVar12 = pcVar12 + 1;
                  if (*pcVar9 != *pcVar12) goto code_r0x0c3ae324;
                }
              }
code_r0x0c3ae31e:
              pbVar25 = pbVar25 + 0x14;
              puVar24 = puStack_2c;
            }
            func_0x0c434d1e(puVar24);
          }
          do {
            if ((undefined **)pbVar25 == &stack0x00000020) {
              func_0x0c0761d8(&stack0x0000000c);
              func_0x0c0761d8(&stack0xfffffff8);
              func_0x0c0761d8(&stack0xffffffec);
              func_0x0c0761d8(&stack0xffffffe0);
              func_0x0c07813e(&stack0xfffffff8,0x200d647c);
              func_0x0c380c06(&stack0xfffffff8,0x200d6160,0x200d5980);
              func_0x0c0761d8(&stack0xfffffff8);
              func_0x0c07813e(&stack0xfffffff8,0x200d647c);
              func_0x0c380c06(&stack0xfffffff8,0x200d6330,0x200d5980);
              func_0x0c0761d8(&stack0xfffffff8);
              func_0x0c07813e(&stack0xfffffff8,0x200d647c);
              func_0x0c380ec0(&stack0xfffffff8,0x200d6394,0x200d59a0);
              func_0x0c0761d8(&stack0xfffffff8);
              return;
            }
            uVar19 = func_0x0c434d3e(pbVar25);
            uVar4 = uRam200d6398;
            if (uRam200d6398 == 0) {
code_r0x0c3ae586:
              puVar24 = (ushort *)func_0x0c4916d8(0x1c);
              if (puVar24 + 4 != (ushort *)0x0) {
                func_0x0c47257c(puVar24 + 4,pbVar25);
              }
              puVar24[0] = 0;
              fVar32 = fRam200d63a4;
              puVar24[1] = 0;
              fVar31 = (float)(iRam200d63a0 + 1);
              fVar33 = (float)uVar4 * fRam200d63a4;
              *(uint *)(puVar24 + 2) = uVar19;
              if ((fVar31 != fVar33 && fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33))) ||
                 (uVar4 == 0)) {
                if (uVar4 < 3) {
                  uVar20 = 0;
                }
                else if ((uVar4 - 1 & uVar4) == 0) {
                  uVar20 = 1;
                }
                else {
                  uVar20 = 0;
                }
                uVar20 = (uVar20 ^ 1) + uVar4 * 2;
                fVar32 = (float)func_0x0c488238(fVar31 / fVar32);
                uVar4 = (uint)(0.0 < fVar32) * (int)fVar32;
                if (uVar4 < uVar20) {
                  uVar4 = uVar20;
                }
                func_0x0c34ff16(0x200d6394,uVar4);
                uVar4 = uRam200d6398;
                if ((uRam200d6398 & uRam200d6398 - 1) == 0) {
                  unaff_r4 = uRam200d6398 - 1 & uVar19;
                }
                else {
                  unaff_r4 = uVar19;
                  if (uRam200d6398 <= uVar19) {
                    unaff_r4 = uVar19 - uRam200d6398 * (uVar19 / uRam200d6398);
                  }
                }
              }
              iVar11 = iRam200d6394;
              puVar28 = *(undefined4 **)(iRam200d6394 + unaff_r4 * 4);
              if (puVar28 == (undefined4 *)0x0) {
                *(ushort **)puVar24 = puRam200d639c;
                puRam200d639c = puVar24;
                *(undefined4 *)(iVar11 + unaff_r4 * 4) = 0x200d639c;
                if (*(int *)puVar24 != 0) {
                  uVar19 = *(uint *)(*(int *)puVar24 + 4);
                  if ((uVar4 & uVar4 - 1) == 0) {
                    uVar19 = uVar19 & uVar4 - 1;
                  }
                  else if (uVar4 <= uVar19) {
                    uVar19 = uVar19 - uVar4 * (uVar19 / uVar4);
                  }
                  *(ushort **)(iRam200d6394 + uVar19 * 4) = puVar24;
                }
              }
              else {
                *(undefined4 *)puVar24 = *puVar28;
                *puVar28 = puVar24;
              }
              iRam200d63a0 = iRam200d63a0 + 1;
            }
            else {
              uVar20 = uRam200d6398 - 1;
              puStack_28 = (uint *)(uRam200d6398 & uVar20);
              if (puStack_28 == (uint *)0x0) {
                unaff_r4 = uVar19 & uVar20;
              }
              else {
                unaff_r4 = uVar19;
                if (uRam200d6398 <= uVar19) {
                  unaff_r4 = uVar19 - uRam200d6398 * (uVar19 / uRam200d6398);
                }
              }
              piVar5 = *(int **)(iRam200d6394 + unaff_r4 * 4);
              if (piVar5 == (int *)0x0) goto code_r0x0c3ae586;
              piVar5 = (int *)*piVar5;
              while( true ) {
                if (piVar5 == (int *)0x0) goto code_r0x0c3ae586;
                uVar26 = piVar5[1];
                if (uVar19 != uVar26) {
                  if (puStack_28 == (uint *)0x0) {
                    uVar26 = uVar26 & uVar20;
                  }
                  else if (uVar4 <= uVar26) {
                    uVar26 = uVar26 - uVar4 * (uVar26 / uVar4);
                  }
                  if (unaff_r4 != uVar26) goto code_r0x0c3ae586;
                }
                bVar2 = *(byte *)(piVar5 + 2);
                if ((bVar2 & 1) == 0) {
                  uVar26 = (uint)(bVar2 >> 1);
                }
                else {
                  uVar26 = piVar5[3];
                }
                bVar3 = *pbVar25;
                if ((bVar3 & 1) == 0) {
                  uVar29 = (uint)(bVar3 >> 1);
                }
                else {
                  uVar29 = *(uint *)(pbVar25 + 4);
                }
                if (uVar26 == uVar29) break;
code_r0x0c3ae572:
                piVar5 = (int *)*piVar5;
              }
              if ((bVar2 & 1) == 0) {
                pbVar10 = (byte *)((int)piVar5 + 9);
              }
              else {
                pbVar10 = (byte *)piVar5[4];
              }
              pbVar13 = pbVar25 + 1;
              if ((bVar3 & 1) != 0) {
                pbVar13 = *(byte **)(pbVar25 + 8);
              }
              if ((bVar2 & 1) != 0) {
                iVar11 = func_0x0c06ee02();
                if (iVar11 == 0) goto code_r0x0c3ae4e6;
                goto code_r0x0c3ae572;
              }
              pbVar13 = pbVar13 + -1;
              pbVar16 = pbVar10 + uVar26;
              for (; pbVar10 != pbVar16; pbVar10 = pbVar10 + 1) {
                pbVar13 = pbVar13 + 1;
                if (*pbVar10 != *pbVar13) goto code_r0x0c3ae572;
              }
            }
code_r0x0c3ae4e6:
            pbVar25 = pbVar25 + 0x14;
          } while( true );
        case (ushort *)0x1:
        case (ushort *)0x2:
        case (ushort *)0x3:
        case (ushort *)0x5:
        case (ushort *)0x6:
        case (ushort *)0x7:
        case (ushort *)0x9:
code_r0x0c3aded4:
          if (bVar30) {
            puVar18 = (ushort *)((int)puVar18 - (int)param_3 * ((uint)puVar18 / (uint)param_3));
          }
          do {
            *(uint **)(*(int *)puVar24 + (int)puVar18 * 4) = unaff_r9;
code_r0x0c3adeb6:
            do {
              *(int *)(puVar24 + 6) = *(int *)(puVar24 + 6) + 1;
              while( true ) {
                puVar21 = puVar27;
                puVar27 = puVar21 + 4;
                if (&stack0x00000008 == puVar21) {
                  in_stack_00000008 = 0x2765;
                  in_stack_0000000c = &UNK_0c42b31d;
                  in_stack_00000010 = &UNK_0c4280ad;
                  in_stack_00000018 = (undefined *)0x2751;
                  in_stack_0000001c = &UNK_0c42b337;
                  in_stack_00000020 = &UNK_0c428105;
                  in_stack_00000028 = 0x2737;
                  in_stack_0000002c = &UNK_0c42b351;
                  in_stack_00000030 = &UNK_0c427fa7;
                  in_stack_00000038 = 0x2717;
                  in_stack_0000003c = &UNK_0c42815d;
                  param_3 = (ushort *)0x200d6330;
                  in_stack_00000040 = &UNK_0c4281b9;
                  in_stack_00000048 = 0x2755;
                  in_stack_00000014 = 2;
                  in_stack_00000024 = 2;
                  in_stack_00000034 = 2;
                  in_stack_00000044 = 2;
                  in_stack_0000004c = &UNK_0c427cc5;
                  in_stack_00000054 = 2;
                  in_stack_00000050 = &UNK_0c42761d;
                  if (iRam200d6334 != 0) {
                    puVar24 = (ushort *)func_0x0c34d40c(0x200d6330);
                    puStack_28 = (uint *)0x7;
                    unaff_r9 = (uint *)&stack0xfffffff8;
                    goto code_r0x0c3adc9e;
                  }
                  unaff_r9 = (uint *)&stack0xfffffff8;
                  goto code_r0x0c3adcb4;
                }
                param_3 = *(ushort **)(puVar24 + 2);
                puVar7 = (ushort *)*puVar21;
                if (param_3 == (ushort *)0x0) break;
                uVar4 = (int)param_3 - 1;
                if (((uint)param_3 & uVar4) == 0) {
                  unaff_r6 = (ushort *)((uint)puVar7 & uVar4);
                }
                else {
                  unaff_r6 = puVar7;
                  if (param_3 <= puVar7) {
                    unaff_r6 = (ushort *)
                               ((int)puVar7 - (int)param_3 * ((uint)puVar7 / (uint)param_3));
                  }
                }
                piVar5 = *(int **)(*(int *)puVar24 + (int)unaff_r6 * 4);
                if (piVar5 == (int *)0x0) break;
                piVar5 = (int *)*piVar5;
                while( true ) {
                  if (piVar5 == (int *)0x0) goto code_r0x0c3addfc;
                  puVar18 = (ushort *)piVar5[1];
                  if (puVar7 != puVar18) {
                    if (((uint)param_3 & uVar4) == 0) {
                      puVar18 = (ushort *)((uint)puVar18 & uVar4);
                    }
                    else if (param_3 <= puVar18) {
                      puVar18 = (ushort *)
                                ((int)puVar18 - (int)param_3 * ((uint)puVar18 / (uint)param_3));
                    }
                    if (unaff_r6 != puVar18) goto code_r0x0c3addfc;
                  }
                  if (puVar7 == (ushort *)piVar5[2]) break;
                  piVar5 = (int *)*piVar5;
                }
              }
code_r0x0c3addfc:
              puStack_28 = puVar21;
              unaff_r9 = (uint *)func_0x0c4916d8(0x18);
              if (unaff_r9 + 2 != (uint *)0x0) {
                uVar4 = puStack_28[1];
                uVar19 = puStack_28[2];
                uVar20 = puStack_28[3];
                unaff_r9[2] = *puStack_28;
                unaff_r9[3] = uVar4;
                unaff_r9[4] = uVar19;
                unaff_r9[5] = uVar20;
              }
              *unaff_r9 = 0;
              fVar31 = *(float *)(puVar24 + 8);
              fVar32 = (float)(*(int *)(puVar24 + 6) + 1);
              fVar33 = (float)param_3 * fVar31;
              unaff_r9[1] = (uint)puVar7;
              if ((fVar32 != fVar33 && fVar32 < fVar33 == (NAN(fVar32) || NAN(fVar33))) ||
                 (param_3 == (ushort *)0x0)) {
                if (param_3 < (ushort *)0x3) {
                  uVar4 = 0;
                }
                else if (((int)param_3 - 1U & (uint)param_3) == 0) {
                  uVar4 = 1;
                }
                else {
                  uVar4 = 0;
                }
                uVar19 = (uVar4 ^ 1) + (int)param_3 * 2;
                fVar32 = (float)func_0x0c488238(fVar32 / fVar31);
                uVar4 = (uint)(0.0 < fVar32) * (int)fVar32;
                if (uVar4 < uVar19) {
                  uVar4 = uVar19;
                }
                func_0x0c37ee90(0x200d6160,uVar4);
                param_3 = *(ushort **)(puVar24 + 2);
                if (((uint)param_3 & (int)param_3 - 1U) == 0) {
                  unaff_r6 = (ushort *)((uint)puVar7 & (int)param_3 - 1U);
                }
                else {
                  unaff_r6 = puVar7;
                  if (param_3 <= puVar7) {
                    unaff_r6 = (ushort *)
                               ((int)puVar7 - (int)param_3 * ((uint)puVar7 / (uint)param_3));
                  }
                }
              }
              iVar11 = *(int *)puVar24;
              puVar21 = *(uint **)(iVar11 + (int)unaff_r6 * 4);
              if (puVar21 != (uint *)0x0) {
                *unaff_r9 = *puVar21;
                *puVar21 = (uint)unaff_r9;
                goto code_r0x0c3adeb6;
              }
              uVar4 = *(uint *)(puVar24 + 4);
              *(uint **)(puVar24 + 4) = unaff_r9;
              *unaff_r9 = uVar4;
              *(undefined4 *)(iVar11 + (int)unaff_r6 * 4) = 0x200d6168;
            } while (*unaff_r9 == 0);
            puVar18 = *(ushort **)(*unaff_r9 + 4);
            if (((uint)param_3 & (int)param_3 - 1U) != 0) goto code_r0x0c3aded2;
            puVar18 = (ushort *)((uint)puVar18 & (int)param_3 - 1U);
          } while( true );
        case (ushort *)0x4:
        case (ushort *)0xa:
          puVar7 = extraout_s15;
          goto code_r0x0c3ae170;
        case (ushort *)0x8:
          goto code_r0x0c3ae178;
        }
      }
    }
    else if (piVar5 == (int *)0x20) {
      uVar4 = 1;
      for (; puVar27 != (uint *)0x0; puVar27 = (uint *)puVar27[-1]) {
        uVar4 = uVar4 + (ushort)puVar27[2] + 2;
        uVar19 = (uint)puVar24[6];
        if ((uVar19 < uVar4) &&
           (uVar20 = uVar4 - (ushort)puVar27[2], uVar4 = uVar19, uVar19 < uVar20)) {
          uVar4 = uVar20 - 2;
        }
      }
      uVar6 = FUN_0c329508(uVar4 & 0xffff,&puStack_2c);
      *(char *)puStack_2c = (char)puVar24[8] + '\x01';
      puVar28 = *(undefined4 **)puVar24;
      uVar4 = uVar4 - 1;
      puStack_2c = (ushort *)((int)puStack_2c + 1);
      while (uVar4 != 0) {
        if ((char)puVar24[8] == ' ') {
          *(char *)((int)puStack_2c + 1) = (char)((ushort)*(undefined2 *)(puVar28 + 2) >> 8);
          uVar4 = uVar4 - 2;
          *(char *)puStack_2c = (char)*(undefined2 *)(puVar28 + 2);
          puStack_2c = puStack_2c + 1;
        }
        puVar7 = puStack_2c;
        uVar19 = (uint)*(ushort *)(puVar28 + 2);
        if (uVar4 <= *(ushort *)(puVar28 + 2)) {
          uVar19 = uVar4;
        }
        if (uVar19 != 0) {
          func_0x0c4349f0(puStack_2c,*puVar28,uVar19);
          puStack_2c = (ushort *)((int)puVar7 + uVar19);
          uVar4 = uVar4 - uVar19;
        }
        puVar28 = (undefined4 *)puVar28[-1];
      }
      goto LAB_0c32e0e8;
    }
    uVar6 = FUN_0c32954c((int)piVar5 + 1U & 0xff,puVar24[6],(uint)param_3[3] + *(int *)param_3,
                         (uint)param_3[4] - (uint)param_3[3] & 0xffff);
  }
  else {
    uVar6 = FUN_0c329522((char)puVar24[8],param_3[2]);
  }
LAB_0c32e0e8:
  FUN_0c3288a6(param_1,uVar6);
  swipeTo(puVar24);
  return;
code_r0x0c3aded2:
  bVar30 = param_3 <= puVar18;
  goto code_r0x0c3aded4;
code_r0x0c3adf7c:
  fVar32 = (float)(*(int *)(param_3 + 6) + 1);
  fVar31 = (float)uVar4 * *(float *)(param_3 + 8);
  if ((fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31))) || (uVar4 == 0)) {
    if (uVar4 < 3) {
      uVar19 = 0;
    }
    else if ((uVar4 - 1 & uVar4) == 0) {
      uVar19 = 1;
    }
    else {
      uVar19 = 0;
    }
    uVar19 = (uVar19 ^ 1) + uVar4 * 2;
    fVar32 = (float)func_0x0c488238(fVar32 / *(float *)(param_3 + 8));
    uVar4 = (uint)(0.0 < fVar32) * (int)fVar32;
    if (uVar4 < uVar19) {
      uVar4 = uVar19;
    }
    func_0x0c37ee90(param_3,uVar4);
  }
  puVar22 = *(undefined **)(param_3 + 2);
  puVar14 = *(undefined **)(puVar24 + 2);
  puVar8 = puVar22 + -1;
  if (((uint)puVar22 & (uint)puVar8) == 0) {
    puVar14 = (undefined *)((uint)puVar14 & (uint)puVar8);
  }
  else if (puVar22 <= puVar14) {
    puVar14 = puVar14 + -((int)puVar22 * ((uint)puVar14 / (uint)puVar22));
  }
  puVar28 = *(undefined4 **)(*(int *)param_3 + (int)puVar14 * 4);
  if (puVar28 != (undefined4 *)0x0) {
    *(undefined4 *)puVar24 = *puVar28;
    *puVar28 = puVar24;
    goto code_r0x0c3ae012;
  }
  *(undefined4 *)puVar24 = *(undefined4 *)(param_3 + 4);
  *(ushort **)(param_3 + 4) = puVar24;
  *(undefined4 *)(*(int *)param_3 + (int)puVar14 * 4) = 0x200d6338;
  if (*(int *)puVar24 != 0) goto code_r0x0c3ae002;
  goto code_r0x0c3ae012;
code_r0x0c3ae002:
  puVar14 = *(undefined **)(*(int *)puVar24 + 4);
  if (((uint)puVar22 & (uint)puVar8) == 0) {
    puVar14 = (undefined *)((uint)puVar14 & (uint)puVar8);
  }
  else if (puVar22 <= puVar14) {
    puVar14 = puVar14 + -((int)puVar22 * ((uint)puVar14 / (uint)puVar22));
  }
  puVar18 = *(ushort **)param_3;
  goto code_r0x0c3ae00e;
}


