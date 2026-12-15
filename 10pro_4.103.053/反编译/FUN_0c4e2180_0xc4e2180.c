// FUN_0c4e2180 @ 0xc4e2180  (thumb)

uint * FUN_0c4e2180(int *param_1,int *param_2)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  byte *pbVar12;
  uint *puVar13;
  char *pcVar14;
  int *piVar15;
  uint unaff_r9;
  uint *unaff_r10;
  int in_r12;
  uint uVar16;
  uint auStack_60 [2];
  uint *puStack_58;
  undefined2 uStack_54;
  ushort uStack_52;
  uint auStack_50 [2];
  uint *puStack_48;
  undefined2 uStack_44;
  ushort uStack_42;
  uint auStack_40 [2];
  uint *puStack_38;
  undefined2 uStack_34;
  ushort uStack_32;
  int aiStack_30 [2];
  int *piStack_28;
  undefined2 uStack_24;
  ushort uStack_22;
  
  piVar15 = (int *)*param_1;
  if ((piVar15 == (int *)0x0) || (pbVar12 = (byte *)*param_2, (byte *)param_2[1] == pbVar12)) {
    return (uint *)0x0;
  }
  if ((int)((uint)*pbVar12 << 0x1f) < 0) {
    puVar13 = *(uint **)(pbVar12 + 8);
  }
  else {
    puVar13 = (uint *)(pbVar12 + 1);
  }
  auStack_60[0] = (uint)(byte)*puVar13;
  puVar9 = puVar13;
  if (auStack_60[0] != 0) {
    do {
      puVar9 = (uint *)((int)puVar9 + 1);
    } while (*(byte *)puVar9 != 0);
    auStack_60[0] = (int)puVar9 - (int)puVar13;
  }
  uStack_54 = 0;
  uStack_52 = 0x405;
  auStack_60[1] = 0;
  puStack_58 = puVar13;
  if (*(short *)((int)piVar15 + 0xe) != 3) goto LAB_0c4e226a;
  puVar9 = (uint *)piVar15[2];
  sVar3 = 3;
  puVar13 = puVar9;
  do {
    if (puVar13 == puVar9 + *piVar15 * 8) goto LAB_0c4e2276;
    if (-1 < (int)((uint)uStack_52 << 0x15)) goto LAB_0c4e2252;
    uVar6 = (uint)*(ushort *)((int)puVar13 + 0xe);
    if (-1 < (int)(uVar6 << 0x15)) goto LAB_0c4e225e;
    uVar10 = uStack_52 & 0x1000;
    if ((uStack_52 & 0x1000) == 0) {
      uVar16 = auStack_60[0];
      if ((int)(uVar6 << 0x13) < 0) goto LAB_0c4e221a;
      uVar10 = *puVar13;
      puVar9 = puStack_58;
      if (auStack_60[0] != uVar10) goto LAB_0c4e2224;
    }
    else {
      uVar16 = 0xd - uStack_54._1_1_;
      if ((int)(uVar6 << 0x13) < 0) {
LAB_0c4e221a:
        puVar7 = puVar13;
        if (0xd - *(byte *)((int)puVar13 + 0xd) == uVar16) goto LAB_0c4e2246;
        goto LAB_0c4e2224;
      }
      uVar10 = *puVar13;
      puVar9 = auStack_60;
      if (0xd - uStack_54._1_1_ != uVar10) goto LAB_0c4e2224;
    }
    puVar7 = (uint *)puVar13[2];
LAB_0c4e2202:
    if (puVar9 == puVar7) goto LAB_0c4e2276;
    iVar4 = FUN_0ca4ed90();
    if (iVar4 == 0) {
      if (*(short *)((int)piVar15 + 0xe) == 3) goto LAB_0c4e2276;
LAB_0c4e2436:
      puVar9 = (uint *)0x0;
      uVar6 = FUN_0ca3dfe4(0x2cc09220,0x437);
LAB_0c4e2442:
      puVar7 = puVar13;
      puVar11 = auStack_50;
LAB_0c4e23f4:
      if (puVar7 == puVar11) goto LAB_0c4e22fc;
      iVar4 = FUN_0ca4ed90(puVar11,puVar7,uVar6);
      uVar10 = (uint)*(ushort *)((int)piVar15 + 0xe);
      if (iVar4 == 0) {
        if (uVar10 == 3) {
          puVar9 = (uint *)piVar15[2];
          in_r12 = *piVar15;
          goto LAB_0c4e22fc;
        }
      }
      else {
        puVar13 = puVar13 + 8;
        if (uVar10 == 3) {
          puVar9 = (uint *)piVar15[2];
          in_r12 = *piVar15;
          do {
            if (puVar13 != puVar9 + in_r12 * 8) {
              do {
                if (-1 < (int)((uint)uStack_42 << 0x15)) goto LAB_0c4e2252;
                uVar10 = (uint)*(ushort *)((int)puVar13 + 0xe);
                if (-1 < (int)(uVar10 << 0x15)) goto LAB_0c4e225e;
                puVar11 = puStack_48;
                if ((uStack_42 & 0x1000) == 0) {
                  uVar6 = auStack_50[0];
                  if ((int)(uVar10 << 0x13) < 0) goto LAB_0c4e241a;
                  if (*puVar13 == auStack_50[0]) goto LAB_0c4e23f2;
                }
                else {
                  uVar6 = 0xd - uStack_44._1_1_;
                  if ((int)(uVar10 << 0x13) < 0) {
LAB_0c4e241a:
                    if (0xd - *(byte *)((int)puVar13 + 0xd) == uVar6) {
                      puVar7 = puVar13;
                      if ((uStack_42 & 0x1000) != 0) goto LAB_0c4e2442;
                      goto LAB_0c4e23f4;
                    }
                  }
                  else if (uVar6 == *puVar13) {
                    puVar11 = auStack_50;
LAB_0c4e23f2:
                    puVar7 = (uint *)puVar13[2];
                    goto LAB_0c4e23f4;
                  }
                }
                puVar13 = puVar13 + 8;
              } while (puVar13 != puVar9 + in_r12 * 8);
            }
LAB_0c4e22fc:
            if (puVar13 == puVar9 + in_r12 * 8) goto LAB_0c4e254c;
            iVar4 = *param_2;
            if (0xc < (uint)(param_2[1] - iVar4)) {
              piVar15 = (int *)0x1;
            }
            puVar13 = puVar13 + 4;
            if ((uint)(param_2[1] - iVar4) < 0xd) {
              return puVar13;
            }
LAB_0c4e2318:
            unaff_r9 = (int)piVar15 * 3;
            param_1 = (int *)((int)piVar15 * 0xc);
            if (*(short *)((int)puVar13 + 0xe) != 3) {
LAB_0c4e23b6:
              if ((int)((uint)*(byte *)(iVar4 + (int)param_1) << 0x1f) < 0) {
                pcVar14 = *(char **)((int)param_1 + iVar4 + 8);
              }
              else {
                pcVar14 = (char *)((int)param_1 + iVar4 + 1);
              }
              FUN_0ca4ef40(4,0,0x2cc21b14,0x2cc21b08,0x14a,pcVar14);
              return (uint *)0x0;
            }
            if ((int)((uint)*(byte *)(iVar4 + (int)piVar15 * 0xc) << 0x1f) < 0) {
              puStack_38 = *(uint **)((int)param_1 + iVar4 + 8);
            }
            else {
              puStack_38 = (uint *)((int)param_1 + iVar4 + 1);
            }
            auStack_40[0] = (uint)(byte)*puStack_38;
            puVar9 = puStack_38;
            if (auStack_40[0] != 0) {
              do {
                puVar9 = (uint *)((int)puVar9 + 1);
              } while (*(byte *)puVar9 != 0);
              auStack_40[0] = (int)puVar9 - (int)puStack_38;
            }
            uStack_32 = 0x405;
            uStack_34 = 0;
            auStack_40[1] = 0;
            if (*(short *)((int)puVar13 + 0xe) == 3) {
              unaff_r10 = (uint *)puVar13[2];
              uVar10 = 3;
              if (unaff_r10 == unaff_r10 + *puVar13 * 8) goto LAB_0c4e249a;
LAB_0c4e236a:
              if ((int)((uint)uStack_32 << 0x15) < 0) {
                uVar6 = (uint)*(ushort *)((int)unaff_r10 + 0xe);
                if ((int)(uVar6 << 0x15) < 0) {
                  puVar9 = puStack_38;
                  if ((uStack_32 & 0x1000) == 0) {
                    uVar16 = auStack_40[0];
                    if (-1 < (int)(uVar6 << 0x13)) {
                      if (*unaff_r10 == auStack_40[0]) goto LAB_0c4e2484;
                      goto LAB_0c4e2398;
                    }
                  }
                  else {
                    uVar16 = 0xd - uStack_34._1_1_;
                    if (-1 < (int)(uVar6 << 0x13)) {
                      if (*unaff_r10 == 0xd - uStack_34._1_1_) {
                        puVar9 = auStack_40;
LAB_0c4e2484:
                        puVar7 = (uint *)unaff_r10[2];
                        goto LAB_0c4e2488;
                      }
                      goto LAB_0c4e2398;
                    }
                  }
                  if (0xd - *(byte *)((int)unaff_r10 + 0xd) == uVar16) {
                    puVar7 = unaff_r10;
                    if ((uStack_32 & 0x1000) != 0) goto LAB_0c4e2558;
                    goto LAB_0c4e2488;
                  }
LAB_0c4e2398:
                  unaff_r10 = unaff_r10 + 8;
                  if (uVar10 != 3) break;
                  if (unaff_r10 == (uint *)(puVar13[2] + *puVar13 * 0x20)) {
LAB_0c4e249a:
                    iVar4 = *param_2;
                    if (unaff_r10 != (uint *)(puVar13[2] + *puVar13 * 0x20)) {
                      if ((*(byte *)(iVar4 + unaff_r9 * 4) & 1) == 0) {
                        piStack_28 = (int *)((int)param_1 + iVar4 + 1);
                      }
                      else {
                        piStack_28 = *(int **)((int)param_1 + iVar4 + 8);
                      }
                      cVar1 = (char)*piStack_28;
                      piVar5 = piStack_28;
                      while (cVar1 != '\0') {
                        piVar5 = (int *)((int)piVar5 + 1);
                        cVar1 = *(char *)piVar5;
                      }
                      aiStack_30[0] = (int)piVar5 - (int)piStack_28;
                      uStack_22 = 0x405;
                      uStack_24 = 0;
                      aiStack_30[1] = 0;
                      if (*(short *)((int)puVar13 + 0xe) == 3) {
                        param_1 = (int *)puVar13[2];
                        uVar10 = 3;
                        do {
                          if (uVar10 != 3) goto LAB_0c4e223a;
                          uVar16 = *puVar13;
                          uVar6 = puVar13[2];
                          if (param_1 == (int *)(uVar6 + uVar16 * 0x20)) goto LAB_0c4e2598;
                          if (-1 < (int)((uint)uStack_22 << 0x15)) goto LAB_0c4e2252;
                          uVar2 = *(ushort *)((int)param_1 + 0xe);
                          if ((uVar2 & 0x400) == 0) goto LAB_0c4e225e;
                          unaff_r9 = uStack_22 & 0x1000;
                          in_r12 = aiStack_30[0];
                          if ((uStack_22 & 0x1000) != 0) {
                            in_r12 = 0xd - (uint)uStack_24._1_1_;
                          }
                          if ((uVar2 & 0x1000) == 0) {
                            iVar4 = *param_1;
                          }
                          else {
                            iVar4 = 0xd - (uint)*(byte *)((int)param_1 + 0xd);
                          }
                          if (in_r12 == iVar4) {
                            piVar5 = piStack_28;
                            if ((uStack_22 & 0x1000) != 0) {
                              piVar5 = aiStack_30;
                            }
                            piVar8 = param_1;
                            if ((uVar2 & 0x1000) == 0) {
                              piVar8 = (int *)param_1[2];
                            }
                            if (piVar5 == piVar8) goto LAB_0c4e2598;
                            iVar4 = FUN_0ca4ed90(piVar5,piVar8,in_r12);
                            uVar10 = (uint)*(ushort *)((int)puVar13 + 0xe);
                            if (iVar4 == 0) goto code_r0x0c4e258c;
                          }
                          param_1 = param_1 + 8;
                        } while( true );
                      }
                      goto LAB_0c4e226a;
                    }
                    goto LAB_0c4e23b6;
                  }
                  goto LAB_0c4e236a;
                }
                goto LAB_0c4e225e;
              }
LAB_0c4e2252:
              FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c4e225e:
              FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
            }
LAB_0c4e226a:
            do {
              FUN_0ca3dfe4(0x2cc09220,0x483,0);
LAB_0c4e2276:
              if (puVar13 == (uint *)(piVar15[2] + *piVar15 * 0x20)) {
                return (uint *)0x0;
              }
              pbVar12 = (byte *)*param_2;
              piVar15 = (int *)*param_1;
              if ((int)((uint)*pbVar12 << 0x1f) < 0) {
                puStack_48 = *(uint **)(pbVar12 + 8);
              }
              else {
                puStack_48 = (uint *)(pbVar12 + 1);
              }
              auStack_50[0] = (uint)(byte)*puStack_48;
              puVar9 = puStack_48;
              if (auStack_50[0] != 0) {
                do {
                  puVar9 = (uint *)((int)puVar9 + 1);
                } while (*(byte *)puVar9 != 0);
                auStack_50[0] = (int)puVar9 - (int)puStack_48;
              }
              uStack_44 = 0;
              uStack_42 = 0x405;
              auStack_50[1] = 0;
            } while (*(short *)((int)piVar15 + 0xe) != 3);
            puVar9 = (uint *)piVar15[2];
            in_r12 = *piVar15;
            puVar13 = puVar9;
          } while( true );
        }
      }
      goto LAB_0c4e223a;
    }
    sVar3 = *(short *)((int)piVar15 + 0xe);
LAB_0c4e2224:
    puVar13 = puVar13 + 8;
    if (sVar3 != 3) goto LAB_0c4e223a;
    puVar9 = (uint *)piVar15[2];
  } while( true );
code_r0x0c4e258c:
  if (uVar10 != 3) goto LAB_0c4e223a;
  uVar6 = puVar13[2];
  uVar16 = *puVar13;
LAB_0c4e2598:
  if (param_1 != (int *)(uVar6 + uVar16 * 0x20)) {
    iVar4 = *param_2;
    piVar15 = (int *)((int)piVar15 + 1);
    puVar13 = (uint *)(param_1 + 4);
    if ((int *)((param_2[1] - iVar4 >> 2) * -0x55555555) <= piVar15) {
      return puVar13;
    }
    goto LAB_0c4e2318;
  }
LAB_0c4e254c:
  FUN_0ca3dfe4(0x2cc09220,0x41e,0);
LAB_0c4e2558:
  puVar9 = auStack_40;
  puVar7 = unaff_r10;
LAB_0c4e2488:
  if (puVar7 != puVar9) {
    iVar4 = FUN_0ca4ed90();
    uVar10 = (uint)*(ushort *)((int)puVar13 + 0xe);
    if (iVar4 == 0) {
      if (uVar10 != 3) goto LAB_0c4e2436;
      goto LAB_0c4e249a;
    }
    goto LAB_0c4e2398;
  }
  goto LAB_0c4e249a;
LAB_0c4e223a:
  FUN_0ca3dfe4(0x2cc09220,0x43d,0);
  puVar7 = puVar13;
LAB_0c4e2246:
  puVar9 = auStack_60;
  puVar13 = puVar7;
  if (uVar10 == 0) {
    puVar9 = puStack_58;
  }
  goto LAB_0c4e2202;
}


