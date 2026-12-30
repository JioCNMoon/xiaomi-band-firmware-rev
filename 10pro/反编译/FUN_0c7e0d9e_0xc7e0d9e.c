// FUN_0c7e0d9e @ 0xc7e0d9e  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c7e0d9e(int *param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  byte bVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  byte *pbVar17;
  byte *pbVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  int *piVar28;
  undefined1 *puVar29;
  uint uVar30;
  int iVar31;
  byte *unaff_r10;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  undefined *puVar35;
  bool bVar36;
  char cVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 uVar41;
  byte *in_stack_00000000;
  byte abStack_1d3 [243];
  byte *pbStack_e0;
  undefined4 uStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  byte *pbStack_d0;
  byte *pbStack_cc;
  byte *pbStack_c8;
  undefined1 auStack_bc [16];
  int iStack_ac;
  undefined1 *puStack_a8;
  uint uStack_a4;
  int iStack_a0;
  byte *pbStack_9c;
  byte *pbStack_98;
  byte *pbStack_8c;
  uint uStack_84;
  undefined4 uStack_7c;
  int iStack_74;
  
  pbVar33 = auStack_bc;
  pbVar25 = (byte *)&iStack_ac;
  pbVar34 = (byte *)0xc7e0db1;
  uVar41 = unsubscribe_hr_data();
  pbVar17 = (byte *)((ulonglong)uVar41 >> 0x20);
  pbVar32 = (byte *)uVar41;
  if (in_stack_00000000 == (byte *)0x0) {
    return pbVar32;
  }
  bVar13 = *in_stack_00000000;
  puStack_a8 = &stack0x00000004;
  uStack_a4 = uStack_a4 & 0xffffff00;
  while( true ) {
    piVar28 = (int *)(uint)bVar13;
    if (piVar28 == (int *)0x0) {
      return pbVar32;
    }
    if ((int *)0x5a < piVar28) break;
    if ((((int *)0x40 < piVar28) || (piVar28 == (int *)0x2d)) || (piVar28 + -0xc < (int *)0xa))
    goto LAB_0c7e0dfc;
LAB_0c7e0de0:
    in_stack_00000000 = in_stack_00000000 + 1;
    bVar13 = *in_stack_00000000;
  }
  if ((piVar28 != (int *)0x5f) && (0x19 < (int)piVar28 - 0x61U)) goto LAB_0c7e0de0;
LAB_0c7e0dfc:
  puVar3 = &uStack_a4;
  while( true ) {
    in_stack_00000000 = in_stack_00000000 + 1;
    piVar14 = (int *)(uint)*in_stack_00000000;
    if (piVar28 == (int *)0x3a) break;
    *(char *)puVar3 = (char)piVar28;
    puVar3 = (uint *)((int)puVar3 + 1);
    piVar28 = piVar14;
    if (piVar14 == (int *)0x0) {
      return pbVar32;
    }
  }
  *(undefined1 *)puVar3 = 0;
  if (piVar14 == (int *)0x0) {
    return pbVar32;
  }
  while( true ) {
    bVar36 = piVar14 == (int *)0x25;
    pbVar26 = in_stack_00000000 + 1;
    piVar14 = (int *)(uint)*pbVar26;
    if (bVar36) break;
    in_stack_00000000 = pbVar26;
    if (piVar14 == (int *)0x0) {
      return pbVar32;
    }
  }
  pbVar7 = (byte *)((int)piVar14 + -0x62);
  uVar41 = CONCAT44(in_stack_00000000,0xc7e0e38);
  switch(pbVar7) {
  case (byte *)0x0:
    goto FUN_0c8a0f34;
  case (byte *)0x1:
  case (byte *)0x3:
  case (byte *)0x5:
  case (byte *)0x6:
  case (byte *)0x7:
  case (byte *)0x8:
  case (byte *)0x9:
  case (byte *)0xa:
  case (byte *)0xb:
  case (byte *)0xc:
  case (byte *)0xe:
  case (byte *)0xf:
  case (byte *)0x10:
    break;
  case (byte *)0x2:
FUN_0c8a0f18:
code_r0x0c8a0c38:
    pbRam00000004 = unaff_r10;
    *piVar14 = 0;
    if (unaff_r10 == (byte *)0x1) {
      if (piRam00000008 != (int *)0x0) {
        pbVar34 = (byte *)0x0;
        in_stack_00000000 = (byte *)piRam00000008[1];
        piVar14 = piRam00000008;
        goto FUN_0c8a0eb0;
      }
    }
    else {
      pbVar25 = (byte *)0x4;
      do {
        pbVar32 = (byte *)((int)piRam00000000 + (int)pbVar25);
        pbVar32[0] = 0;
        piVar28 = piRam00000008;
        pbVar32[1] = 0;
        pbVar32[2] = 0;
        pbVar32[3] = 0;
        pbVar25 = pbVar25 + 4;
      } while (pbVar17 != pbVar25);
      if (piRam00000008 != (int *)0x0) {
        pbVar34 = unaff_r10 + -1;
        in_stack_00000000 = (byte *)piRam00000008[1];
        piVar14 = piRam00000008;
        if (((uint)pbVar34 & (uint)unaff_r10) == 0) goto code_r0x0c8a0eb4;
        if (unaff_r10 <= in_stack_00000000) {
          in_stack_00000000 =
               in_stack_00000000 + -((int)unaff_r10 * ((uint)in_stack_00000000 / (uint)unaff_r10));
        }
        piRam00000000[(int)in_stack_00000000] = 8;
        piVar14 = (int *)*piVar28;
        while (piVar4 = piVar14, piVar4 != (int *)0x0) {
          pbVar25 = (byte *)piVar4[1];
          if (unaff_r10 <= pbVar25) {
            pbVar25 = pbVar25 + -((int)unaff_r10 * ((uint)pbVar25 / (uint)unaff_r10));
          }
          if (pbVar25 != in_stack_00000000) {
            if (piRam00000000[(int)pbVar25] == 0) {
              piRam00000000[(int)pbVar25] = (int)piVar28;
            }
            else {
              *piVar28 = *piVar4;
              *piVar4 = *(int *)piRam00000000[(int)pbVar25];
              *(int **)piRam00000000[(int)pbVar25] = piVar4;
              pbVar25 = in_stack_00000000;
              piVar4 = piVar28;
            }
          }
          in_stack_00000000 = pbVar25;
          piVar28 = piVar4;
          piVar14 = (int *)*piVar4;
        }
      }
    }
    goto code_r0x0c8a0b9a;
  case (byte *)0x4:
    goto FUN_0c8a0ef4;
  case (byte *)0xd:
FUN_0c8a0eb0:
code_r0x0c8a0eb4:
    piRam00000000[(int)((uint)in_stack_00000000 & (uint)pbVar34)] = 8;
    pbVar25 = (byte *)((uint)in_stack_00000000 & (uint)pbVar34);
    piVar4 = (int *)*piVar14;
    piVar28 = piVar14;
    pbVar17 = pbVar34;
    while (piVar14 = piVar4, piVar14 != (int *)0x0) {
      in_stack_00000000 = (byte *)(piVar14[1] & (uint)pbVar17);
      if (in_stack_00000000 != pbVar25) {
        if (piRam00000000[(int)in_stack_00000000] == 0) {
          piRam00000000[(int)in_stack_00000000] = (int)piVar28;
        }
        else {
          *piVar28 = *piVar14;
          *piVar14 = *(int *)piRam00000000[(int)in_stack_00000000];
          *(int **)piRam00000000[(int)in_stack_00000000] = piVar14;
          in_stack_00000000 = pbVar25;
          piVar14 = piVar28;
        }
      }
FUN_0c8a0ef4:
      pbVar25 = in_stack_00000000;
      piVar28 = piVar14;
      piVar4 = (int *)*piVar14;
    }
code_r0x0c8a0b9a:
    piVar28 = piRam00000000;
    pbVar25 = pbRam00000004;
    if (((uint)(pbRam00000004 + -1) & (uint)pbRam00000004) == 0) {
      pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbRam00000004 + -1));
code_r0x0c8a0bbe:
      uStack_a4 = (int)pbVar26 << 2;
    }
    else {
      if (pbVar26 < pbRam00000004) goto code_r0x0c8a0bbe;
      uStack_a4 = ((int)pbVar26 - (int)pbRam00000004 * ((uint)pbVar26 / (uint)pbRam00000004)) * 4;
    }
    piVar14 = *(int **)((int)piVar28 + uStack_a4);
    if (piVar14 == (int *)0x0) {
      piVar14 = param_1;
      *param_1 = (int)piRam00000008;
      piRam00000008 = piVar14;
      *(undefined4 *)((int)piVar28 + uStack_a4) = 8;
      if (*param_1 != 0) {
        pbVar17 = *(byte **)(*param_1 + 4);
        if (((uint)pbVar25 & (uint)(pbVar25 + -1)) == 0) {
          pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbVar25 + -1));
        }
        else if (pbVar25 <= pbVar17) {
          pbVar17 = pbVar17 + -((int)pbVar25 * ((uint)pbVar17 / (uint)pbVar25));
        }
        piRam00000000[(int)pbVar17] = (int)param_1;
      }
    }
    else {
      *param_1 = *piVar14;
      *piVar14 = (int)param_1;
    }
    iRam0000000c = iRam0000000c + 1;
    if (iStack_74 != 0) {
      FUN_0c89f688();
    }
    if ((int)(uStack_84 << 0x1f) < 0) {
      FUN_0c688864(uStack_7c,uStack_84 & 0xfffffffe);
    }
    if (pbStack_8c != (byte *)0x0) {
      pbStack_8c = (byte *)FUN_0c89f688();
    }
    pbVar25 = pbRam00000004;
    if ((*pbStack_98 & 1) == 0) {
      pbVar32 = pbStack_98 + 1;
      uVar30 = (uint)(*pbStack_98 >> 1);
      uVar10 = uVar30;
      pbVar17 = pbVar32;
      if (uVar30 < 4) goto code_r0x0c8a07f0;
code_r0x0c8a05f4:
      pbVar32 = pbVar17 + (uVar10 - 4 & 0xfffffffc) + 4;
      pbVar34 = pbVar17;
      uVar30 = uVar10;
      do {
        pbStack_8c = pbVar34 + 4;
        uVar30 = uVar30 * 0x5bd1e995 ^
                 (*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar34 = pbStack_8c;
      } while (pbStack_8c != pbVar32);
      uVar22 = uVar10 & 3;
      if ((uVar10 & 3) != 2) goto code_r0x0c8a062c;
code_r0x0c8a07fc:
      uVar30 = uVar30 ^ (uint)pbVar32[1] << 8;
    }
    else {
      uVar30 = *(uint *)(pbStack_98 + 4);
      pbVar32 = *(byte **)(pbStack_98 + 8);
      uVar10 = uVar30;
      pbVar17 = pbVar32;
      if (3 < uVar30) goto code_r0x0c8a05f4;
code_r0x0c8a07f0:
      uVar22 = uVar30;
      uVar10 = uVar30;
      pbVar17 = pbVar32;
      if (uVar30 == 2) goto code_r0x0c8a07fc;
code_r0x0c8a062c:
      if (uVar22 == 3) {
        uVar30 = uVar30 ^ (uint)pbVar32[2] << 0x10 ^ (uint)pbVar32[1] << 8;
      }
      else if (uVar22 != 1) goto code_r0x0c8a0640;
    }
    uVar30 = (*pbVar32 ^ uVar30) * 0x5bd1e995;
code_r0x0c8a0640:
    if (pbRam00000004 == (byte *)0x0) {
      return pbStack_8c;
    }
    uVar30 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
    pbVar32 = pbRam00000004 + -1;
    pbStack_98 = (byte *)((uint)pbVar32 & (uint)pbRam00000004);
    pbVar34 = (byte *)(uVar30 ^ uVar30 >> 0xf);
    if (pbStack_98 == (byte *)0x0) {
      pbVar26 = (byte *)((uint)pbVar34 & (uint)pbVar32);
    }
    else {
      pbVar26 = pbVar34;
      if (pbRam00000004 <= pbVar34) {
        pbVar26 = pbVar34 + -((int)pbRam00000004 * ((uint)pbVar34 / (uint)pbRam00000004));
      }
    }
    if ((int *)piRam00000000[(int)pbVar26] == (int *)0x0) {
      return pbStack_8c;
    }
    piVar28 = *(int **)piRam00000000[(int)pbVar26];
    do {
      if (piVar28 == (int *)0x0) {
        return pbStack_8c;
      }
      pbVar7 = (byte *)piVar28[1];
      if (pbVar34 == pbVar7) {
code_r0x0c8a06a2:
        uVar30 = (uint)*(byte *)(piVar28 + 2);
        pbVar7 = (byte *)(piVar28 + 2);
        if ((int)(uVar30 << 0x1f) < 0) goto code_r0x0c8a06ae;
code_r0x0c8a082e:
        if (uVar10 == uVar30 >> 1) {
          if (uVar10 == 0) goto code_r0x0c8a085a;
          pbVar8 = pbVar17 + -1;
          pbVar18 = pbVar7;
          while( true ) {
            pbVar18 = pbVar18 + 1;
            pbVar8 = pbVar8 + 1;
            pbStack_8c = (byte *)(uint)*pbVar8;
            if ((byte *)(uint)*pbVar18 != pbStack_8c) break;
            pbStack_8c = pbVar7 + -(int)pbVar18;
            if (pbStack_8c + (uVar30 >> 1) == (byte *)0x0) goto code_r0x0c8a085a;
          }
        }
      }
      else {
        if (pbStack_98 != (byte *)0x0) {
          do {
            if (pbVar25 <= pbVar7) {
              pbVar7 = pbVar7 + -((int)pbVar25 * ((uint)pbVar7 / (uint)pbVar25));
            }
            if (pbVar26 != pbVar7) {
              return pbStack_8c;
            }
            piVar28 = (int *)*piVar28;
            if (piVar28 == (int *)0x0) {
              return pbStack_8c;
            }
            pbVar7 = (byte *)piVar28[1];
          } while (pbVar34 != pbVar7);
          goto code_r0x0c8a06a2;
        }
        do {
          if (pbVar26 != (byte *)((uint)pbVar7 & (uint)pbVar32)) {
            return pbStack_8c;
          }
          piVar28 = (int *)*piVar28;
          if (piVar28 == (int *)0x0) {
            return pbStack_8c;
          }
          pbVar7 = (byte *)piVar28[1];
        } while (pbVar7 != pbVar34);
        uVar30 = (uint)*(byte *)(piVar28 + 2);
        pbVar7 = (byte *)(piVar28 + 2);
        if (-1 < (int)(uVar30 << 0x1f)) goto code_r0x0c8a082e;
code_r0x0c8a06ae:
        if ((*(uint *)(pbVar7 + 4) == uVar10) &&
           (pbStack_9c = pbVar17,
           pbStack_8c = (byte *)FUN_0c130b48(*(undefined4 *)(pbVar7 + 8),pbVar17,uVar10),
           pbVar17 = pbStack_9c, pbStack_8c == (byte *)0x0)) {
code_r0x0c8a085a:
          piVar14 = *(int **)(iStack_a0 + 8);
          if (piVar14 == (int *)0x0) {
            return pbStack_8c;
          }
          piVar28 = piVar28 + 6;
          do {
            piVar24 = *(int **)(pbVar7 + 0x10);
            piVar19 = piVar28;
            piVar4 = piVar28;
            if (piVar24 != (int *)0x0) {
              iVar15 = piVar24[4];
              do {
                piVar19 = piVar24;
                if (piVar14[2] < iVar15) {
                  piVar16 = (int *)*piVar24;
                  piVar4 = piVar24;
                }
                else {
                  if (piVar14[2] <= iVar15) {
                    if (*piVar4 != 0) goto code_r0x0c8a0978;
                    break;
                  }
                  piVar16 = (int *)piVar24[1];
                  piVar4 = piVar24 + 1;
                }
                if (piVar16 == (int *)0x0) break;
                iVar15 = piVar16[4];
                piVar24 = piVar16;
              } while( true );
            }
            pbStack_8c = (byte *)FUN_0c689664(0x14);
            iVar15 = piVar14[2];
            pbStack_8c[0] = 0;
            pbStack_8c[1] = 0;
            pbStack_8c[2] = 0;
            pbStack_8c[3] = 0;
            pbStack_8c[4] = 0;
            pbStack_8c[5] = 0;
            pbStack_8c[6] = 0;
            pbStack_8c[7] = 0;
            *(int *)(pbStack_8c + 0x10) = iVar15;
            *(int **)(pbStack_8c + 8) = piVar19;
            *piVar4 = (int)pbStack_8c;
            iVar15 = **(int **)(pbVar7 + 0xc);
            if (iVar15 != 0) {
              *(int *)(pbVar7 + 0xc) = iVar15;
              pbStack_8c = (byte *)*piVar4;
            }
            pbVar25 = *(byte **)(pbVar7 + 0x10);
            bVar36 = pbVar25 == pbStack_8c;
            if (bVar36) {
              iVar15 = 1;
            }
            bVar13 = (byte)iVar15;
            if (!bVar36) {
              bVar13 = 0;
            }
            pbStack_8c[0xc] = bVar13;
            pbVar17 = pbStack_8c;
            if (!bVar36) {
              do {
                pbStack_8c = pbVar17;
                pbVar32 = *(byte **)(pbStack_8c + 8);
                if (pbVar32[0xc] != 0) break;
                pbVar17 = *(byte **)(pbVar32 + 8);
                pbVar34 = *(byte **)pbVar17;
                if (pbVar32 == pbVar34) {
                  pbVar34 = *(byte **)(pbVar17 + 4);
                  if ((pbVar34 == (byte *)0x0) || (pbVar34[0xc] != 0)) {
                    if (*(byte **)pbVar32 != pbStack_8c) {
                      pbVar25 = *(byte **)(pbVar32 + 4);
                      iVar15 = *(int *)pbVar25;
                      *(int *)(pbVar32 + 4) = iVar15;
                      if (iVar15 != 0) {
                        *(byte **)(iVar15 + 8) = pbVar32;
                        pbVar17 = *(byte **)(pbVar32 + 8);
                      }
                      *(byte **)(pbVar25 + 8) = pbVar17;
                      pbVar34 = *(byte **)pbVar17;
                      if (pbVar32 == pbVar34) {
                        *(byte **)pbVar17 = pbVar25;
                      }
                      if (pbVar32 != pbVar34) {
                        *(byte **)(pbVar17 + 4) = pbVar25;
                      }
                      *(byte **)pbVar25 = pbVar32;
                      *(byte **)(pbVar32 + 8) = pbVar25;
                      pbVar17 = *(byte **)(pbVar25 + 8);
                      pbVar32 = pbVar25;
                    }
                    pbVar32[0xc] = 1;
                    iVar9 = *(int *)pbVar17;
                    pbVar17[0xc] = 0;
                    iVar15 = *(int *)(iVar9 + 4);
                    *(int *)pbVar17 = iVar15;
                    if (iVar15 != 0) {
                      *(byte **)(iVar15 + 8) = pbVar17;
                    }
                    piVar4 = *(int **)(pbVar17 + 8);
                    *(int **)(iVar9 + 8) = piVar4;
                    pbStack_8c = (byte *)*piVar4;
                    if (pbStack_8c == pbVar17) {
                      *piVar4 = iVar9;
                    }
                    if (pbStack_8c != pbVar17) {
                      piVar4[1] = iVar9;
                    }
                    *(byte **)(iVar9 + 4) = pbVar17;
                    *(int *)(pbVar17 + 8) = iVar9;
                    break;
                  }
                }
                else if ((pbVar34 == (byte *)0x0) || (pbVar34[0xc] != 0)) {
                  if (*(byte **)pbVar32 == pbStack_8c) {
                    iVar15 = *(int *)(pbStack_8c + 4);
                    *(int *)pbVar32 = iVar15;
                    if (iVar15 != 0) {
                      *(byte **)(iVar15 + 8) = pbVar32;
                      pbVar17 = *(byte **)(pbVar32 + 8);
                    }
                    *(byte **)(pbStack_8c + 8) = pbVar17;
                    pbVar25 = *(byte **)pbVar17;
                    if (pbVar32 == pbVar25) {
                      *(byte **)pbVar17 = pbStack_8c;
                    }
                    if (pbVar32 != pbVar25) {
                      *(byte **)(pbVar17 + 4) = pbStack_8c;
                    }
                    *(byte **)(pbStack_8c + 4) = pbVar32;
                    *(byte **)(pbVar32 + 8) = pbStack_8c;
                    pbVar17 = *(byte **)(pbStack_8c + 8);
                    pbVar32 = pbStack_8c;
                  }
                  pbVar32[0xc] = 1;
                  piVar4 = *(int **)(pbVar17 + 4);
                  pbVar17[0xc] = 0;
                  iVar15 = *piVar4;
                  *(int *)(pbVar17 + 4) = iVar15;
                  if (iVar15 != 0) {
                    *(byte **)(iVar15 + 8) = pbVar17;
                  }
                  puVar5 = *(undefined4 **)(pbVar17 + 8);
                  piVar4[2] = (int)puVar5;
                  pbStack_8c = (byte *)*puVar5;
                  if (pbStack_8c == pbVar17) {
                    *puVar5 = piVar4;
                  }
                  if (pbStack_8c != pbVar17) {
                    puVar5[1] = piVar4;
                  }
                  *piVar4 = (int)pbVar17;
                  *(int **)(pbVar17 + 8) = piVar4;
                  *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
                  goto code_r0x0c8a0978;
                }
                pbStack_8c = (byte *)(uint)(pbVar25 == pbVar17);
                pbVar32[0xc] = 1;
                pbVar17[0xc] = pbVar25 == pbVar17;
                pbVar34[0xc] = 1;
              } while (pbVar25 != pbVar17);
            }
            *(int *)(pbVar7 + 0x14) = *(int *)(pbVar7 + 0x14) + 1;
code_r0x0c8a0978:
            piVar14 = (int *)*piVar14;
            if (piVar14 == (int *)0x0) {
              return pbStack_8c;
            }
          } while( true );
        }
      }
      piVar28 = (int *)*piVar28;
    } while( true );
  case (byte *)0x11:
    piVar28 = (int *)0xc7e0e38;
    pbVar25 = (byte *)0x0;
    pbRam00000004 = pbVar32;
    goto code_r0x0c8a0bbe;
  default:
    return pbVar32;
  }
  pbVar34 = (byte *)(1 << (0x20U - (int)piVar14 & 0xff));
  unaff_r10 = pbVar32;
  if ((pbVar32 < pbVar34) && (unaff_r10 = pbVar34, pbVar17 <= pbVar34)) goto code_r0x0c8a0b9a;
  if (unaff_r10 < (byte *)0x40000000) {
    pbVar17 = (byte *)((int)unaff_r10 << 2);
    piVar14 = (int *)FUN_0c689664(pbVar17);
    piVar28 = piRam00000000;
    bVar36 = piRam00000000 == (int *)0x0;
    piRam00000000 = piVar14;
    if (bVar36) goto FUN_0c8a0f18;
    FUN_0c688864(piVar28,(int)pbRam00000004 << 2);
    piVar14 = piRam00000000;
    goto code_r0x0c8a0c38;
  }
  uVar41 = heapcheck();
  pbStack_c8 = unaff_r10;
  pbStack_cc = pbVar32;
  pbStack_d0 = pbVar17;
  piStack_d4 = (int *)pbVar25;
  piStack_d8 = param_1;
  uStack_dc = 0;
  pbStack_e0 = pbVar26;
  pbVar33 = abStack_1d3 + 0xaf;
  pbVar25 = abStack_1d3 + 0xaf;
  pbVar17 = (byte *)(uint)*(byte *)uVar41;
FUN_0c8a0f34:
  pbVar34 = (byte *)uVar41;
  pbVar32 = (byte *)((uint)pbVar17 & 1);
  if (pbVar32 == (byte *)0x0) {
    uVar30 = (uint)pbVar17 >> 1;
    pbVar17 = pbVar34 + 1;
  }
  else {
    uVar30 = *(uint *)(pbVar34 + 4);
    pbVar17 = *(byte **)(pbVar34 + 8);
  }
  *(int *)((int)pbVar25 + 0x10) = (int)((ulonglong)uVar41 >> 0x20);
  pbVar26 = pbVar34;
  uVar10 = uVar30;
  uVar22 = uVar30;
  pbVar18 = pbVar17;
  if (3 < uVar30) {
    do {
      pbVar26 = pbVar18 + 4;
      uVar10 = uVar10 * 0x5bd1e995 ^
               (*(int *)pbVar18 * 0x5bd1e995 ^ (uint)(*(int *)pbVar18 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar18 = pbVar26;
    } while (pbVar26 != pbVar17 + (uVar30 - 4 & 0xfffffffc) + 4);
    uVar22 = uVar30 & 3;
    pbVar18 = pbVar17 + (uVar30 - 4 & 0xfffffffc) + 4;
  }
  if (uVar22 == 2) {
code_r0x0c8a104a:
    uVar10 = uVar10 ^ (uint)pbVar18[1] << 8;
code_r0x0c8a1050:
    pbVar8 = *(byte **)(pbVar7 + 4);
    uVar10 = (*pbVar18 ^ uVar10) * 0x5bd1e995;
  }
  else {
    if (uVar22 == 3) {
      uVar10 = uVar10 ^ (uint)pbVar18[2] << 0x10;
      goto code_r0x0c8a104a;
    }
    if (uVar22 == 1) goto code_r0x0c8a1050;
    pbVar8 = *(byte **)(pbVar7 + 4);
  }
  if (pbVar8 != (byte *)0x0) {
    uVar10 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    pbVar18 = (byte *)((int)pbVar8 + -1);
    pbVar27 = (byte *)(uVar10 ^ uVar10 >> 0xf);
    *(uint *)((int)pbVar25 + 0x14) = (uint)pbVar8 & (uint)pbVar18;
    if (((uint)pbVar8 & (uint)pbVar18) == 0) {
      pbVar12 = (byte *)((uint)pbVar27 & (uint)pbVar18);
    }
    else {
      pbVar12 = pbVar27;
      if (pbVar8 <= pbVar27) {
        pbVar12 = pbVar27 + -((int)pbVar8 * ((uint)pbVar27 / (uint)pbVar8));
      }
    }
    piVar28 = *(int **)(*(int *)pbVar7 + (int)pbVar12 * 4);
    if ((piVar28 != (int *)0x0) && (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
      *(byte **)((int)pbVar25 + 0xc) = pbVar32;
      *(byte **)((int)pbVar25 + 8) = pbVar34;
      *(byte **)((int)pbVar25 + 4) = pbVar7;
      do {
        pbVar32 = (byte *)piVar28[1];
        if (pbVar27 == pbVar32) {
code_r0x0c8a100c:
          uVar10 = (uint)*(byte *)(piVar28 + 2);
          pbVar32 = (byte *)(piVar28 + 2);
          if ((int)(uVar10 << 0x1f) < 0) goto code_r0x0c8a1018;
code_r0x0c8a1370:
          if (uVar30 == uVar10 >> 1) {
            if (uVar30 != 0) {
              pbVar7 = pbVar17 + -1;
              pbVar34 = pbVar32;
              while( true ) {
                pbVar34 = pbVar34 + 1;
                pbVar26 = (byte *)(uint)*pbVar34;
                pbVar7 = pbVar7 + 1;
                if (pbVar26 != (byte *)(uint)*pbVar7) break;
                if (pbVar32 + ((uVar10 >> 1) - (int)pbVar34) == (byte *)0x0) goto code_r0x0c8a139e;
              }
              goto code_r0x0c8a1032;
            }
            goto code_r0x0c8a139e;
          }
        }
        else {
          if (*(int *)((int)pbVar25 + 0x14) != 0) {
            do {
              if (pbVar8 <= pbVar32) {
                pbVar32 = pbVar32 + -((int)pbVar8 * ((uint)pbVar32 / (uint)pbVar8));
              }
              if ((pbVar12 != pbVar32) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
              goto code_r0x0c8a1038;
              pbVar32 = (byte *)piVar28[1];
            } while (pbVar27 != pbVar32);
            goto code_r0x0c8a100c;
          }
          do {
            if ((pbVar12 != (byte *)((uint)pbVar18 & (uint)pbVar32)) ||
               (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto code_r0x0c8a1038;
            pbVar32 = (byte *)piVar28[1];
          } while (pbVar27 != pbVar32);
          uVar10 = (uint)*(byte *)(piVar28 + 2);
          pbVar32 = (byte *)(piVar28 + 2);
          if (-1 < (int)(uVar10 << 0x1f)) goto code_r0x0c8a1370;
code_r0x0c8a1018:
          if ((*(uint *)(pbVar32 + 4) == uVar30) &&
             (pbVar26 = (byte *)FUN_0c130b48(*(undefined4 *)(pbVar32 + 8),pbVar17,uVar30),
             pbVar26 == (byte *)0x0)) {
code_r0x0c8a139e:
            pbVar7 = *(byte **)((int)pbVar25 + 4);
            pbVar34 = *(byte **)((int)pbVar25 + 8);
            if (*(int *)((int)pbVar25 + 0xc) == 0) goto code_r0x0c8a13ac;
            goto code_r0x0c8a1268;
          }
        }
code_r0x0c8a1032:
        piVar28 = (int *)*piVar28;
      } while (piVar28 != (int *)0x0);
code_r0x0c8a1038:
      pbVar7 = *(byte **)((int)pbVar25 + 4);
      pbVar34 = *(byte **)((int)pbVar25 + 8);
      pbVar32 = *(byte **)((int)pbVar25 + 0xc);
    }
  }
  pbVar26 = (byte *)((int)pbVar25 + 0x20);
  *(byte **)((int)pbVar25 + 0x1c) = pbVar26;
  *(int *)((int)pbVar25 + 0x20) = 0;
  *(int *)((int)pbVar25 + 0x24) = 0;
  pbVar17 = pbVar26;
  if (pbVar32 != (byte *)0x0) {
    pbVar27 = *(byte **)(pbVar34 + 4);
    pbVar18 = *(byte **)(pbVar34 + 8);
    if (pbVar27 < (byte *)0xb) {
      *(char *)((int)pbVar25 + 0x28) = (char)((int)pbVar27 << 1);
      iVar15 = (int)pbVar25 + 0x29;
code_r0x0c8a1762:
      func_0x0c4c7d80(iVar15,pbVar18,pbVar27 + 1);
      goto code_r0x0c8a1082;
    }
    if (pbVar27 < (byte *)0xfffffff0) {
      iVar15 = FUN_0c689664((uint)(pbVar27 + 0x10) & 0xfffffff0);
      *(uint *)((int)pbVar25 + 0x28) = (uint)(pbVar27 + 0x10) & 0xfffffff0 | 1;
      *(byte **)((int)pbVar25 + 0x2c) = pbVar27;
      *(int *)((int)pbVar25 + 0x30) = iVar15;
      pbVar17 = *(byte **)((int)pbVar25 + 0x1c);
      goto code_r0x0c8a1762;
    }
code_r0x0c8a1c0e:
    puVar35 = &UNK_0c8a1c13;
    heapcheck();
    piVar28 = piRam2013d254;
    *(undefined **)(pbVar33 + -4) = puVar35;
    *(byte **)(pbVar33 + -8) = pbVar34;
    *(byte **)(pbVar33 + -0xc) = pbVar32;
    *(byte **)(pbVar33 + -0x10) = pbVar18;
    *(byte **)(pbVar33 + -0x14) = pbVar27;
    *(byte **)(pbVar33 + -0x18) = pbVar25;
    *(byte **)(pbVar33 + -0x1c) = pbVar8;
    *(byte **)(pbVar33 + -0x20) = pbVar7;
    *(byte **)(pbVar33 + -0x24) = pbVar26;
    puVar2 = pbVar33 + -0xd0;
    piVar14 = (int *)0x0;
    *(undefined4 *)(pbVar33 + -0x7c) = 0x112;
    *(undefined4 *)(pbVar33 + -0xb4) = 8;
    pbVar33[-0xaf] = 0;
    *(undefined4 *)(pbVar33 + -0xb3) = uRam2cb2d204;
    *(undefined4 *)(pbVar33 + -0x8c) = *(undefined4 *)(pbVar33 + -0xb4);
    *(undefined4 *)(pbVar33 + -0x88) = *(undefined4 *)(pbVar33 + -0xb0);
    *(undefined4 *)(pbVar33 + -0x84) = *(undefined4 *)(pbVar33 + -0xac);
    *(undefined **)(pbVar33 + -0x78) = &UNK_0c95f5dd;
    *(undefined **)(pbVar33 + -0x74) = &UNK_0c95f0e1;
    *(undefined **)(pbVar33 + -0x5c) = &UNK_0c9675e9;
    *(undefined4 *)(pbVar33 + -0x70) = *(undefined4 *)(pbVar33 + -0x8c);
    *(undefined4 *)(pbVar33 + -0x6c) = *(undefined4 *)(pbVar33 + -0x88);
    *(undefined4 *)(pbVar33 + -0x68) = *(undefined4 *)(pbVar33 + -0x84);
    *(undefined **)(pbVar33 + -0x58) = &UNK_0c966d65;
    *(undefined4 *)(pbVar33 + -0x54) = 0;
    *(undefined4 *)(pbVar33 + -0x38) = 0;
    *(undefined **)(pbVar33 + -0x40) = &UNK_0c967279;
    pbVar33[-100] = 2;
    *(undefined **)(pbVar33 + -0x3c) = &UNK_0c965879;
    *(undefined4 *)(pbVar33 + -0x60) = 0xe6;
    pbVar33[-0x48] = 2;
    *(undefined4 *)(pbVar33 + -0x44) = 0xc3;
    pbVar33[-0x2c] = 2;
    if (piRam2013d254 != (int *)0x0) {
      do {
        piRam2013d250[(int)piVar14] = 0;
        piVar4 = piRam2013d258;
        piVar14 = (int *)((int)piVar14 + 1);
      } while (piVar28 != piVar14);
      piRam2013d258 = (int *)0x0;
      uRam2013d25c = 0;
      if (piVar4 != (int *)0x0) {
        puVar29 = pbVar33 + -0x60;
        do {
          piVar24 = piVar4 + 2;
          piVar4[2] = *(int *)(puVar29 + -0x1c);
          piVar4[3] = *(int *)(puVar29 + -0x18);
          piVar4[4] = *(int *)(puVar29 + -0x14);
          *(undefined1 **)(pbVar33 + -0xbc) = puVar29;
          FUN_0c15daf8(piVar4 + 5,puVar29 + -0x10);
          piVar14 = (int *)*piVar24;
          *(undefined1 *)(piVar4 + 8) = puVar29[-4];
          piVar28 = (int *)*piVar4;
          piVar4[1] = (int)piVar14;
          if (piRam2013d254 == (int *)0x0) {
            fVar38 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
            piVar24 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
            if (piVar24 < (int *)0x2) {
              piVar14 = (int *)FUN_0c689664(8);
              if (piRam2013d250 != (int *)0x0) {
                piVar24 = (int *)0x2;
                piVar19 = piRam2013d250;
                piRam2013d250 = piVar14;
                goto code_r0x0c8a306c;
              }
              piVar24 = (int *)0x2;
              piRam2013d250 = piVar14;
              *piVar14 = 0;
              piRam2013d254 = (int *)0x2;
code_r0x0c8a3088:
              iVar15 = 4;
              do {
                *(undefined4 *)((int)piRam2013d250 + iVar15) = 0;
                piVar14 = piRam2013d258;
                iVar15 = iVar15 + 4;
              } while ((int)piVar24 * 4 - iVar15 != 0);
              if (piRam2013d258 != (int *)0x0) {
                uVar30 = (int)piVar24 - 1;
                piVar19 = (int *)piRam2013d258[1];
                if ((uVar30 & (uint)piVar24) != 0) {
                  if (piVar24 <= piVar19) {
                    piVar19 = (int *)((int)piVar19 - (int)piVar24 * ((uint)piVar19 / (uint)piVar24))
                    ;
                  }
                  piRam2013d250[(int)piVar19] = 0x2013d258;
                  piVar16 = (int *)*piVar14;
joined_r0x0c8a30c6:
                  if (piVar16 != (int *)0x0) {
                    do {
                      piVar20 = (int *)piVar16[1];
                      if (piVar24 <= piVar20) {
                        piVar20 = (int *)((int)piVar20 -
                                         (int)piVar24 * ((uint)piVar20 / (uint)piVar24));
                      }
                      if (piVar20 != piVar19) {
                        if (piRam2013d250[(int)piVar20] != 0) goto code_r0x0c8a30d8;
                        piRam2013d250[(int)piVar20] = (int)piVar14;
                      }
                      piVar23 = (int *)*piVar16;
                      piVar19 = piVar20;
                      piVar14 = piVar16;
                      piVar16 = piVar23;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto code_r0x0c8a3118;
                }
                goto code_r0x0c8a3414;
              }
            }
            else {
              if (piVar24 == (int *)0x0) {
                piVar24 = (int *)0x1;
              }
              if (((int)piVar24 - 1U & (uint)piVar24) != 0) goto code_r0x0c8a32f6;
code_r0x0c8a3052:
              cVar37 = (int *)0x3fffffff < piVar24;
              piVar14 = piRam2013d254;
              if ((bool)cVar37) goto code_r0x0c8a3830;
              piVar14 = (int *)FUN_0c689664((int)piVar24 << 2);
              bVar36 = piRam2013d250 != (int *)0x0;
              piVar19 = piRam2013d250;
              piRam2013d250 = piVar14;
              if (bVar36) {
code_r0x0c8a306c:
                FUN_0c688864(piVar19,(int)piRam2013d254 << 2);
              }
              piRam2013d254 = piVar24;
              *piRam2013d250 = 0;
              if (piVar24 != (int *)0x1) goto code_r0x0c8a3088;
              if (piRam2013d258 == (int *)0x0) goto code_r0x0c8a3118;
              uVar30 = 0;
              piVar19 = (int *)piRam2013d258[1];
code_r0x0c8a3414:
              piVar14 = piRam2013d258;
              piRam2013d250[(uint)piVar19 & uVar30] = 0x2013d258;
              uVar10 = (uint)piVar19 & uVar30;
              piVar24 = (int *)*piVar14;
              while (piVar19 = piVar24, piVar19 != (int *)0x0) {
                uVar22 = piVar19[1] & uVar30;
                if (uVar22 != uVar10) {
                  if (piRam2013d250[uVar22] == 0) {
                    piRam2013d250[uVar22] = (int)piVar14;
                  }
                  else {
                    *piVar14 = *piVar19;
                    *piVar19 = *(int *)piRam2013d250[uVar22];
                    *(int **)piRam2013d250[uVar22] = piVar19;
                    uVar22 = uVar10;
                    piVar19 = piVar14;
                  }
                }
                uVar10 = uVar22;
                piVar14 = piVar19;
                piVar24 = (int *)*piVar19;
              }
            }
code_r0x0c8a3118:
            uVar10 = (int)piRam2013d254 - 1;
            piVar14 = (int *)piVar4[1];
            uVar30 = (uint)piRam2013d254 & uVar10;
code_r0x0c8a3128:
            piVar16 = piRam2013d254;
            piVar19 = piRam2013d250;
            if (uVar30 == 0) goto code_r0x0c8a3232;
            if (piRam2013d254 <= piVar14) {
              piVar14 = (int *)((int)piVar14 -
                               (int)piRam2013d254 * ((uint)piVar14 / (uint)piRam2013d254));
            }
            piVar24 = (int *)piRam2013d250[(int)piVar14];
            if (piVar24 != (int *)0x0) goto code_r0x0c8a3142;
code_r0x0c8a3240:
            *piVar4 = (int)piRam2013d258;
            piRam2013d258 = piVar4;
            piRam2013d250[(int)piVar14] = 0x2013d258;
            if (*piVar4 != 0) {
              piVar14 = *(int **)(*piVar4 + 4);
              if (uVar30 == 0) {
                piVar14 = (int *)((uint)piVar14 & uVar10);
              }
              else if (piVar16 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar16 * ((uint)piVar14 / (uint)piVar16));
              }
              piRam2013d250[(int)piVar14] = (int)piVar4;
            }
          }
          else {
            uVar10 = (int)piRam2013d254 - 1;
            uVar30 = (uint)piRam2013d254 & uVar10;
            if (uVar30 == 0) {
              *(int **)(pbVar33 + -0xc0) = (int *)((uint)piVar14 & uVar10);
              piVar19 = (int *)((uint)piVar14 & uVar10);
code_r0x0c8a1d16:
              piVar19 = (int *)piRam2013d250[(int)piVar19];
              if (piVar19 == (int *)0x0) goto code_r0x0c8a3294;
code_r0x0c8a1d24:
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) goto code_r0x0c8a3294;
              piVar16 = *(int **)(pbVar33 + -0xc0);
              if (uVar30 == 0) {
                do {
                  while (piVar14 != (int *)piVar19[1]) {
                    if ((piVar16 != (int *)(uVar10 & (uint)piVar19[1])) ||
                       (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto code_r0x0c8a3162;
                  }
                  if (piVar19[2] == *piVar24) goto code_r0x0c8a1d86;
                  piVar19 = (int *)*piVar19;
                } while (piVar19 != (int *)0x0);
              }
              else {
                *(uint *)(pbVar33 + -0xc0) = uVar30;
                do {
                  piVar20 = (int *)piVar19[1];
                  if (piVar14 == piVar20) {
                    if (*piVar24 == piVar19[2]) goto code_r0x0c8a1d86;
                  }
                  else {
                    if (piRam2013d254 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)piRam2013d254 * ((uint)piVar20 / (uint)piRam2013d254));
                    }
                    if (piVar16 != piVar20) break;
                  }
                  piVar19 = (int *)*piVar19;
                } while (piVar19 != (int *)0x0);
                uVar30 = *(uint *)(pbVar33 + -0xc0);
              }
code_r0x0c8a3162:
              fVar39 = (float)(uRam2013d25c + 1);
              fVar38 = (float)piRam2013d254 * fRam2013d260;
              if (fVar39 != fVar38 && fVar39 < fVar38 == (NAN(fVar39) || NAN(fVar38)))
              goto code_r0x0c8a318c;
              uVar30 = (uint)piRam2013d254 & uVar10;
              goto code_r0x0c8a3128;
            }
            if (piVar14 < piRam2013d254) {
              *(int **)(pbVar33 + -0xc0) = piVar14;
              piVar19 = piVar14;
              goto code_r0x0c8a1d16;
            }
            iVar15 = (int)piVar14 - (int)piRam2013d254 * ((uint)piVar14 / (uint)piRam2013d254);
            *(int *)(pbVar33 + -0xc0) = iVar15;
            piVar19 = (int *)piRam2013d250[iVar15];
            if (piVar19 != (int *)0x0) goto code_r0x0c8a1d24;
code_r0x0c8a3294:
            fVar39 = (float)(uRam2013d25c + 1);
            fVar38 = (float)piRam2013d254 * fRam2013d260;
            if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38)))
            goto code_r0x0c8a3128;
code_r0x0c8a318c:
            piVar14 = (int *)((int)piRam2013d254 * 2);
            if (piRam2013d254 < (int *)0x3) {
              fVar38 = (float)FPRoundInt(fVar39 / fRam2013d260,0x20,1,0);
              piVar24 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
              if (piVar24 < (int *)((int)piVar14 + 1)) {
                piVar24 = (int *)((int)piVar14 + 1);
              }
              if (((int)piVar24 - 1U & (uint)piVar24) == 0) goto code_r0x0c8a3052;
code_r0x0c8a32f6:
              piVar24 = (int *)FUN_0c14b6ec(piVar24);
code_r0x0c8a31c0:
              if (piRam2013d254 < piVar24) goto code_r0x0c8a3052;
              if (piVar24 < piRam2013d254) goto code_r0x0c8a31c8;
              goto code_r0x0c8a3118;
            }
            fVar38 = (float)FPRoundInt(fVar39 / fRam2013d260,0x20,1,0);
            piVar19 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
            if (uVar30 != 0) {
              piVar14 = (int *)((int)piVar14 + 1);
            }
            piVar24 = piVar14;
            if (piVar14 < piVar19) {
              piVar24 = piVar19;
            }
            if (piVar24 != (int *)0x1) {
              if (((int)piVar24 - 1U & (uint)piVar24) != 0) goto code_r0x0c8a32f6;
              goto code_r0x0c8a31c0;
            }
            piVar24 = (int *)0x2;
code_r0x0c8a31c8:
            piVar14 = piRam2013d254;
            fVar38 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
            piVar19 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
            if (((int *)0x2 < piRam2013d254) &&
               (((int)piRam2013d254 - 1U & (uint)piRam2013d254) == 0)) {
              if ((int *)0x1 < piVar19) {
                piVar19 = (int *)(1 << (0x20U - LZCOUNT((int)piVar19 + -1) & 0xff));
                if (piVar24 < piVar19) goto code_r0x0c8a333e;
                goto code_r0x0c8a3344;
              }
              if (piVar19 <= piVar24) goto code_r0x0c8a31fe;
              piVar24 = (int *)0x1;
code_r0x0c8a334c:
              piVar19 = (int *)FUN_0c689664((int)piVar24 * 4);
              piVar14 = piRam2013d250;
              bVar36 = piRam2013d250 != (int *)0x0;
              piRam2013d250 = piVar19;
              if (bVar36) {
                FUN_0c688864(piVar14,(int)piRam2013d254 << 2);
              }
              uVar30 = 0;
              piRam2013d254 = piVar24;
              *piRam2013d250 = 0;
              if (piVar24 == (int *)0x1) {
                if (piRam2013d258 != (int *)0x0) {
                  piVar14 = (int *)piRam2013d258[1];
code_r0x0c8a3758:
                  piVar24 = piRam2013d258;
                  piRam2013d250[(uint)piVar14 & uVar30] = 0x2013d258;
                  uVar10 = (uint)piVar14 & uVar30;
                  piVar14 = (int *)*piVar24;
                  while (piVar19 = piVar14, piVar19 != (int *)0x0) {
                    uVar22 = piVar19[1] & uVar30;
                    if (uVar22 != uVar10) {
                      if (piRam2013d250[uVar22] == 0) {
                        piRam2013d250[uVar22] = (int)piVar24;
                      }
                      else {
                        *piVar24 = *piVar19;
                        *piVar19 = *(int *)piRam2013d250[uVar22];
                        *(int **)piRam2013d250[uVar22] = piVar19;
                        uVar22 = uVar10;
                        piVar19 = piVar24;
                      }
                    }
                    uVar10 = uVar22;
                    piVar24 = piVar19;
                    piVar14 = (int *)*piVar19;
                  }
                }
              }
              else {
                iVar15 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d250 + iVar15) = 0;
                  piVar19 = piRam2013d258;
                  iVar15 = iVar15 + 4;
                } while ((int)piVar24 * 4 != iVar15);
                if (piRam2013d258 != (int *)0x0) {
                  uVar30 = (int)piVar24 - 1;
                  piVar14 = (int *)piRam2013d258[1];
                  if ((uVar30 & (uint)piVar24) == 0) goto code_r0x0c8a3758;
                  if (piVar24 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar24 * ((uint)piVar14 / (uint)piVar24))
                    ;
                  }
                  piRam2013d250[(int)piVar14] = 0x2013d258;
code_r0x0c8a33ba:
                  piVar20 = piVar19;
                  piVar16 = piVar14;
                  piVar19 = (int *)*piVar20;
                  if (piVar19 != (int *)0x0) {
                    while( true ) {
                      piVar14 = (int *)piVar19[1];
                      if (piVar24 <= piVar14) {
                        piVar14 = (int *)((int)piVar14 -
                                         (int)piVar24 * ((uint)piVar14 / (uint)piVar24));
                      }
                      if (piVar14 == piVar16) goto code_r0x0c8a33ba;
                      if (piRam2013d250[(int)piVar14] == 0) break;
                      *piVar20 = *piVar19;
                      *piVar19 = *(int *)piRam2013d250[(int)piVar14];
                      *(int **)piRam2013d250[(int)piVar14] = piVar19;
                      piVar19 = (int *)*piVar20;
                      if (piVar19 == (int *)0x0) goto code_r0x0c8a3118;
                    }
                    piRam2013d250[(int)piVar14] = (int)piVar20;
                    goto code_r0x0c8a33ba;
                  }
                }
              }
              goto code_r0x0c8a3118;
            }
            piVar19 = (int *)FUN_0c14b6ec(piVar19);
            if (piVar24 < piVar19) {
code_r0x0c8a333e:
              piVar24 = piVar19;
              if (piVar14 <= piVar19) goto code_r0x0c8a3118;
code_r0x0c8a3344:
              cVar37 = (int *)0x3fffffff < piVar24;
              if (!(bool)cVar37) goto code_r0x0c8a334c;
              goto code_r0x0c8a3830;
            }
code_r0x0c8a31fe:
            piVar19 = piRam2013d250;
            if (piVar24 != (int *)0x0) goto code_r0x0c8a3344;
            if (piRam2013d250 == (int *)0x0) {
              piVar19 = (int *)0x0;
              piRam2013d250 = piVar24;
            }
            else {
              piRam2013d250 = piVar24;
              FUN_0c688864(piVar19,(int)piRam2013d254 << 2);
              piVar19 = piRam2013d250;
            }
            uVar10 = 0xffffffff;
            piVar14 = (int *)piVar4[1];
            piVar16 = (int *)0x0;
            piRam2013d254 = piVar24;
code_r0x0c8a3232:
            piVar14 = (int *)((uint)piVar14 & uVar10);
            piVar24 = (int *)piVar19[(int)piVar14];
            uVar30 = 0;
            if (piVar24 == (int *)0x0) goto code_r0x0c8a3240;
code_r0x0c8a3142:
            *piVar4 = *piVar24;
            *piVar24 = (int)piVar4;
          }
          uRam2013d25c = uRam2013d25c + 1;
code_r0x0c8a1d86:
          if (piVar28 == (int *)0x0) goto code_r0x0c8a1dd2;
          puVar29 = puVar29 + 0x1c;
          piVar4 = piVar28;
        } while (pbVar33 + -0xc != puVar29);
        bVar13 = *(byte *)(piVar28 + 5);
        piVar14 = (int *)*piVar28;
        while( true ) {
          if ((int)((uint)bVar13 << 0x1f) < 0) {
            FUN_0c688864(piVar28[7],piVar28[5] & 0xfffffffe);
            FUN_0c688864(piVar28,0x24);
          }
          else {
            FUN_0c688864(piVar28,0x24);
          }
          if (piVar14 == (int *)0x0) break;
          bVar13 = *(byte *)(piVar14 + 5);
          piVar28 = piVar14;
          piVar14 = (int *)*piVar14;
        }
code_r0x0c8a1dd2:
        if (*(undefined1 **)(pbVar33 + -0xbc) != pbVar33 + -0x28) goto code_r0x0c8a213c;
code_r0x0c8a1dde:
        if ((int)((uint)pbVar33[-0x38] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(pbVar33 + -0x30),*(uint *)(pbVar33 + -0x38) & 0xfffffffe);
          if ((int)((uint)pbVar33[-0x54] << 0x1f) < 0) goto code_r0x0c8a352e;
code_r0x0c8a1df2:
          bVar13 = pbVar33[-0x70];
        }
        else {
          if (-1 < (int)((uint)pbVar33[-0x54] << 0x1f)) goto code_r0x0c8a1df2;
code_r0x0c8a352e:
          FUN_0c688864(*(undefined4 *)(pbVar33 + -0x4c),*(uint *)(pbVar33 + -0x54) & 0xfffffffe);
          bVar13 = pbVar33[-0x70];
        }
        if ((int)((uint)bVar13 << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(pbVar33 + -0x68),*(uint *)(pbVar33 + -0x70) & 0xfffffffe);
        }
        piVar28 = piRam2013d240;
        piVar14 = (int *)0x0;
        pbVar33[-0x98] = 2;
        *(undefined2 *)(pbVar33 + -0xa3) = uRam2cb493a4;
        *(undefined4 *)(pbVar33 + -0xa8) = 0xc;
        pbVar33[-0xa1] = 0;
        *(undefined4 *)(pbVar33 + -0xa7) = uRam2cb493a0;
        *(undefined **)(pbVar33 + -0x9c) = &UNK_0c95eefd;
        if (piRam2013d240 == (int *)0x0) {
code_r0x0c8a227a:
          piVar4 = piRam2013d240;
          if ((pbVar33[-0xa8] & 1) == 0) {
            uVar10 = (uint)(pbVar33[-0xa8] >> 1);
            pbVar17 = pbVar33 + -0xa7;
            uVar30 = uVar10;
            pbVar25 = pbVar17;
            if (3 < uVar10) goto code_r0x0c8a2296;
code_r0x0c8a24be:
            uVar22 = uVar10;
            uVar30 = uVar10;
            pbVar25 = pbVar17;
            if (uVar10 == 2) goto code_r0x0c8a24ca;
code_r0x0c8a22ce:
            if (uVar10 == 3) {
              uVar22 = uVar22 ^ (uint)pbVar17[2] << 0x10 ^ (uint)pbVar17[1] << 8;
              goto code_r0x0c8a22d8;
            }
            if (uVar10 == 1) goto code_r0x0c8a22d8;
          }
          else {
            uVar10 = *(uint *)(pbVar33 + -0xa4);
            pbVar17 = *(byte **)(pbVar33 + -0xa0);
            uVar30 = uVar10;
            pbVar25 = pbVar17;
            if (uVar10 < 4) goto code_r0x0c8a24be;
code_r0x0c8a2296:
            pbVar17 = pbVar25 + (uVar30 - 4 & 0xfffffffc) + 4;
            pbVar32 = pbVar25;
            uVar22 = uVar30;
            do {
              pbVar34 = pbVar32 + 4;
              uVar22 = uVar22 * 0x5bd1e995 ^
                       (*(int *)pbVar32 * 0x5bd1e995 ^ (uint)(*(int *)pbVar32 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995;
              pbVar32 = pbVar34;
            } while (pbVar34 != pbVar17);
            uVar10 = uVar30 & 3;
            if (uVar10 != 2) goto code_r0x0c8a22ce;
code_r0x0c8a24ca:
            uVar22 = uVar22 ^ (uint)pbVar17[1] << 8;
code_r0x0c8a22d8:
            uVar22 = (*pbVar17 ^ uVar22) * 0x5bd1e995;
          }
          uVar10 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
          piVar14 = (int *)(uVar10 ^ uVar10 >> 0xf);
          if (piRam2013d240 == (int *)0x0) {
            *(undefined4 *)(pbVar33 + -0xbc) = 0;
          }
          else {
            uVar10 = (int)piRam2013d240 - 1;
            *(uint *)(pbVar33 + -0xc0) = (uint)piRam2013d240 & uVar10;
            if (((uint)piRam2013d240 & uVar10) == 0) {
              piVar28 = (int *)((uint)piVar14 & uVar10);
            }
            else {
              piVar28 = piVar14;
              if (piRam2013d240 <= piVar14) {
                piVar28 = (int *)((int)piVar14 -
                                 (int)piRam2013d240 * ((uint)piVar14 / (uint)piRam2013d240));
              }
            }
            piVar24 = (int *)piRam2013d23c[(int)piVar28];
            *(int *)(pbVar33 + -0xbc) = (int)piVar28 << 2;
            if ((piVar24 != (int *)0x0) && (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0)) {
              *(byte **)(pbVar33 + -0xc4) = pbVar25;
              do {
                piVar19 = (int *)piVar24[1];
                if (piVar14 == piVar19) {
code_r0x0c8a234c:
                  uVar22 = (uint)*(byte *)(piVar24 + 2);
                  piVar19 = piVar24 + 2;
                  if ((int)(uVar22 << 0x1f) < 0) goto code_r0x0c8a2358;
code_r0x0c8a2480:
                  if (uVar30 == uVar22 >> 1) {
                    if (uVar30 == 0) goto code_r0x0c8a23f8;
                    pcVar6 = (char *)(*(int *)(pbVar33 + -0xc4) + -1);
                    piVar16 = piVar19;
                    while( true ) {
                      piVar16 = (int *)((int)piVar16 + 1);
                      pcVar6 = pcVar6 + 1;
                      if (*(char *)piVar16 != *pcVar6) break;
                      if ((char *)((int)piVar19 + ((uVar22 >> 1) - (int)piVar16)) == (char *)0x0)
                      goto code_r0x0c8a23f8;
                    }
                  }
                }
                else {
                  if (*(int *)(pbVar33 + -0xc0) != 0) {
                    do {
                      if (piVar4 <= piVar19) {
                        piVar19 = (int *)((int)piVar19 -
                                         (int)piVar4 * ((uint)piVar19 / (uint)piVar4));
                      }
                      if ((piVar28 != piVar19) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)
                         ) goto code_r0x0c8a2376;
                      piVar19 = (int *)piVar24[1];
                    } while (piVar14 != piVar19);
                    goto code_r0x0c8a234c;
                  }
                  do {
                    if ((piVar28 != (int *)(uVar10 & (uint)piVar19)) ||
                       (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto code_r0x0c8a2376;
                    piVar19 = (int *)piVar24[1];
                  } while (piVar14 != piVar19);
                  uVar22 = (uint)*(byte *)(piVar24 + 2);
                  piVar19 = piVar24 + 2;
                  if (-1 < (int)(uVar22 << 0x1f)) goto code_r0x0c8a2480;
code_r0x0c8a2358:
                  if ((piVar19[1] == uVar30) &&
                     (iVar15 = FUN_0c130b48(piVar19[2],*(undefined4 *)(pbVar33 + -0xc4)),
                     iVar15 == 0)) goto code_r0x0c8a23f8;
                }
                piVar24 = (int *)*piVar24;
              } while (piVar24 != (int *)0x0);
            }
          }
code_r0x0c8a2376:
          piVar28 = (int *)FUN_0c689664(0x1c);
          if (piVar28 + 2 != (int *)0x0) {
            if ((int)((uint)pbVar33[-0xa8] << 0x1f) < 0) {
              uVar30 = *(uint *)(pbVar33 + -0xa4);
              uVar1 = *(undefined4 *)(pbVar33 + -0xa0);
              if (uVar30 < 0xb) {
                *(char *)(piVar28 + 2) = (char)(uVar30 << 1);
                iVar15 = (int)piVar28 + 9;
              }
              else {
                cVar37 = 0xffffffee < uVar30;
                if (0xffffffef < uVar30) goto code_r0x0c8a3830;
                uVar10 = uVar30 + 0x10 & 0xfffffff0;
                *(uint *)(pbVar33 + -0xc0) = uVar10;
                iVar15 = FUN_0c689664(uVar10);
                uVar10 = *(uint *)(pbVar33 + -0xc0);
                piVar28[4] = iVar15;
                piVar28[2] = uVar10 | 1;
                piVar28[3] = uVar30;
              }
              func_0x0c4c7d80(iVar15,uVar1,uVar30 + 1);
            }
            else {
              iVar15 = *(int *)(pbVar33 + -0xa4);
              iVar9 = *(int *)(pbVar33 + -0xa0);
              piVar28[2] = *(int *)(pbVar33 + -0xa8);
              piVar28[3] = iVar15;
              piVar28[4] = iVar9;
            }
            iVar15 = *(int *)(pbVar33 + -0x98);
            piVar28[5] = *(int *)(pbVar33 + -0x9c);
            piVar28[6] = iVar15;
          }
          fVar38 = fRam2013d24c;
          fVar40 = (float)(uRam2013d248 + 1);
          fVar39 = (float)piVar4 * fRam2013d24c;
          piVar28[1] = (int)piVar14;
          *piVar28 = 0;
          if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
            if (piVar4 == (int *)0x0) {
              piVar24 = (int *)0x1;
              goto code_r0x0c8a24fc;
            }
            iVar15 = *(int *)(pbVar33 + -0xbc);
            piVar24 = piRam2013d23c;
code_r0x0c8a23e4:
            piVar14 = *(int **)((int)piVar24 + iVar15);
            if (piVar14 != (int *)0x0) goto code_r0x0c8a23ec;
code_r0x0c8a2614:
            *piVar28 = (int)piRam2013d244;
            piRam2013d244 = piVar28;
            *(undefined4 *)((int)piVar24 + *(int *)(pbVar33 + -0xbc)) = 0x2013d244;
            if (*piVar28 != 0) {
              piVar14 = *(int **)(*piVar28 + 4);
              if (((uint)piVar4 & (int)piVar4 - 1U) == 0) {
                piVar14 = (int *)((uint)piVar14 & (int)piVar4 - 1U);
              }
              else if (piVar4 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar4 * ((uint)piVar14 / (uint)piVar4));
              }
              piRam2013d23c[(int)piVar14] = (int)piVar28;
            }
          }
          else {
            piVar24 = (int *)((int)piVar4 * 2);
            if (piVar4 < (int *)0x3) {
              piVar24 = (int *)((int)piVar24 + 1);
            }
            else if (((int)piVar4 - 1U & (uint)piVar4) != 0) {
              piVar24 = (int *)((int)piVar24 + 1);
            }
code_r0x0c8a24fc:
            fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
            piVar19 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
            if (piVar19 < piVar24) {
              piVar19 = piVar24;
            }
            if (piVar19 == (int *)0x1) {
              if ((int *)0x1 < piRam2013d240) {
                piVar19 = (int *)0x2;
                goto code_r0x0c8a2824;
              }
              piVar4 = (int *)FUN_0c689664(8);
              if (piRam2013d23c != (int *)0x0) {
                piVar19 = (int *)0x2;
                piVar24 = piRam2013d23c;
                piRam2013d23c = piVar4;
code_r0x0c8a2546:
                FUN_0c688864(piVar24,(int)piRam2013d240 << 2);
                goto code_r0x0c8a2550;
              }
              piVar19 = (int *)0x2;
              piRam2013d23c = piVar4;
              *piVar4 = 0;
              piRam2013d240 = (int *)0x2;
code_r0x0c8a2560:
              iVar15 = 4;
              do {
                *(undefined4 *)((int)piRam2013d23c + iVar15) = 0;
                piVar4 = piRam2013d244;
                iVar15 = iVar15 + 4;
              } while ((int)piVar19 * 4 != iVar15);
              if (piRam2013d244 != (int *)0x0) {
                uVar30 = (int)piVar19 - 1;
                piVar24 = (int *)piRam2013d244[1];
                if ((uVar30 & (uint)piVar19) != 0) {
                  if (piVar19 <= piVar24) {
                    piVar24 = (int *)((int)piVar24 - (int)piVar19 * ((uint)piVar24 / (uint)piVar19))
                    ;
                  }
                  piRam2013d23c[(int)piVar24] = 0x2013d244;
                  piVar16 = (int *)*piVar4;
joined_r0x0c8a25a0:
                  if (piVar16 != (int *)0x0) {
                    do {
                      piVar20 = piVar16;
                      piVar23 = (int *)piVar20[1];
                      if (piVar19 <= piVar23) {
                        piVar23 = (int *)((int)piVar23 -
                                         (int)piVar19 * ((uint)piVar23 / (uint)piVar19));
                      }
                      if (piVar23 != piVar24) {
                        if (piRam2013d23c[(int)piVar23] != 0) goto code_r0x0c8a25b0;
                        piRam2013d23c[(int)piVar23] = (int)piVar4;
                      }
                      piVar16 = (int *)*piVar20;
                      piVar4 = piVar20;
                      piVar24 = piVar23;
                      if ((int *)*piVar20 == (int *)0x0) break;
                    } while( true );
                  }
                  goto code_r0x0c8a25ec;
                }
code_r0x0c8a2cba:
                piVar4 = piRam2013d244;
                piRam2013d23c[(uint)piVar24 & uVar30] = 0x2013d244;
                uVar10 = (uint)piVar24 & uVar30;
                piVar24 = (int *)*piVar4;
                while (piVar19 = piVar24, piVar19 != (int *)0x0) {
                  while (uVar22 = piVar19[1] & uVar30, uVar22 != uVar10) {
                    if (piRam2013d23c[uVar22] == 0) {
                      piRam2013d23c[uVar22] = (int)piVar4;
                      break;
                    }
                    *piVar4 = *piVar19;
                    *piVar19 = *(int *)piRam2013d23c[uVar22];
                    *(int **)piRam2013d23c[uVar22] = piVar19;
                    piVar19 = (int *)*piVar4;
                    if (piVar19 == (int *)0x0) goto code_r0x0c8a25ec;
                  }
                  uVar10 = uVar22;
                  piVar4 = piVar19;
                  piVar24 = (int *)*piVar19;
                }
              }
            }
            else {
              if (((int)piVar19 - 1U & (uint)piVar19) != 0) {
                piVar19 = (int *)FUN_0c14b6ec(piVar19);
              }
              if (piRam2013d240 < piVar19) {
                cVar37 = (int *)0x3fffffff < piVar19;
                if ((bool)cVar37) goto code_r0x0c8a3830;
                piVar4 = (int *)FUN_0c689664((int)piVar19 << 2);
                bVar36 = piRam2013d23c != (int *)0x0;
                piVar24 = piRam2013d23c;
                piRam2013d23c = piVar4;
                if (bVar36) goto code_r0x0c8a2546;
code_r0x0c8a2550:
                uVar30 = 0;
                piRam2013d240 = piVar19;
                *piRam2013d23c = 0;
                if (piVar19 != (int *)0x1) goto code_r0x0c8a2560;
                if (piRam2013d244 != (int *)0x0) {
                  piVar24 = (int *)piRam2013d244[1];
                  goto code_r0x0c8a2cba;
                }
              }
              else {
code_r0x0c8a2824:
                piVar4 = piRam2013d240;
                if (piVar19 < piRam2013d240) {
                  fVar38 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
                  piVar24 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
                  if ((piRam2013d240 < (int *)0x3) ||
                     (((int)piRam2013d240 - 1U & (uint)piRam2013d240) != 0)) {
                    piVar24 = (int *)FUN_0c14b6ec();
                    if (piVar19 < piVar24) {
code_r0x0c8a2936:
                      piVar19 = piVar24;
                      if (piVar4 <= piVar24) goto code_r0x0c8a25ec;
                    }
                    else {
code_r0x0c8a2e58:
                      piVar4 = piRam2013d23c;
                      if (piVar19 == (int *)0x0) {
                        bVar36 = piRam2013d23c != (int *)0x0;
                        piVar24 = piRam2013d23c;
                        piRam2013d23c = piVar19;
                        if (bVar36) {
                          FUN_0c688864(piVar4,(int)piRam2013d240 << 2);
                          piVar24 = piRam2013d23c;
                        }
                        iVar15 = (int)piVar14 << 2;
                        piVar4 = (int *)0x0;
                        *(int *)(pbVar33 + -0xbc) = iVar15;
                        piRam2013d240 = piVar19;
                        goto code_r0x0c8a23e4;
                      }
                    }
code_r0x0c8a2874:
                    cVar37 = (int *)0x3fffffff < piVar19;
                    if ((bool)cVar37) goto code_r0x0c8a3830;
                  }
                  else {
                    if ((int *)0x1 < piVar24) {
                      piVar24 = (int *)(1 << (0x20U - LZCOUNT((int)piVar24 + -1) & 0xff));
                      if (piVar19 < piVar24) goto code_r0x0c8a2936;
                      goto code_r0x0c8a2874;
                    }
                    if (piVar24 <= piVar19) goto code_r0x0c8a2e58;
                    piVar19 = (int *)0x1;
                  }
                  piVar24 = (int *)FUN_0c689664((int)piVar19 * 4);
                  piVar4 = piRam2013d23c;
                  bVar36 = piRam2013d23c != (int *)0x0;
                  piRam2013d23c = piVar24;
                  if (bVar36) {
                    FUN_0c688864(piVar4,(int)piRam2013d240 << 2);
                  }
                  uVar30 = 0;
                  piRam2013d240 = piVar19;
                  *piRam2013d23c = 0;
                  if (piVar19 == (int *)0x1) {
                    if (piRam2013d244 != (int *)0x0) {
                      piVar4 = (int *)piRam2013d244[1];
code_r0x0c8a362a:
                      piVar24 = piRam2013d244;
                      piRam2013d23c[(uint)piVar4 & uVar30] = 0x2013d244;
                      uVar10 = (uint)piVar4 & uVar30;
                      piVar4 = (int *)*piVar24;
                      while (piVar19 = piVar4, piVar19 != (int *)0x0) {
                        uVar22 = piVar19[1] & uVar30;
                        if (uVar22 != uVar10) {
                          if (piRam2013d23c[uVar22] == 0) {
                            piRam2013d23c[uVar22] = (int)piVar24;
                          }
                          else {
                            *piVar24 = *piVar19;
                            *piVar19 = *(int *)piRam2013d23c[uVar22];
                            *(int **)piRam2013d23c[uVar22] = piVar19;
                            piVar19 = piVar24;
                            uVar22 = uVar10;
                          }
                        }
                        uVar10 = uVar22;
                        piVar24 = piVar19;
                        piVar4 = (int *)*piVar19;
                      }
                    }
                  }
                  else {
                    iVar15 = 4;
                    do {
                      *(undefined4 *)((int)piRam2013d23c + iVar15) = 0;
                      piVar24 = piRam2013d244;
                      iVar15 = iVar15 + 4;
                    } while ((int)piVar19 * 4 != iVar15);
                    if (piRam2013d244 != (int *)0x0) {
                      uVar30 = (int)piVar19 - 1;
                      piVar4 = (int *)piRam2013d244[1];
                      if ((uVar30 & (uint)piVar19) == 0) goto code_r0x0c8a362a;
                      if (piVar19 <= piVar4) {
                        piVar4 = (int *)((int)piVar4 - (int)piVar19 * ((uint)piVar4 / (uint)piVar19)
                                        );
                      }
                      piRam2013d23c[(int)piVar4] = 0x2013d244;
                      piVar16 = (int *)*piVar24;
                      while (piVar20 = piVar16, piVar20 != (int *)0x0) {
                        piVar23 = (int *)piVar20[1];
                        if (piVar19 <= piVar23) {
                          piVar23 = (int *)((int)piVar23 -
                                           (int)piVar19 * ((uint)piVar23 / (uint)piVar19));
                        }
                        if (piVar23 != piVar4) {
                          if (piRam2013d23c[(int)piVar23] == 0) {
                            piRam2013d23c[(int)piVar23] = (int)piVar24;
                          }
                          else {
                            *piVar24 = *piVar20;
                            *piVar20 = *(int *)piRam2013d23c[(int)piVar23];
                            *(int **)piRam2013d23c[(int)piVar23] = piVar20;
                            piVar20 = piVar24;
                            piVar23 = piVar4;
                          }
                        }
                        piVar4 = piVar23;
                        piVar24 = piVar20;
                        piVar16 = (int *)*piVar20;
                      }
                    }
                  }
                }
              }
            }
code_r0x0c8a25ec:
            piVar4 = piRam2013d240;
            piVar24 = piRam2013d23c;
            if (((int)piRam2013d240 - 1U & (uint)piRam2013d240) == 0) {
              piVar14 = (int *)((uint)piVar14 & (int)piRam2013d240 - 1U);
code_r0x0c8a27fc:
              iVar15 = (int)piVar14 << 2;
              *(int *)(pbVar33 + -0xbc) = iVar15;
              goto code_r0x0c8a23e4;
            }
            if (piVar14 < piRam2013d240) goto code_r0x0c8a27fc;
            iVar15 = (int)piVar14 - (int)piRam2013d240 * ((uint)piVar14 / (uint)piRam2013d240);
            *(int *)(pbVar33 + -0xbc) = iVar15 * 4;
            piVar14 = (int *)piRam2013d23c[iVar15];
            if (piVar14 == (int *)0x0) goto code_r0x0c8a2614;
code_r0x0c8a23ec:
            *piVar28 = *piVar14;
            *piVar14 = (int)piVar28;
          }
          uRam2013d248 = uRam2013d248 + 1;
        }
        else {
          do {
            piRam2013d23c[(int)piVar14] = 0;
            piVar4 = piRam2013d244;
            piVar14 = (int *)((int)piVar14 + 1);
          } while (piVar28 != piVar14);
          piRam2013d244 = (int *)0x0;
          uRam2013d248 = 0;
          if (piVar4 == (int *)0x0) goto code_r0x0c8a227a;
          pbVar25 = (byte *)(piVar4 + 2);
          FUN_0c15daf8(pbVar25,pbVar33 + -0xa8);
          piVar4[5] = *(int *)(pbVar33 + -0x9c);
          *(byte *)(piVar4 + 6) = pbVar33[-0x98];
          if ((int)((uint)*(byte *)(piVar4 + 2) << 0x1f) < 0) {
            piVar14 = (int *)piVar4[3];
            pbVar17 = (byte *)piVar4[4];
          }
          else {
            piVar14 = (int *)(uint)(*(byte *)(piVar4 + 2) >> 1);
            pbVar17 = (byte *)((int)piVar4 + 9);
          }
          piVar24 = (int *)*piVar4;
          piVar28 = piVar14;
          if ((int *)0x3 < piVar14) {
            pbVar32 = pbVar17;
            piVar19 = piVar14;
            do {
              pbVar34 = pbVar32 + 4;
              piVar19 = (int *)((int)piVar19 * 0x5bd1e995 ^
                               (*(int *)pbVar32 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar32 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar32 = pbVar34;
            } while (pbVar34 != pbVar17 + ((uint)(piVar14 + -1) & 0xfffffffc) + 4);
            piVar28 = (int *)((uint)piVar14 & 3);
            pbVar17 = pbVar17 + ((uint)(piVar14 + -1) & 0xfffffffc) + 4;
            piVar14 = piVar19;
          }
          if (piVar28 == (int *)0x2) {
code_r0x0c8a2aac:
            piVar14 = (int *)((uint)piVar14 ^ (uint)pbVar17[1] << 8);
code_r0x0c8a1ebc:
            piVar14 = (int *)(((uint)*pbVar17 ^ (uint)piVar14) * 0x5bd1e995);
          }
          else {
            if (piVar28 == (int *)0x3) {
              piVar14 = (int *)((uint)piVar14 ^ (uint)pbVar17[2] << 0x10);
              goto code_r0x0c8a2aac;
            }
            if (piVar28 == (int *)0x1) goto code_r0x0c8a1ebc;
          }
          uVar30 = ((uint)piVar14 ^ (uint)piVar14 >> 0xd) * 0x5bd1e995;
          piVar16 = (int *)(uVar30 ^ uVar30 >> 0xf);
          piVar4[1] = (int)piVar16;
          piVar19 = piRam2013d240;
          if (piRam2013d240 == (int *)0x0) {
            fVar38 = fRam2013d24c * 0.0;
            fVar39 = (float)(uRam2013d248 + 1);
            if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
              piVar16 = (int *)0x1;
            }
            else {
              piVar14 = (int *)0x0;
code_r0x0c8a2caa:
              piVar16 = (int *)((int)piVar14 + 1);
            }
            fVar38 = (float)FPRoundInt(fVar39 / fRam2013d24c,0x20,1,0);
            piVar14 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
            if (piVar14 < piVar16) {
              piVar14 = piVar16;
            }
            if (piVar14 == (int *)0x1) {
              if ((int *)0x1 < piVar19) {
                piVar14 = (int *)0x2;
                goto code_r0x0c8a2b1a;
              }
              piVar28 = (int *)FUN_0c689664(8);
              if (piRam2013d23c != (int *)0x0) {
                piVar14 = (int *)0x2;
                piVar19 = piRam2013d23c;
                piRam2013d23c = piVar28;
code_r0x0c8a2000:
                FUN_0c688864(piVar19,(int)piRam2013d240 << 2);
                goto code_r0x0c8a200a;
              }
              piVar14 = (int *)0x2;
              piRam2013d23c = piVar28;
              *piVar28 = 0;
              piRam2013d240 = (int *)0x2;
code_r0x0c8a2016:
              iVar15 = 4;
              do {
                *(undefined4 *)((int)piRam2013d23c + iVar15) = 0;
                piVar28 = piRam2013d244;
                iVar15 = iVar15 + 4;
              } while (iVar15 != (int)piVar14 * 4);
              piVar19 = piRam2013d240;
              if (piRam2013d244 != (int *)0x0) {
                uVar30 = (int)piVar14 - 1;
                piVar16 = (int *)piRam2013d244[1];
                if ((uVar30 & (uint)piVar14) != 0) {
                  if (piVar14 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14))
                    ;
                  }
                  piRam2013d23c[(int)piVar16] = 0x2013d244;
                  piVar20 = (int *)*piVar28;
joined_r0x0c8a2048:
                  piVar19 = piRam2013d240;
                  if (piVar20 != (int *)0x0) {
                    do {
                      piVar23 = piVar20;
                      piVar21 = (int *)piVar23[1];
                      if (piVar14 <= piVar21) {
                        piVar21 = (int *)((int)piVar21 -
                                         (int)piVar14 * ((uint)piVar21 / (uint)piVar14));
                      }
                      if (piVar21 != piVar16) {
                        if (piRam2013d23c[(int)piVar21] != 0) goto code_r0x0c8a206c;
                        piRam2013d23c[(int)piVar21] = (int)piVar28;
                      }
                      piVar20 = (int *)*piVar23;
                      piVar28 = piVar23;
                      piVar19 = piRam2013d240;
                      piVar16 = piVar21;
                      if ((int *)*piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto code_r0x0c8a20a6;
                }
code_r0x0c8a2e8c:
                piVar28 = piRam2013d244;
                piRam2013d23c[(uint)piVar16 & uVar30] = 0x2013d244;
                uVar10 = (uint)piVar16 & uVar30;
                piVar14 = (int *)*piVar28;
                while (piVar16 = piVar14, piVar19 = piRam2013d240, piVar16 != (int *)0x0) {
                  uVar22 = piVar16[1] & uVar30;
                  if (uVar22 != uVar10) {
                    if (piRam2013d23c[uVar22] == 0) {
                      piRam2013d23c[uVar22] = (int)piVar28;
                    }
                    else {
                      *piVar28 = *piVar16;
                      *piVar16 = *(int *)piRam2013d23c[uVar22];
                      *(int **)piRam2013d23c[uVar22] = piVar16;
                      piVar16 = piVar28;
                      uVar22 = uVar10;
                    }
                  }
                  uVar10 = uVar22;
                  piVar28 = piVar16;
                  piVar14 = (int *)*piVar16;
                }
              }
            }
            else {
code_r0x0c8a1fdc:
              if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
                piVar14 = (int *)FUN_0c14b6ec(piVar14);
                piVar19 = piRam2013d240;
              }
              if (piVar19 < piVar14) {
                cVar37 = (int *)0x3fffffff < piVar14;
                if ((bool)cVar37) goto code_r0x0c8a3830;
                piVar28 = (int *)FUN_0c689664((int)piVar14 << 2);
                bVar36 = piRam2013d23c != (int *)0x0;
                piVar19 = piRam2013d23c;
                piRam2013d23c = piVar28;
                if (bVar36) goto code_r0x0c8a2000;
code_r0x0c8a200a:
                uVar30 = 0;
                piRam2013d240 = piVar14;
                *piRam2013d23c = 0;
                if (piVar14 != (int *)0x1) goto code_r0x0c8a2016;
                piVar19 = piRam2013d240;
                if (piRam2013d244 != (int *)0x0) {
                  piVar16 = (int *)piRam2013d244[1];
                  goto code_r0x0c8a2e8c;
                }
              }
              else {
code_r0x0c8a2b1a:
                if (piVar14 < piVar19) goto code_r0x0c8a2b20;
              }
            }
            goto code_r0x0c8a20a6;
          }
          uVar30 = (int)piRam2013d240 - 1;
          uVar10 = (uint)piRam2013d240 & uVar30;
          *(uint *)(pbVar33 + -0xbc) = uVar30;
          if (uVar10 == 0) {
            piVar14 = (int *)(uVar30 & (uint)piVar16);
          }
          else {
            piVar14 = piVar16;
            if (piRam2013d240 <= piVar16) {
              piVar14 = (int *)((int)piVar16 -
                               (int)piRam2013d240 * ((uint)piVar16 / (uint)piRam2013d240));
            }
          }
          piVar20 = piRam2013d23c;
          if (((undefined4 *)piRam2013d23c[(int)piVar14] != (undefined4 *)0x0) &&
             (piVar28 = *(int **)piRam2013d23c[(int)piVar14], piVar28 != (int *)0x0)) {
            *(int **)(pbVar33 + -0xc4) = piVar4;
            *(int **)(pbVar33 + -0xc0) = piVar24;
            *(uint *)(pbVar33 + -200) = uVar30;
            *(int **)(pbVar33 + -0xcc) = piRam2013d23c;
            do {
              piVar24 = (int *)piVar28[1];
              if (piVar16 != piVar24) {
                if (uVar10 == 0) {
                  do {
                    if ((piVar14 != (int *)((uint)piVar24 & *(uint *)(pbVar33 + -0xbc))) ||
                       (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto code_r0x0c8a1f74;
                    piVar24 = (int *)piVar28[1];
                  } while (piVar16 != piVar24);
                }
                else {
                  do {
                    if (piVar19 <= piVar24) {
                      piVar24 = (int *)((int)piVar24 -
                                       (int)piVar19 * ((uint)piVar24 / (uint)piVar19));
                    }
                    if ((piVar14 != piVar24) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
                    goto code_r0x0c8a1f74;
                    piVar24 = (int *)piVar28[1];
                  } while (piVar16 != piVar24);
                }
              }
              bVar13 = *(byte *)(piVar28 + 2);
              if ((bVar13 & 1) == 0) {
                uVar30 = (uint)(bVar13 >> 1);
                if ((int)((uint)*pbVar25 << 0x1f) < 0) goto code_r0x0c8a27de;
                if (uVar30 != *pbVar25 >> 1) goto code_r0x0c8a1f6e;
                iVar15 = (int)piVar4 + 9;
code_r0x0c8a27b6:
                if (uVar30 != 0) {
                  pcVar6 = (char *)(iVar15 + -1);
                  piVar24 = piVar28 + 2;
                  while( true ) {
                    piVar24 = (int *)((int)piVar24 + 1);
                    pcVar6 = pcVar6 + 1;
                    if (*(char *)piVar24 != *pcVar6) break;
                    if ((int)piVar28 + (uVar30 - (int)piVar24) + 8 == 0) goto code_r0x0c8a27d8;
                  }
                  goto code_r0x0c8a1f6e;
                }
code_r0x0c8a27d8:
                piVar24 = *(int **)(pbVar33 + -0xc0);
                goto code_r0x0c8a20e2;
              }
              uVar30 = piVar28[3];
              if ((int)((uint)*pbVar25 << 0x1f) < 0) {
code_r0x0c8a27de:
                if (piVar4[3] == uVar30) {
                  iVar15 = piVar4[4];
                  if ((bVar13 & 1) == 0) goto code_r0x0c8a27b6;
                  iVar9 = piVar28[4];
                  goto code_r0x0c8a1f64;
                }
              }
              else if (uVar30 == *pbVar25 >> 1) {
                iVar9 = piVar28[4];
                iVar15 = (int)piVar4 + 9;
code_r0x0c8a1f64:
                iVar15 = FUN_0c130b48(iVar9,iVar15);
                if (iVar15 == 0) goto code_r0x0c8a27d8;
              }
code_r0x0c8a1f6e:
              piVar28 = (int *)*piVar28;
            } while (piVar28 != (int *)0x0);
code_r0x0c8a1f74:
            uVar30 = *(uint *)(pbVar33 + -200);
            piVar4 = *(int **)(pbVar33 + -0xc4);
            piVar24 = *(int **)(pbVar33 + -0xc0);
            piVar20 = *(int **)(pbVar33 + -0xcc);
          }
          fVar39 = (float)(uRam2013d248 + 1);
          fVar38 = (float)piVar19 * fRam2013d24c;
          if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
code_r0x0c8a20b4:
            if (uVar10 == 0) goto code_r0x0c8a2b74;
            if (piVar19 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)piVar19 * ((uint)piVar16 / (uint)piVar19));
            }
            piVar28 = (int *)piVar20[(int)piVar16];
            if (piVar28 == (int *)0x0) goto code_r0x0c8a2b86;
code_r0x0c8a20d2:
            *piVar4 = *piVar28;
            *piVar28 = (int)piVar4;
          }
          else {
            piVar14 = (int *)((int)piVar19 * 2);
            if (piVar19 < (int *)0x3) goto code_r0x0c8a2caa;
            fVar38 = (float)FPRoundInt(fVar39 / fRam2013d24c,0x20,1,0);
            piVar16 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
            if ((*(uint *)(pbVar33 + -0xbc) & (uint)piVar19) != 0) {
              piVar14 = (int *)((int)piVar14 + 1);
            }
            if (piVar14 < piVar16) {
              piVar14 = piVar16;
            }
            if (piVar14 != (int *)0x1) goto code_r0x0c8a1fdc;
            piVar14 = (int *)0x2;
code_r0x0c8a2b20:
            fVar38 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
            piVar16 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
            piVar28 = piVar14;
            if (((int *)0x2 < piVar19) && (((int)piVar19 - 1U & (uint)piVar19) == 0)) {
              if ((int *)0x1 < piVar16) {
                piVar16 = (int *)(1 << (0x20U - LZCOUNT((int)piVar16 + -1) & 0xff));
                if (piVar14 < piVar16) goto code_r0x0c8a2f52;
                goto code_r0x0c8a2f58;
              }
              if (piVar16 <= piVar14) goto code_r0x0c8a2b50;
              piVar28 = (int *)0x1;
code_r0x0c8a2f60:
              piVar19 = (int *)FUN_0c689664((int)piVar28 * 4);
              piVar14 = piRam2013d23c;
              bVar36 = piRam2013d23c != (int *)0x0;
              piRam2013d23c = piVar19;
              if (bVar36) {
                FUN_0c688864(piVar14,(int)piRam2013d240 << 2);
              }
              uVar30 = 0;
              piRam2013d240 = piVar28;
              *piRam2013d23c = 0;
              if (piVar28 == (int *)0x1) {
                piVar19 = piRam2013d240;
                if (piRam2013d244 != (int *)0x0) {
                  piVar14 = (int *)piRam2013d244[1];
code_r0x0c8a37ba:
                  piVar28 = piRam2013d244;
                  piRam2013d23c[(uint)piVar14 & uVar30] = 0x2013d244;
                  uVar10 = (uint)piVar14 & uVar30;
                  piVar14 = (int *)*piVar28;
                  while (piVar16 = piVar14, piVar19 = piRam2013d240, piVar16 != (int *)0x0) {
                    uVar22 = piVar16[1] & uVar30;
                    if (uVar22 != uVar10) {
                      if (piRam2013d23c[uVar22] == 0) {
                        piRam2013d23c[uVar22] = (int)piVar28;
                      }
                      else {
                        *piVar28 = *piVar16;
                        *piVar16 = *(int *)piRam2013d23c[uVar22];
                        *(int **)piRam2013d23c[uVar22] = piVar16;
                        uVar22 = uVar10;
                        piVar16 = piVar28;
                      }
                    }
                    uVar10 = uVar22;
                    piVar28 = piVar16;
                    piVar14 = (int *)*piVar16;
                  }
                }
              }
              else {
                iVar15 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d23c + iVar15) = 0;
                  piVar16 = piRam2013d244;
                  iVar15 = iVar15 + 4;
                } while ((int)piVar28 * 4 - iVar15 != 0);
                piVar19 = piRam2013d240;
                if (piRam2013d244 != (int *)0x0) {
                  uVar30 = (int)piVar28 - 1;
                  piVar14 = (int *)piRam2013d244[1];
                  if ((uVar30 & (uint)piVar28) == 0) goto code_r0x0c8a37ba;
                  if (piVar28 <= piVar14) {
                    piVar14 = (int *)((int)piVar14 - (int)piVar28 * ((uint)piVar14 / (uint)piVar28))
                    ;
                  }
                  piRam2013d23c[(int)piVar14] = 0x2013d244;
                  piVar19 = (int *)*piVar16;
                  while (piVar20 = piVar19, piVar19 = piRam2013d240, piVar20 != (int *)0x0) {
                    piVar23 = (int *)piVar20[1];
                    if (piVar28 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)piVar28 * ((uint)piVar23 / (uint)piVar28));
                    }
                    if (piVar23 != piVar14) {
                      if (piRam2013d23c[(int)piVar23] == 0) {
                        piRam2013d23c[(int)piVar23] = (int)piVar16;
                      }
                      else {
                        *piVar16 = *piVar20;
                        *piVar20 = *(int *)piRam2013d23c[(int)piVar23];
                        *(int **)piRam2013d23c[(int)piVar23] = piVar20;
                        piVar20 = piVar16;
                        piVar23 = piVar14;
                      }
                    }
                    piVar14 = piVar23;
                    piVar16 = piVar20;
                    piVar19 = (int *)*piVar20;
                  }
                }
              }
code_r0x0c8a20a6:
              uVar30 = (int)piVar19 - 1;
              piVar16 = (int *)piVar4[1];
              uVar10 = (uint)piVar19 & uVar30;
              piVar20 = piRam2013d23c;
              goto code_r0x0c8a20b4;
            }
            piVar16 = (int *)FUN_0c14b6ec(piVar16);
            if (piVar14 < piVar16) {
code_r0x0c8a2f52:
              bVar36 = piVar19 <= piVar16;
              piVar28 = piVar16;
              piVar19 = piRam2013d240;
              if (bVar36) goto code_r0x0c8a20a6;
code_r0x0c8a2f58:
              cVar37 = (int *)0x3fffffff < piVar28;
              if ((bool)cVar37) goto code_r0x0c8a3830;
              goto code_r0x0c8a2f60;
            }
code_r0x0c8a2b50:
            piVar19 = piRam2013d23c;
            if (piVar14 != (int *)0x0) goto code_r0x0c8a2f58;
            bVar36 = piRam2013d23c != (int *)0x0;
            piVar20 = piRam2013d23c;
            piRam2013d23c = piVar14;
            if (bVar36) {
              FUN_0c688864(piVar19,(int)piRam2013d240 << 2);
              piVar20 = piRam2013d23c;
            }
            piVar19 = (int *)0x0;
            uVar30 = 0xffffffff;
            piVar16 = (int *)piVar4[1];
            piRam2013d240 = piVar14;
code_r0x0c8a2b74:
            piVar16 = (int *)((uint)piVar16 & uVar30);
            piVar28 = (int *)piVar20[(int)piVar16];
            uVar10 = 0;
            if (piVar28 != (int *)0x0) goto code_r0x0c8a20d2;
code_r0x0c8a2b86:
            *piVar4 = (int)piRam2013d244;
            piRam2013d244 = piVar4;
            piRam2013d23c[(int)piVar16] = 0x2013d244;
            if (*piVar4 != 0) {
              piVar28 = *(int **)(*piVar4 + 4);
              if (uVar10 == 0) {
                piVar28 = (int *)((uint)piVar28 & uVar30);
              }
              else if (piVar19 <= piVar28) {
                piVar28 = (int *)((int)piVar28 - (int)piVar19 * ((uint)piVar28 / (uint)piVar19));
              }
              piRam2013d23c[(int)piVar28] = (int)piVar4;
            }
          }
          uRam2013d248 = uRam2013d248 + 1;
code_r0x0c8a20e2:
          if (piVar24 != (int *)0x0) {
            bVar13 = *(byte *)(piVar24 + 2);
            piVar28 = (int *)*piVar24;
            while( true ) {
              piVar14 = piVar28;
              if ((int)((uint)bVar13 << 0x1f) < 0) {
                FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
                FUN_0c688864(piVar24,0x1c);
              }
              else {
                FUN_0c688864(piVar24,0x1c);
              }
              if (piVar14 == (int *)0x0) break;
              bVar13 = *(byte *)(piVar14 + 2);
              piVar28 = (int *)*piVar14;
              piVar24 = piVar14;
            }
          }
        }
code_r0x0c8a23f8:
        if ((int)((uint)pbVar33[-0xa8] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(pbVar33 + -0xa0),*(uint *)(pbVar33 + -0xa8) & 0xfffffffe);
          if (iRam2013d230 << 0x1f < 0) goto code_r0x0c8a34da;
code_r0x0c8a240c:
          *(int *)(pbVar33 + -0x7c) = iRam2013d230;
          *(int **)(pbVar33 + -0x78) = piRam2013d234;
          *(undefined4 *)(pbVar33 + -0x74) = uRam2013d238;
        }
        else {
          if (-1 < iRam2013d230 << 0x1f) goto code_r0x0c8a240c;
code_r0x0c8a34da:
          uVar1 = uRam2013d238;
          piVar28 = piRam2013d234;
          if (piRam2013d234 < (int *)0xb) {
            pbVar33[-0x7c] = (char)((int)piRam2013d234 << 1);
            puVar29 = pbVar33 + -0x7b;
          }
          else {
            cVar37 = (int *)0xffffffee < piRam2013d234;
            piVar14 = (int *)0x2013d230;
            if ((int *)0xffffffef < piRam2013d234) goto code_r0x0c8a3830;
            piVar14 = piRam2013d234 + 4;
            puVar29 = (undefined1 *)FUN_0c689664((uint)piVar14 & 0xfffffff0);
            *(uint *)(pbVar33 + -0x7c) = (uint)piVar14 & 0xfffffff0 | 1;
            *(int **)(pbVar33 + -0x78) = piVar28;
            *(undefined1 **)(pbVar33 + -0x74) = puVar29;
          }
          func_0x0c4c7d80(puVar29,uVar1,(int)piVar28 + 1);
        }
        piVar28 = (int *)(pbVar33 + -0x7c);
        uVar1 = FUN_0c8cb898();
        FUN_0c8a0364(piVar28,0x2013d250,uVar1);
        piVar4 = piRam2013d234;
        uVar1 = uRam2013d238;
        if ((int)((uint)pbVar33[-0x7c] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(pbVar33 + -0x74),*(uint *)(pbVar33 + -0x7c) & 0xfffffffe);
          piVar4 = piRam2013d234;
          uVar1 = uRam2013d238;
        }
        piRam2013d234 = piVar4;
        uRam2013d238 = uVar1;
        if (iRam2013d230 << 0x1f < 0) {
          if (piVar4 < (int *)0xb) {
            pbVar33[-0x7c] = (char)((int)piVar4 << 1);
            puVar2 = pbVar33 + -0x7b;
          }
          else {
            cVar37 = (int *)0xffffffee < piVar4;
            piVar14 = (int *)0x2013d230;
            if ((int *)0xffffffef < piVar4) {
code_r0x0c8a3830:
              puVar35 = &UNK_0c8a3835;
              pbVar25 = (byte *)heapcheck();
              iVar9 = iRam0000001f;
              piVar4 = piRam0000001b;
              uVar30 = uRam00000017;
              iVar15 = iRam00000013;
              if (cVar37 == '\0') {
                *(undefined **)(pbVar33 + -0xd4) = puVar35;
                *(byte **)(pbVar33 + -0xd8) = pbVar33 + -0xd0;
                *(int **)(pbVar33 + -0xdc) = piVar28;
                *(int **)(pbVar33 + -0xe0) = piVar14;
                *(undefined4 *)(pbVar33 + -0xe4) = uRam00000023;
                uRam00000023 = 0x3f800000;
                iRam00000013 = 0;
                iRam0000001f = 0;
                *(int *)(pbVar33 + -0xf4) = iVar15;
                *(uint *)(pbVar33 + -0xf0) = uRam00000017;
                uRam00000017 = 0;
                *(int **)(pbVar33 + -0xec) = piRam0000001b;
                piRam0000001b = (int *)0x0;
                *(int *)(pbVar33 + -0xe8) = iVar9;
                if (iVar9 != 0) {
                  uVar10 = piVar4[1];
                  if ((uVar30 & uVar30 - 1) == 0) {
                    uVar10 = uVar10 & uVar30 - 1;
                  }
                  else if (uVar30 <= uVar10) {
                    uVar10 = uVar10 - uVar30 * (uVar10 / uVar30);
                  }
                  *(byte **)(iVar15 + uVar10 * 4) = pbVar33 + -0xec;
                  if (iRam0000001f != 0) {
                    uVar30 = piRam0000001b[1];
                    if ((uRam00000017 & uRam00000017 - 1) == 0) {
                      uVar30 = uVar30 & uRam00000017 - 1;
                    }
                    else if (uRam00000017 <= uVar30) {
                      uVar30 = uVar30 - uRam00000017 * (uVar30 / uRam00000017);
                    }
                    *(undefined4 *)(iRam00000013 + uVar30 * 4) = 0x1b;
                  }
                  piVar4 = *(int **)(pbVar33 + -0xec);
                }
                if (piVar4 != (int *)0x0) {
                  bVar13 = *(byte *)(piVar4 + 5);
                  piVar28 = (int *)*piVar4;
                  while( true ) {
                    piVar14 = piVar28;
                    if ((int)((uint)bVar13 << 0x1f) < 0) {
                      FUN_0c688864(piVar4[7],piVar4[5] & 0xfffffffe);
                      FUN_0c688864(piVar4,0x24);
                    }
                    else {
                      FUN_0c688864(piVar4,0x24);
                    }
                    if (piVar14 == (int *)0x0) break;
                    bVar13 = *(byte *)(piVar14 + 5);
                    piVar28 = (int *)*piVar14;
                    piVar4 = piVar14;
                  }
                }
                puVar2 = pbVar33 + -0xf8;
                pbVar25 = *(byte **)(pbVar33 + -0xf4);
                *(undefined4 *)(pbVar33 + -0xf4) = 0;
                if (pbVar25 == (byte *)0x0) {
                  return (byte *)0x0;
                }
              }
              pbVar25 = (byte *)FUN_0c688864(pbVar25,*(int *)(puVar2 + 8) << 2);
              return pbVar25;
            }
            puVar2 = (undefined1 *)FUN_0c689664((uint)(piVar4 + 4) & 0xfffffff0);
            *(uint *)(pbVar33 + -0x7c) = (uint)(piVar4 + 4) & 0xfffffff0 | 1;
            *(int **)(pbVar33 + -0x78) = piVar4;
            *(undefined1 **)(pbVar33 + -0x74) = puVar2;
          }
          func_0x0c4c7d80(puVar2,uVar1,(int)piVar4 + 1);
        }
        else {
          *piVar28 = iRam2013d230;
          *(int **)(pbVar33 + -0x78) = piVar4;
          *(undefined4 *)(pbVar33 + -0x74) = uVar1;
        }
        uVar1 = FUN_0c8cb8ac();
        pbVar25 = (byte *)FUN_0c8a0f28(piVar28,0x2013d23c,uVar1);
        if (-1 < (int)((uint)pbVar33[-0x7c] << 0x1f)) {
          return pbVar25;
        }
        pbVar25 = (byte *)FUN_0c688864(*(undefined4 *)(pbVar33 + -0x74),
                                       *(uint *)(pbVar33 + -0x7c) & 0xfffffffe);
        return pbVar25;
      }
    }
    *(byte **)(pbVar33 + -0xbc) = pbVar33 + -0x7c;
code_r0x0c8a213c:
    puVar5 = *(undefined4 **)(pbVar33 + -0xbc) + 7;
    piVar28 = (int *)**(undefined4 **)(pbVar33 + -0xbc);
    piVar14 = piRam2013d254;
    do {
      piVar4 = piVar14;
      piRam2013d254 = piVar14;
      if (piVar14 != (int *)0x0) {
        uVar30 = (int)piVar14 - 1;
        if (((uint)piVar14 & uVar30) == 0) {
          piVar24 = (int *)((uint)piVar28 & uVar30);
        }
        else {
          piVar24 = piVar28;
          if (piVar14 <= piVar28) {
            piVar24 = (int *)((int)piVar28 - (int)piVar14 * ((uint)piVar28 / (uint)piVar14));
          }
        }
        piVar4 = (int *)((int)piVar24 << 2);
        if (((int *)piRam2013d250[(int)piVar24] != (int *)0x0) &&
           (piVar19 = *(int **)piRam2013d250[(int)piVar24], piVar19 != (int *)0x0)) {
          if (((uint)piVar14 & uVar30) == 0) {
            do {
              if (piVar28 == (int *)piVar19[1]) {
                if (piVar28 == (int *)piVar19[2]) goto joined_r0x0c8a2276;
              }
              else if (piVar24 != (int *)((uint)piVar19[1] & uVar30)) break;
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
          else {
            do {
              piVar16 = (int *)piVar19[1];
              if (piVar28 == piVar16) {
                if (piVar28 == (int *)piVar19[2]) goto joined_r0x0c8a2276;
              }
              else {
                if (piVar14 <= piVar16) {
                  piVar16 = (int *)((int)piVar16 - (int)piVar14 * ((uint)piVar16 / (uint)piVar14));
                }
                if (piVar24 != piVar16) break;
              }
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
        }
      }
      piVar24 = (int *)FUN_0c689664(0x24);
      piVar19 = piVar24 + 2;
      if (piVar19 != (int *)0x0) {
        iVar15 = puVar5[-5];
        piVar24[2] = puVar5[-7];
        piVar24[4] = iVar15;
        bVar13 = *(byte *)(puVar5 + -4);
        piVar24[3] = puVar5[-6];
        if ((int)((uint)bVar13 << 0x1f) < 0) {
          uVar30 = puVar5[-3];
          *(undefined4 *)(pbVar33 + -0xbc) = puVar5[-2];
          if (uVar30 < 0xb) {
            *(char *)(piVar24 + 5) = (char)(uVar30 << 1);
            iVar15 = (int)piVar24 + 0x15;
          }
          else {
            cVar37 = 0xffffffee < uVar30;
            *(int **)(pbVar33 + -200) = piVar19;
            if (0xffffffef < uVar30) goto code_r0x0c8a3830;
            uVar10 = uVar30 + 0x10 & 0xfffffff0;
            *(uint *)(pbVar33 + -0xc4) = uVar30;
            *(uint *)(pbVar33 + -0xc0) = uVar10;
            iVar15 = FUN_0c689664(uVar10);
            uVar10 = *(uint *)(pbVar33 + -0xc0);
            piVar19 = *(int **)(pbVar33 + -200);
            uVar30 = *(uint *)(pbVar33 + -0xc4);
            piVar19[4] = uVar30;
            piVar19[5] = iVar15;
            piVar19[3] = uVar10 | 1;
          }
          *(int **)(pbVar33 + -0xc0) = piVar19;
          func_0x0c4c7d80(iVar15,*(undefined4 *)(pbVar33 + -0xbc),uVar30 + 1);
          piVar19 = *(int **)(pbVar33 + -0xc0);
        }
        else {
          iVar15 = puVar5[-3];
          iVar9 = puVar5[-2];
          piVar24[5] = puVar5[-4];
          piVar24[6] = iVar15;
          piVar24[7] = iVar9;
        }
        *(undefined1 *)(piVar19 + 6) = *(undefined1 *)(puVar5 + -1);
      }
      fVar38 = fRam2013d260;
      fVar40 = (float)(uRam2013d25c + 1);
      fVar39 = (float)piVar14 * fRam2013d260;
      piVar24[1] = (int)piVar28;
      *piVar24 = 0;
      if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
        piVar19 = piRam2013d250;
        if (piVar14 == (int *)0x0) {
          piVar4 = (int *)0x1;
          goto code_r0x0c8a264e;
        }
code_r0x0c8a222c:
        piVar28 = *(int **)((int)piVar19 + (int)piVar4);
        if (piVar28 != (int *)0x0) goto code_r0x0c8a2236;
code_r0x0c8a276e:
        piVar28 = piVar24;
        *piVar24 = (int)piRam2013d258;
        piRam2013d258 = piVar28;
        *(undefined4 *)((int)piVar19 + (int)piVar4) = 0x2013d258;
        if (*piVar24 != 0) {
          piVar28 = *(int **)(*piVar24 + 4);
          if (((uint)piVar14 & (int)piVar14 - 1U) == 0) {
            piVar28 = (int *)((uint)piVar28 & (int)piVar14 - 1U);
          }
          else if (piVar14 <= piVar28) {
            piVar28 = (int *)((int)piVar28 - (int)piVar14 * ((uint)piVar28 / (uint)piVar14));
          }
          piRam2013d250[(int)piVar28] = (int)piVar24;
        }
      }
      else {
        piVar4 = (int *)((int)piVar14 * 2);
        if (piVar14 < (int *)0x3) {
          piVar4 = (int *)((int)piVar4 + 1);
        }
        else if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
          piVar4 = (int *)((int)piVar4 + 1);
        }
code_r0x0c8a264e:
        fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
        piVar16 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
        if (piVar16 < piVar4) {
          piVar16 = piVar4;
        }
        if (piVar16 == (int *)0x1) {
          if ((int *)0x1 < piRam2013d254) {
            piVar16 = (int *)0x2;
            goto code_r0x0c8a294a;
          }
          piVar14 = (int *)FUN_0c689664(8);
          if (piRam2013d250 != (int *)0x0) {
            piVar16 = (int *)0x2;
            piVar4 = piRam2013d250;
            piRam2013d250 = piVar14;
            goto code_r0x0c8a269c;
          }
          piRam2013d250 = piVar14;
          *piVar14 = 0;
          piVar16 = (int *)0x2;
          piRam2013d254 = (int *)0x2;
code_r0x0c8a26ba:
          iVar15 = 4;
          do {
            *(undefined4 *)((int)piRam2013d250 + iVar15) = 0;
            piVar14 = piRam2013d258;
            iVar15 = iVar15 + 4;
          } while (iVar15 != (int)piVar16 * 4);
          if (piRam2013d258 != (int *)0x0) {
            uVar30 = (int)piVar16 - 1;
            piVar4 = (int *)piRam2013d258[1];
            if ((uVar30 & (uint)piVar16) != 0) {
              if (piVar16 <= piVar4) {
                piVar4 = (int *)((int)piVar4 - (int)piVar16 * ((uint)piVar4 / (uint)piVar16));
              }
              piRam2013d250[(int)piVar4] = 0x2013d258;
              piVar19 = (int *)*piVar14;
joined_r0x0c8a26f8:
              if (piVar19 != (int *)0x0) {
                do {
                  piVar20 = (int *)piVar19[1];
                  if (piVar16 <= piVar20) {
                    piVar20 = (int *)((int)piVar20 - (int)piVar16 * ((uint)piVar20 / (uint)piVar16))
                    ;
                  }
                  if (piVar20 != piVar4) {
                    if (piRam2013d250[(int)piVar20] != 0) goto code_r0x0c8a270a;
                    piRam2013d250[(int)piVar20] = (int)piVar14;
                  }
                  piVar23 = (int *)*piVar19;
                  piVar4 = piVar20;
                  piVar14 = piVar19;
                  piVar19 = piVar23;
                  if (piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto code_r0x0c8a274a;
            }
code_r0x0c8a2d44:
            piVar14 = piRam2013d258;
            piRam2013d250[(uint)piVar4 & uVar30] = 0x2013d258;
            uVar10 = (uint)piVar4 & uVar30;
            piVar4 = (int *)*piVar14;
            while (piVar19 = piVar4, piVar19 != (int *)0x0) {
              uVar22 = piVar19[1] & uVar30;
              if (uVar22 != uVar10) {
                if (piRam2013d250[uVar22] == 0) {
                  piRam2013d250[uVar22] = (int)piVar14;
                }
                else {
                  *piVar14 = *piVar19;
                  *piVar19 = *(int *)piRam2013d250[uVar22];
                  *(int **)piRam2013d250[uVar22] = piVar19;
                  uVar22 = uVar10;
                  piVar19 = piVar14;
                }
              }
              uVar10 = uVar22;
              piVar14 = piVar19;
              piVar4 = (int *)*piVar19;
            }
          }
        }
        else {
          if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
            piVar16 = (int *)FUN_0c14b6ec(piVar16);
          }
          if (piRam2013d254 < piVar16) {
            cVar37 = (int *)0x3fffffff < piVar16;
            piVar14 = piRam2013d254;
            if ((bool)cVar37) goto code_r0x0c8a3830;
            piVar14 = (int *)FUN_0c689664((int)piVar16 << 2);
            bVar36 = piRam2013d250 != (int *)0x0;
            piVar4 = piRam2013d250;
            piRam2013d250 = piVar14;
            if (bVar36) {
code_r0x0c8a269c:
              FUN_0c688864(piVar4,(int)piRam2013d254 << 2);
            }
            piRam2013d254 = piVar16;
            *piRam2013d250 = 0;
            if (piVar16 != (int *)0x1) goto code_r0x0c8a26ba;
            if (piRam2013d258 != (int *)0x0) {
              uVar30 = 0;
              piVar4 = (int *)piRam2013d258[1];
              goto code_r0x0c8a2d44;
            }
          }
          else {
code_r0x0c8a294a:
            piVar14 = piRam2013d254;
            if (piVar16 < piRam2013d254) {
              fVar38 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
              piVar4 = (int *)((uint)(0.0 < fVar38) * (int)fVar38);
              if ((piRam2013d254 < (int *)0x3) ||
                 (((int)piRam2013d254 - 1U & (uint)piRam2013d254) != 0)) {
                piVar4 = (int *)FUN_0c14b6ec();
                if (piVar16 < piVar4) {
code_r0x0c8a2a78:
                  piVar16 = piVar4;
                  if (piVar14 <= piVar4) goto code_r0x0c8a274a;
                }
                else {
code_r0x0c8a2ee0:
                  piVar4 = piRam2013d250;
                  if (piVar16 == (int *)0x0) {
                    if (piRam2013d250 == (int *)0x0) {
                      piVar19 = (int *)0x0;
                      piRam2013d250 = piVar16;
                    }
                    else {
                      piRam2013d250 = piVar16;
                      FUN_0c688864(piVar4,(int)piRam2013d254 << 2);
                      piVar19 = piRam2013d250;
                    }
                    piVar14 = (int *)0x0;
                    piVar4 = (int *)((int)piVar28 << 2);
                    piRam2013d254 = (int *)0x0;
                    goto code_r0x0c8a222c;
                  }
                }
code_r0x0c8a2990:
                cVar37 = (int *)0x3fffffff < piVar16;
                if ((bool)cVar37) goto code_r0x0c8a3830;
              }
              else {
                if ((int *)0x1 < piVar4) {
                  piVar4 = (int *)(1 << (0x20U - LZCOUNT((int)piVar4 + -1) & 0xff));
                  if (piVar16 < piVar4) goto code_r0x0c8a2a78;
                  goto code_r0x0c8a2990;
                }
                if (piVar4 <= piVar16) goto code_r0x0c8a2ee0;
                piVar16 = (int *)0x1;
              }
              *(int **)(pbVar33 + -0xbc) = piVar16;
              piVar4 = (int *)FUN_0c689664((int)piVar16 * 4);
              piVar14 = piRam2013d250;
              piVar19 = *(int **)(pbVar33 + -0xbc);
              bVar36 = piRam2013d250 != (int *)0x0;
              piRam2013d250 = piVar4;
              if (bVar36) {
                *(int **)(pbVar33 + -0xbc) = piVar19;
                FUN_0c688864(piVar14,(int)piRam2013d254 << 2);
                piVar19 = *(int **)(pbVar33 + -0xbc);
              }
              uVar30 = 0;
              piRam2013d254 = piVar19;
              *piRam2013d250 = 0;
              if (piVar19 == (int *)0x1) {
                if (piRam2013d258 != (int *)0x0) {
                  piVar14 = (int *)piRam2013d258[1];
                  goto code_r0x0c8a36d8;
                }
              }
              else {
                iVar15 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d250 + iVar15) = 0;
                  piVar4 = piRam2013d258;
                  iVar15 = iVar15 + 4;
                } while ((int)piVar16 * 4 - iVar15 != 0);
                if (piRam2013d258 != (int *)0x0) {
                  uVar30 = (int)piVar19 - 1;
                  piVar14 = (int *)piRam2013d258[1];
                  if ((uVar30 & (uint)piVar19) != 0) {
                    if (piVar19 <= piVar14) {
                      piVar14 = (int *)((int)piVar14 -
                                       (int)piVar19 * ((uint)piVar14 / (uint)piVar19));
                    }
                    piRam2013d250[(int)piVar14] = 0x2013d258;
                    piVar16 = (int *)*piVar4;
joined_r0x0c8a2a14:
                    if (piVar16 != (int *)0x0) {
                      do {
                        piVar20 = (int *)piVar16[1];
                        if (piVar19 <= piVar20) {
                          piVar20 = (int *)((int)piVar20 -
                                           (int)piVar19 * ((uint)piVar20 / (uint)piVar19));
                        }
                        if (piVar20 != piVar14) {
                          if (piRam2013d250[(int)piVar20] != 0) goto code_r0x0c8a2a2c;
                          piRam2013d250[(int)piVar20] = (int)piVar4;
                        }
                        piVar23 = (int *)*piVar16;
                        piVar4 = piVar16;
                        piVar16 = piVar23;
                        piVar14 = piVar20;
                        if (piVar23 == (int *)0x0) break;
                      } while( true );
                    }
                    goto code_r0x0c8a274a;
                  }
code_r0x0c8a36d8:
                  piVar4 = piRam2013d258;
                  piRam2013d250[(uint)piVar14 & uVar30] = 0x2013d258;
                  uVar10 = (uint)piVar14 & uVar30;
                  piVar14 = (int *)*piVar4;
                  while (piVar19 = piVar14, piVar19 != (int *)0x0) {
                    uVar22 = piVar19[1] & uVar30;
                    if (uVar22 != uVar10) {
                      if (piRam2013d250[uVar22] == 0) {
                        piRam2013d250[uVar22] = (int)piVar4;
                      }
                      else {
                        *piVar4 = *piVar19;
                        *piVar19 = *(int *)piRam2013d250[uVar22];
                        *(int **)piRam2013d250[uVar22] = piVar19;
                        piVar19 = piVar4;
                        uVar22 = uVar10;
                      }
                    }
                    uVar10 = uVar22;
                    piVar4 = piVar19;
                    piVar14 = (int *)*piVar19;
                  }
                }
              }
            }
          }
        }
code_r0x0c8a274a:
        piVar14 = piRam2013d254;
        piVar19 = piRam2013d250;
        if (((int)piRam2013d254 - 1U & (uint)piRam2013d254) == 0) {
          piVar28 = (int *)((uint)piVar28 & (int)piRam2013d254 - 1U);
code_r0x0c8a2804:
          piVar4 = (int *)((int)piVar28 << 2);
          goto code_r0x0c8a222c;
        }
        if (piVar28 < piRam2013d254) goto code_r0x0c8a2804;
        iVar15 = (int)piVar28 - (int)piRam2013d254 * ((uint)piVar28 / (uint)piRam2013d254);
        piVar4 = (int *)(iVar15 * 4);
        piVar28 = (int *)piRam2013d250[iVar15];
        if (piVar28 == (int *)0x0) goto code_r0x0c8a276e;
code_r0x0c8a2236:
        *piVar24 = *piVar28;
        *piVar28 = (int)piVar24;
      }
      uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
      if ((byte *)puVar5 == pbVar33 + -0x28) goto code_r0x0c8a1dde;
      puVar5 = puVar5 + 7;
      piVar28 = (int *)puVar5[-7];
      piVar14 = piRam2013d254;
    } while( true );
  }
  iVar15 = *(int *)(pbVar34 + 4);
  iVar9 = *(int *)(pbVar34 + 8);
  *(int *)((int)pbVar25 + 0x28) = *(int *)pbVar34;
  *(int *)((int)pbVar25 + 0x2c) = iVar15;
  *(int *)((int)pbVar25 + 0x30) = iVar9;
code_r0x0c8a1082:
  *(byte **)((int)pbVar25 + 0x34) = pbVar17;
  *(int *)((int)pbVar25 + 0x38) = *(int *)((int)pbVar25 + 0x20);
  *(int *)((int)pbVar25 + 0x3c) = *(int *)((int)pbVar25 + 0x24);
  if (*(int *)((int)pbVar25 + 0x24) == 0) {
    bVar13 = *(byte *)((int)pbVar25 + 0x28);
    *(int **)pbVar25 = (int *)((int)pbVar25 + 0x38);
    *(int **)((int)pbVar25 + 0x34) = (int *)((int)pbVar25 + 0x38);
    if ((bVar13 & 1) == 0) goto code_r0x0c8a1728;
code_r0x0c8a10ae:
    uVar30 = *(uint *)((int)pbVar25 + 0x2c);
    *(int *)((int)pbVar25 + 0x14) = *(int *)((int)pbVar25 + 0x30);
  }
  else {
    *(int **)(*(int *)((int)pbVar25 + 0x20) + 8) = (int *)((int)pbVar25 + 0x38);
    *(int **)pbVar25 = (int *)((int)pbVar25 + 0x38);
    bVar13 = *(byte *)((int)pbVar25 + 0x28);
    *(byte **)((int)pbVar25 + 0x1c) = pbVar26;
    *(int *)((int)pbVar25 + 0x20) = 0;
    *(int *)((int)pbVar25 + 0x24) = 0;
    if ((bVar13 & 1) != 0) goto code_r0x0c8a10ae;
code_r0x0c8a1728:
    uVar30 = (uint)(bVar13 >> 1);
    *(int *)((int)pbVar25 + 0x14) = (int)pbVar25 + 0x29;
  }
  uVar10 = uVar30;
  if (uVar30 < 4) {
    pbVar17 = *(byte **)((int)pbVar25 + 0x14);
    uVar22 = uVar30;
  }
  else {
    pbVar17 = *(byte **)((int)pbVar25 + 0x14) + (uVar30 - 4 & 0xfffffffc) + 4;
    pbVar26 = *(byte **)((int)pbVar25 + 0x14);
    do {
      pbVar18 = pbVar26 + 4;
      uVar10 = (*(int *)pbVar26 * 0x5bd1e995 ^ (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995 ^ uVar10 * 0x5bd1e995;
      pbVar26 = pbVar18;
    } while (pbVar18 != pbVar17);
    uVar22 = uVar30 & 3;
  }
  if (uVar22 == 2) {
code_r0x0c8a1774:
    uVar10 = uVar10 ^ (uint)pbVar17[1] << 8;
code_r0x0c8a1102:
    uVar10 = (*pbVar17 ^ uVar10) * 0x5bd1e995;
  }
  else {
    if (uVar22 == 3) {
      uVar10 = uVar10 ^ (uint)pbVar17[2] << 0x10;
      goto code_r0x0c8a1774;
    }
    if (uVar22 == 1) goto code_r0x0c8a1102;
  }
  pbVar27 = *(byte **)(pbVar7 + 4);
  uVar10 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
  pbVar26 = (byte *)(uVar10 ^ uVar10 >> 0xf);
  if (pbVar27 == (byte *)0x0) {
    *(int *)((int)pbVar25 + 8) = 0;
  }
  else {
    pbVar17 = pbVar27 + -1;
    *(uint *)((int)pbVar25 + 4) = (uint)pbVar27 & (uint)pbVar17;
    if (((uint)pbVar27 & (uint)pbVar17) == 0) {
      pbVar32 = (byte *)((uint)pbVar26 & (uint)pbVar17);
    }
    else {
      pbVar32 = pbVar26;
      if (pbVar27 <= pbVar26) {
        pbVar32 = pbVar26 + -((int)pbVar27 * ((uint)pbVar26 / (uint)pbVar27));
      }
    }
    piVar28 = *(int **)(*(int *)pbVar7 + (int)pbVar32 * 4);
    *(int *)((int)pbVar25 + 8) = (int)pbVar32 << 2;
    if ((piVar28 != (int *)0x0) && (piVar28 = (int *)*piVar28, piVar28 != (int *)0x0)) {
      *(byte **)((int)pbVar25 + 0xc) = pbVar7;
      do {
        pbVar7 = (byte *)piVar28[1];
        if (pbVar26 == pbVar7) {
code_r0x0c8a1178:
          uVar10 = (uint)*(byte *)(piVar28 + 2);
          piVar14 = piVar28 + 2;
          if ((int)(uVar10 << 0x1f) < 0) goto code_r0x0c8a1184;
code_r0x0c8a16e0:
          if (uVar30 == uVar10 >> 1) {
            if (uVar30 != 0) {
              pcVar6 = (char *)(*(int *)((int)pbVar25 + 0x14) + -1);
              piVar4 = piVar14;
              while( true ) {
                piVar4 = (int *)((int)piVar4 + 1);
                pcVar6 = pcVar6 + 1;
                if (*(char *)piVar4 != *pcVar6) break;
                if ((char *)((int)piVar14 + ((uVar10 >> 1) - (int)piVar4)) == (char *)0x0)
                goto code_r0x0c8a1710;
              }
              goto code_r0x0c8a119e;
            }
            goto code_r0x0c8a1710;
          }
        }
        else {
          if (*(int *)((int)pbVar25 + 4) != 0) {
            do {
              if (pbVar27 <= pbVar7) {
                pbVar7 = pbVar7 + -((int)pbVar27 * ((uint)pbVar7 / (uint)pbVar27));
              }
              if ((pbVar32 != pbVar7) || (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0))
              goto code_r0x0c8a11a4;
              pbVar7 = (byte *)piVar28[1];
            } while (pbVar26 != pbVar7);
            goto code_r0x0c8a1178;
          }
          do {
            if ((pbVar32 != (byte *)((uint)pbVar7 & (uint)pbVar17)) ||
               (piVar28 = (int *)*piVar28, piVar28 == (int *)0x0)) goto code_r0x0c8a11a4;
            pbVar7 = (byte *)piVar28[1];
          } while (pbVar26 != pbVar7);
          uVar10 = (uint)*(byte *)(piVar28 + 2);
          piVar14 = piVar28 + 2;
          if (-1 < (int)(uVar10 << 0x1f)) goto code_r0x0c8a16e0;
code_r0x0c8a1184:
          if ((piVar14[1] == uVar30) &&
             (iVar15 = FUN_0c130b48(piVar14[2],*(int *)((int)pbVar25 + 0x14),uVar30), iVar15 == 0))
          {
code_r0x0c8a1710:
            pbVar7 = *(byte **)((int)pbVar25 + 0xc);
            goto code_r0x0c8a123c;
          }
        }
code_r0x0c8a119e:
        piVar28 = (int *)*piVar28;
      } while (piVar28 != (int *)0x0);
code_r0x0c8a11a4:
      pbVar7 = *(byte **)((int)pbVar25 + 0xc);
    }
  }
  pbVar8 = (byte *)FUN_0c689664(0x20);
  if (pbVar8 + 8 != (byte *)0x0) {
    pbVar32 = *(byte **)((int)pbVar25 + 0x38);
    iVar31 = *(int *)((int)pbVar25 + 0x3c);
    *(int *)(pbVar8 + 0x14) = *(int *)((int)pbVar25 + 0x34);
    *(byte **)(pbVar8 + 0x18) = pbVar32;
    iVar15 = *(int *)((int)pbVar25 + 0x28);
    iVar9 = *(int *)((int)pbVar25 + 0x2c);
    iVar11 = *(int *)((int)pbVar25 + 0x30);
    *(int *)(pbVar8 + 0x1c) = iVar31;
    *(int *)((int)pbVar25 + 0x28) = 0;
    *(int *)(pbVar8 + 8) = iVar15;
    *(int *)(pbVar8 + 0xc) = iVar9;
    *(int *)(pbVar8 + 0x10) = iVar11;
    *(int *)((int)pbVar25 + 0x2c) = 0;
    *(int *)((int)pbVar25 + 0x30) = 0;
    if (iVar31 == 0) {
      *(byte **)(pbVar8 + 0x14) = pbVar8 + 0x18;
    }
    else {
      *(byte **)(pbVar32 + 8) = pbVar8 + 0x18;
      *(int *)((int)pbVar25 + 0x3c) = 0;
      *(int *)((int)pbVar25 + 0x34) = *(int *)pbVar25;
      *(int *)((int)pbVar25 + 0x38) = 0;
    }
  }
  fVar38 = *(float *)(pbVar7 + 0x10);
  fVar40 = (float)(*(int *)(pbVar7 + 0xc) + 1);
  fVar39 = (float)pbVar27 * fVar38;
  *(byte **)(pbVar8 + 4) = pbVar26;
  pbVar8[0] = 0;
  pbVar8[1] = 0;
  pbVar8[2] = 0;
  pbVar8[3] = 0;
  if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
    if (pbVar27 == (byte *)0x0) {
      pbVar17 = (byte *)0x1;
      goto code_r0x0c8a178c;
    }
    iVar15 = *(int *)pbVar7;
    iVar9 = *(int *)((int)pbVar25 + 8);
  }
  else {
    pbVar17 = (byte *)((int)pbVar27 * 2);
    if (pbVar27 < (byte *)0x3) {
      pbVar17 = pbVar17 + 1;
    }
    else if (((uint)(pbVar27 + -1) & (uint)pbVar27) != 0) {
      pbVar17 = pbVar17 + 1;
    }
code_r0x0c8a178c:
    fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
    pbVar18 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
    if (pbVar18 < pbVar17) {
      pbVar18 = pbVar17;
    }
    if (pbVar18 == (byte *)0x1) {
      pbVar27 = *(byte **)(pbVar7 + 4);
      if ((byte *)0x1 < pbVar27) {
        pbVar18 = (byte *)0x2;
        goto code_r0x0c8a18bc;
      }
      puVar5 = (undefined4 *)FUN_0c689664(8);
      iVar15 = *(int *)pbVar7;
      *(undefined4 **)pbVar7 = puVar5;
      if (iVar15 != 0) {
        pbVar18 = (byte *)0x2;
code_r0x0c8a17d4:
        FUN_0c688864(iVar15,*(int *)(pbVar7 + 4) << 2);
        puVar5 = *(undefined4 **)pbVar7;
        goto code_r0x0c8a17de;
      }
      pbVar18 = (byte *)0x2;
      *puVar5 = 0;
      pbVar7[4] = 2;
      pbVar7[5] = 0;
      pbVar7[6] = 0;
      pbVar7[7] = 0;
code_r0x0c8a17f0:
      iVar15 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar5 + iVar15) = 0;
        iVar15 = iVar15 + 4;
        if ((int)pbVar18 * 4 == iVar15) break;
        puVar5 = *(undefined4 **)pbVar7;
      }
      piVar28 = *(int **)(pbVar7 + 8);
      if (piVar28 != (int *)0x0) {
        pbVar17 = pbVar18 + -1;
        pbVar32 = (byte *)piVar28[1];
        if (((uint)pbVar17 & (uint)pbVar18) == 0) {
code_r0x0c8a1ad4:
          *(byte **)(*(int *)pbVar7 + ((uint)pbVar32 & (uint)pbVar17) * 4) = pbVar7 + 8;
          uVar30 = (uint)pbVar32 & (uint)pbVar17;
          piVar14 = (int *)*piVar28;
          while (piVar4 = piVar14, piVar4 != (int *)0x0) {
            uVar10 = piVar4[1] & (uint)pbVar17;
            if (uVar10 != uVar30) {
              if (*(int *)(*(int *)pbVar7 + uVar10 * 4) == 0) {
                *(int **)(*(int *)pbVar7 + uVar10 * 4) = piVar28;
              }
              else {
                *piVar28 = *piVar4;
                *piVar4 = **(undefined4 **)(*(int *)pbVar7 + uVar10 * 4);
                **(int **)(*(int *)pbVar7 + uVar10 * 4) = (int)piVar4;
                uVar10 = uVar30;
                piVar4 = piVar28;
              }
            }
            uVar30 = uVar10;
            piVar28 = piVar4;
            piVar14 = (int *)*piVar4;
          }
        }
        else {
          if (pbVar18 <= pbVar32) {
            pbVar32 = pbVar32 + -((int)pbVar18 * ((uint)pbVar32 / (uint)pbVar18));
          }
          *(byte **)(*(int *)pbVar7 + (int)pbVar32 * 4) = pbVar7 + 8;
          for (piVar14 = (int *)*piVar28; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
            pbVar17 = (byte *)piVar14[1];
            if (pbVar18 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)pbVar18 * ((uint)pbVar17 / (uint)pbVar18));
            }
            if (pbVar17 != pbVar32) {
              if (*(int *)(*(int *)pbVar7 + (int)pbVar17 * 4) == 0) {
                *(int **)(*(int *)pbVar7 + (int)pbVar17 * 4) = piVar28;
              }
              else {
                *piVar28 = *piVar14;
                *piVar14 = **(int **)(*(int *)pbVar7 + (int)pbVar17 * 4);
                **(undefined4 **)(*(int *)pbVar7 + (int)pbVar17 * 4) = piVar14;
                pbVar17 = pbVar32;
                piVar14 = piVar28;
              }
            }
            piVar28 = piVar14;
            pbVar32 = pbVar17;
          }
        }
      }
code_r0x0c8a1882:
      pbVar27 = *(byte **)(pbVar7 + 4);
code_r0x0c8a1886:
      iVar15 = *(int *)pbVar7;
      if (((uint)(pbVar27 + -1) & (uint)pbVar27) == 0) {
        pbVar26 = (byte *)((uint)pbVar26 & (uint)(pbVar27 + -1));
      }
      else if (pbVar27 <= pbVar26) {
        iVar9 = ((int)pbVar26 - (int)pbVar27 * ((uint)pbVar26 / (uint)pbVar27)) * 4;
        *(int *)((int)pbVar25 + 8) = iVar9;
        goto code_r0x0c8a1228;
      }
    }
    else {
      if (((uint)(pbVar18 + -1) & (uint)pbVar18) != 0) {
        pbVar18 = (byte *)FUN_0c14b6ec(pbVar18);
      }
      pbVar27 = *(byte **)(pbVar7 + 4);
      if (pbVar27 < pbVar18) {
        if ((byte *)0x3fffffff < pbVar18) goto code_r0x0c8a1c0e;
        puVar5 = (undefined4 *)FUN_0c689664((int)pbVar18 << 2);
        iVar15 = *(int *)pbVar7;
        *(undefined4 **)pbVar7 = puVar5;
        if (iVar15 != 0) goto code_r0x0c8a17d4;
code_r0x0c8a17de:
        pbVar17 = (byte *)0x0;
        *(byte **)(pbVar7 + 4) = pbVar18;
        *puVar5 = 0;
        if (pbVar18 != (byte *)0x1) {
          puVar5 = *(undefined4 **)pbVar7;
          goto code_r0x0c8a17f0;
        }
        piVar28 = *(int **)(pbVar7 + 8);
        if (piVar28 != (int *)0x0) {
          pbVar32 = (byte *)piVar28[1];
          goto code_r0x0c8a1ad4;
        }
        goto code_r0x0c8a1882;
      }
code_r0x0c8a18bc:
      if (pbVar27 <= pbVar18) goto code_r0x0c8a1886;
      fVar38 = (float)FPRoundInt((float)*(uint *)(pbVar7 + 0xc) / *(float *)(pbVar7 + 0x10),0x20,1,0
                                );
      pbVar17 = (byte *)((uint)(0.0 < fVar38) * (int)fVar38);
      pbVar32 = pbVar18;
      if (((byte *)0x2 < pbVar27) && (((uint)(pbVar27 + -1) & (uint)pbVar27) == 0)) {
        if ((byte *)0x1 < pbVar17) {
          pbVar17 = (byte *)(1 << (0x20U - LZCOUNT(pbVar17 + -1) & 0xff));
          if (pbVar18 < pbVar17) goto code_r0x0c8a18f0;
          goto code_r0x0c8a18f4;
        }
        if (pbVar17 <= pbVar18) goto code_r0x0c8a1b52;
        pbVar32 = (byte *)0x1;
code_r0x0c8a18fc:
        puVar5 = (undefined4 *)FUN_0c689664((int)pbVar32 * 4);
        iVar15 = *(int *)pbVar7;
        *(undefined4 **)pbVar7 = puVar5;
        if (iVar15 == 0) {
          *(byte **)(pbVar7 + 4) = pbVar32;
        }
        else {
          FUN_0c688864(iVar15,*(int *)(pbVar7 + 4) << 2);
          puVar5 = *(undefined4 **)pbVar7;
          *(byte **)(pbVar7 + 4) = pbVar32;
        }
        *puVar5 = 0;
        if (pbVar32 == (byte *)0x1) {
          piVar28 = *(int **)(pbVar7 + 8);
          if (piVar28 != (int *)0x0) {
            pbVar18 = (byte *)0x0;
            pbVar17 = (byte *)piVar28[1];
code_r0x0c8a1baa:
            *(byte **)(*(int *)pbVar7 + ((uint)pbVar17 & (uint)pbVar18) * 4) = pbVar7 + 8;
            uVar30 = (uint)pbVar17 & (uint)pbVar18;
            piVar14 = (int *)*piVar28;
            while (piVar4 = piVar14, piVar4 != (int *)0x0) {
              uVar10 = piVar4[1] & (uint)pbVar18;
              if (uVar10 != uVar30) {
                if (*(int *)(*(int *)pbVar7 + uVar10 * 4) == 0) {
                  *(int **)(*(int *)pbVar7 + uVar10 * 4) = piVar28;
                }
                else {
                  *piVar28 = *piVar4;
                  *piVar4 = **(undefined4 **)(*(int *)pbVar7 + uVar10 * 4);
                  **(int **)(*(int *)pbVar7 + uVar10 * 4) = (int)piVar4;
                  uVar10 = uVar30;
                  piVar4 = piVar28;
                }
              }
              uVar30 = uVar10;
              piVar28 = piVar4;
              piVar14 = (int *)*piVar4;
            }
          }
        }
        else {
          iVar15 = 4;
          do {
            *(undefined4 *)(*(int *)pbVar7 + iVar15) = 0;
            iVar15 = iVar15 + 4;
          } while ((int)pbVar32 * 4 != iVar15);
          piVar28 = *(int **)(pbVar7 + 8);
          if (piVar28 != (int *)0x0) {
            pbVar18 = pbVar32 + -1;
            pbVar17 = (byte *)piVar28[1];
            if (((uint)pbVar32 & (uint)pbVar18) == 0) goto code_r0x0c8a1baa;
            if (pbVar32 <= pbVar17) {
              pbVar17 = pbVar17 + -((int)pbVar32 * ((uint)pbVar17 / (uint)pbVar32));
            }
            *(byte **)(*(int *)pbVar7 + (int)pbVar17 * 4) = pbVar7 + 8;
            for (piVar14 = (int *)*piVar28; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
              pbVar18 = (byte *)piVar14[1];
              if (pbVar32 <= pbVar18) {
                pbVar18 = pbVar18 + -((int)pbVar32 * ((uint)pbVar18 / (uint)pbVar32));
              }
              if (pbVar18 != pbVar17) {
                if (*(int *)(*(int *)pbVar7 + (int)pbVar18 * 4) == 0) {
                  *(int **)(*(int *)pbVar7 + (int)pbVar18 * 4) = piVar28;
                }
                else {
                  *piVar28 = *piVar14;
                  *piVar14 = **(int **)(*(int *)pbVar7 + (int)pbVar18 * 4);
                  **(undefined4 **)(*(int *)pbVar7 + (int)pbVar18 * 4) = piVar14;
                  pbVar18 = pbVar17;
                  piVar14 = piVar28;
                }
              }
              piVar28 = piVar14;
              pbVar17 = pbVar18;
            }
          }
        }
        goto code_r0x0c8a1882;
      }
      pbVar17 = (byte *)FUN_0c14b6ec();
      if (pbVar18 < pbVar17) {
code_r0x0c8a18f0:
        pbVar32 = pbVar17;
        if (pbVar27 <= pbVar17) goto code_r0x0c8a1882;
code_r0x0c8a18f4:
        if ((byte *)0x3fffffff < pbVar32) goto code_r0x0c8a1c0e;
        goto code_r0x0c8a18fc;
      }
code_r0x0c8a1b52:
      if (pbVar18 != (byte *)0x0) goto code_r0x0c8a18f4;
      pbVar7[0] = 0;
      pbVar7[1] = 0;
      pbVar7[2] = 0;
      pbVar7[3] = 0;
      if (*(int *)pbVar7 == 0) {
        pbVar7[4] = 0;
        pbVar7[5] = 0;
        pbVar7[6] = 0;
        pbVar7[7] = 0;
        iVar15 = 0;
      }
      else {
        FUN_0c688864(*(int *)pbVar7,*(int *)(pbVar7 + 4) << 2);
        iVar15 = *(int *)pbVar7;
        pbVar7[4] = 0;
        pbVar7[5] = 0;
        pbVar7[6] = 0;
        pbVar7[7] = 0;
      }
      pbVar27 = (byte *)0x0;
    }
    iVar9 = (int)pbVar26 << 2;
    *(int *)((int)pbVar25 + 8) = iVar9;
  }
code_r0x0c8a1228:
  puVar5 = *(undefined4 **)(iVar15 + iVar9);
  if (puVar5 == (undefined4 *)0x0) {
    iVar9 = *(int *)(pbVar7 + 8);
    *(byte **)(pbVar7 + 8) = pbVar8;
    *(int *)pbVar8 = iVar9;
    *(byte **)(iVar15 + *(int *)((int)pbVar25 + 8)) = pbVar7 + 8;
    if (*(int *)pbVar8 != 0) {
      pbVar17 = *(byte **)(*(int *)pbVar8 + 4);
      if (((uint)pbVar27 & (uint)(pbVar27 + -1)) == 0) {
        pbVar17 = (byte *)((uint)pbVar17 & (uint)(pbVar27 + -1));
      }
      else if (pbVar27 <= pbVar17) {
        pbVar17 = pbVar17 + -((int)pbVar27 * ((uint)pbVar17 / (uint)pbVar27));
      }
      *(byte **)(*(int *)pbVar7 + (int)pbVar17 * 4) = pbVar8;
    }
  }
  else {
    *(undefined4 *)pbVar8 = *puVar5;
    *puVar5 = pbVar8;
  }
  *(int *)(pbVar7 + 0xc) = *(int *)(pbVar7 + 0xc) + 1;
code_r0x0c8a123c:
  if (*(int *)((int)pbVar25 + 0x38) != 0) {
    FUN_0c89f818();
  }
  if ((int)((uint)*(byte *)((int)pbVar25 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(int *)((int)pbVar25 + 0x30),*(uint *)((int)pbVar25 + 0x28) & 0xfffffffe);
  }
  pbVar26 = *(byte **)((int)pbVar25 + 0x20);
  if (pbVar26 != (byte *)0x0) {
    pbVar26 = (byte *)FUN_0c89f818();
  }
  pbVar8 = *(byte **)(pbVar7 + 4);
  if ((*pbVar34 & 1) == 0) {
code_r0x0c8a13ac:
    pbVar17 = pbVar34 + 1;
    uVar30 = (uint)(*pbVar34 >> 1);
  }
  else {
code_r0x0c8a1268:
    uVar30 = *(uint *)(pbVar34 + 4);
    pbVar17 = *(byte **)(pbVar34 + 8);
  }
  uVar10 = uVar30;
  if (uVar30 < 4) {
    uVar22 = uVar30;
    pbVar32 = pbVar17;
    if (uVar30 == 2) goto code_r0x0c8a13ca;
code_r0x0c8a12ac:
    if (uVar22 == 3) {
      uVar10 = uVar10 ^ (uint)pbVar32[2] << 0x10 ^ (uint)pbVar32[1] << 8;
    }
    else if (uVar22 != 1) goto code_r0x0c8a12c0;
  }
  else {
    pbVar32 = pbVar17 + (uVar30 - 4 & 0xfffffffc) + 4;
    pbVar34 = pbVar17;
    do {
      pbVar26 = pbVar34 + 4;
      uVar10 = uVar10 * 0x5bd1e995 ^
               (*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar34 = pbVar26;
    } while (pbVar26 != pbVar32);
    uVar22 = uVar30 & 3;
    if ((uVar30 & 3) != 2) goto code_r0x0c8a12ac;
code_r0x0c8a13ca:
    uVar10 = uVar10 ^ (uint)pbVar32[1] << 8;
  }
  uVar10 = (*pbVar32 ^ uVar10) * 0x5bd1e995;
code_r0x0c8a12c0:
  if (pbVar8 == (byte *)0x0) {
    return pbVar26;
  }
  uVar10 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
  pbVar18 = pbVar8 + -1;
  pbVar34 = (byte *)(uVar10 ^ uVar10 >> 0xf);
  *(uint *)((int)pbVar25 + 0x14) = (uint)pbVar18 & (uint)pbVar8;
  if (((uint)pbVar18 & (uint)pbVar8) == 0) {
    pbVar27 = (byte *)((uint)pbVar34 & (uint)pbVar18);
  }
  else {
    pbVar27 = pbVar34;
    if (pbVar8 <= pbVar34) {
      pbVar27 = pbVar34 + -((int)pbVar8 * ((uint)pbVar34 / (uint)pbVar8));
    }
  }
  piVar28 = *(int **)(*(int *)pbVar7 + (int)pbVar27 * 4);
  if (piVar28 == (int *)0x0) {
    return pbVar26;
  }
  piVar28 = (int *)*piVar28;
  do {
    if (piVar28 == (int *)0x0) {
      return pbVar26;
    }
    pbVar32 = (byte *)piVar28[1];
    if (pbVar34 == pbVar32) {
code_r0x0c8a1312:
      uVar10 = (uint)*(byte *)(piVar28 + 2);
      pbVar32 = (byte *)(piVar28 + 2);
      pbVar26 = (byte *)(uVar10 << 0x1f);
      if ((int)pbVar26 < 0) goto code_r0x0c8a1324;
code_r0x0c8a13f6:
      if (uVar30 == uVar10 >> 1) {
        if (uVar30 != 0) {
          pbVar12 = pbVar17 + -1;
          pbVar7 = pbVar32;
          while( true ) {
            pbVar7 = pbVar7 + 1;
            pbVar12 = pbVar12 + 1;
            pbVar26 = (byte *)(uint)*pbVar12;
            if ((byte *)(uint)*pbVar7 != pbVar26) break;
            pbVar26 = pbVar32 + -(int)pbVar7;
            if (pbVar26 + (uVar10 >> 1) == (byte *)0x0) goto code_r0x0c8a1420;
          }
          goto code_r0x0c8a133e;
        }
        goto code_r0x0c8a1420;
      }
    }
    else {
      if (*(int *)((int)pbVar25 + 0x14) != 0) {
        do {
          while (pbVar32 < pbVar8) {
            if (pbVar32 != pbVar27) {
              return pbVar26;
            }
            piVar28 = (int *)*piVar28;
            if (piVar28 == (int *)0x0) {
              return pbVar26;
            }
            pbVar32 = (byte *)piVar28[1];
            if (pbVar34 == pbVar32) goto code_r0x0c8a1312;
          }
          if (pbVar27 != pbVar32 + -((int)pbVar8 * ((uint)pbVar32 / (uint)pbVar8))) {
            return pbVar26;
          }
          piVar28 = (int *)*piVar28;
          if (piVar28 == (int *)0x0) {
            return pbVar26;
          }
          pbVar32 = (byte *)piVar28[1];
        } while (pbVar32 != pbVar34);
        goto code_r0x0c8a1312;
      }
      do {
        if (pbVar27 != (byte *)((uint)pbVar32 & (uint)pbVar18)) {
          return pbVar26;
        }
        piVar28 = (int *)*piVar28;
        if (piVar28 == (int *)0x0) {
          return pbVar26;
        }
        pbVar32 = (byte *)piVar28[1];
      } while (pbVar34 != pbVar32);
      uVar10 = (uint)*(byte *)(piVar28 + 2);
      pbVar32 = (byte *)(piVar28 + 2);
      pbVar26 = (byte *)(uVar10 << 0x1f);
      if (-1 < (int)pbVar26) goto code_r0x0c8a13f6;
code_r0x0c8a1324:
      if (*(uint *)(pbVar32 + 4) == uVar30) {
        uVar1 = *(undefined4 *)(pbVar32 + 8);
        *(byte **)((int)pbVar25 + 0xc) = pbVar17;
        pbVar26 = (byte *)FUN_0c130b48(uVar1,pbVar17,uVar30);
        pbVar17 = *(byte **)((int)pbVar25 + 0xc);
        if (pbVar26 == (byte *)0x0) {
code_r0x0c8a1420:
          pbVar18 = *(byte **)(*(int *)((int)pbVar25 + 0x10) + 8);
          if (pbVar18 == (byte *)0x0) {
            return pbVar26;
          }
          *(byte **)((int)pbVar25 + 0x10) = pbVar32;
          *(byte **)((int)pbVar25 + 0x14) = pbVar18;
          *(int **)((int)pbVar25 + 0xc) = piVar28 + 6;
          break;
        }
      }
    }
code_r0x0c8a133e:
    piVar28 = (int *)*piVar28;
  } while( true );
code_r0x0c8a1460:
  pbVar26 = *(byte **)((int)pbVar25 + 0xc);
  pbVar17 = *(byte **)(*(int *)((int)pbVar25 + 0x10) + 0x10);
  iVar15 = *(int *)((int)pbVar25 + 0x14);
  *(int *)((int)pbVar25 + 8) = iVar15 + 8;
  pbVar8 = pbVar26;
  if (pbVar17 != (byte *)0x0) {
    if ((*(byte *)(iVar15 + 8) & 1) == 0) {
      pbVar34 = (byte *)(uint)(*(byte *)(iVar15 + 8) >> 1);
      do {
        while( true ) {
          pbVar26 = pbVar17;
          if ((int)((uint)pbVar26[0x10] << 0x1f) < 0) {
            pbVar17 = *(byte **)(pbVar26 + 0x14);
            pbVar32 = *(byte **)(pbVar26 + 0x18);
          }
          else {
            pbVar17 = (byte *)(uint)(pbVar26[0x10] >> 1);
            pbVar32 = pbVar26 + 0x11;
          }
          pbVar18 = pbVar34;
          if (pbVar17 <= pbVar34) {
            pbVar18 = pbVar17;
          }
          iVar9 = FUN_0c130b48(iVar15 + 9,pbVar32,pbVar18);
          if (iVar9 == 0) break;
          if (iVar9 < 0) goto code_r0x0c8a1514;
code_r0x0c8a14f6:
          pbVar27 = (byte *)FUN_0c130b48(pbVar32,iVar15 + 9,pbVar18);
          if (pbVar27 == (byte *)0x0) {
            if (pbVar34 <= pbVar17) goto code_r0x0c8a144e;
            pbVar17 = *(byte **)(pbVar26 + 4);
          }
          else {
            if (-1 < (int)pbVar27) goto code_r0x0c8a144e;
            pbVar17 = *(byte **)(pbVar26 + 4);
          }
          if (pbVar17 == (byte *)0x0) goto code_r0x0c8a1528;
          pbVar8 = pbVar26 + 4;
        }
        if (pbVar17 <= pbVar34) goto code_r0x0c8a14f6;
code_r0x0c8a1514:
        pbVar17 = *(byte **)pbVar26;
        pbVar8 = pbVar26;
      } while (*(byte **)pbVar26 != (byte *)0x0);
    }
    else {
      pbVar34 = *(byte **)(iVar15 + 0xc);
      uVar1 = *(undefined4 *)(iVar15 + 0x10);
code_r0x0c8a1480:
      do {
        pbVar26 = pbVar17;
        if ((int)((uint)pbVar26[0x10] << 0x1f) < 0) {
          pbVar17 = *(byte **)(pbVar26 + 0x14);
          pbVar18 = *(byte **)(pbVar26 + 0x18);
        }
        else {
          pbVar17 = (byte *)(uint)(pbVar26[0x10] >> 1);
          pbVar18 = pbVar26 + 0x11;
        }
        pbVar32 = pbVar17;
        if (pbVar34 <= pbVar17) {
          pbVar32 = pbVar34;
        }
        iVar15 = FUN_0c130b48(uVar1,pbVar18,pbVar32);
        if (iVar15 == 0) {
          if (pbVar17 <= pbVar34) {
code_r0x0c8a143c:
            pbVar27 = (byte *)FUN_0c130b48(pbVar18,uVar1,pbVar32);
            if (pbVar27 == (byte *)0x0) {
              if (pbVar34 <= pbVar17) goto code_r0x0c8a144e;
            }
            else if (-1 < (int)pbVar27) goto code_r0x0c8a144e;
            if (*(byte **)(pbVar26 + 4) == (byte *)0x0) goto code_r0x0c8a1528;
            pbVar17 = *(byte **)(pbVar26 + 4);
            pbVar8 = pbVar26 + 4;
            goto code_r0x0c8a1480;
          }
        }
        else if (-1 < iVar15) goto code_r0x0c8a143c;
        pbVar17 = *(byte **)pbVar26;
        pbVar8 = pbVar26;
      } while (*(byte **)pbVar26 != (byte *)0x0);
    }
  }
  goto code_r0x0c8a152e;
code_r0x0c8a144e:
  if (*(int *)pbVar8 != 0) goto code_r0x0c8a1454;
  goto code_r0x0c8a152e;
code_r0x0c8a1528:
  pbVar8 = pbVar26 + 4;
code_r0x0c8a152e:
  pbVar7 = (byte *)FUN_0c689664(0x1c);
  pbVar17 = *(byte **)((int)pbVar25 + 8);
  if ((int)((uint)*pbVar17 << 0x1f) < 0) {
    pbVar27 = *(byte **)(pbVar17 + 4);
    pbVar34 = *(byte **)(pbVar17 + 8);
    if (pbVar27 < (byte *)0xb) {
      pbVar7[0x10] = (byte)((int)pbVar27 << 1);
      pbVar17 = pbVar7 + 0x11;
    }
    else {
      if ((byte *)0xffffffef < pbVar27) goto code_r0x0c8a1c0e;
      *(uint *)((int)pbVar25 + 8) = (uint)(pbVar27 + 0x10) & 0xfffffff0;
      pbVar17 = (byte *)FUN_0c689664((uint)(pbVar27 + 0x10) & 0xfffffff0);
      uVar30 = *(uint *)((int)pbVar25 + 8);
      *(byte **)(pbVar7 + 0x18) = pbVar17;
      *(uint *)(pbVar7 + 0x10) = uVar30 | 1;
      *(byte **)(pbVar7 + 0x14) = pbVar27;
    }
    func_0x0c4c7d80(pbVar17,pbVar34,pbVar27 + 1);
  }
  else {
    iVar15 = *(int *)(pbVar17 + 4);
    iVar9 = *(int *)(pbVar17 + 8);
    *(int *)(pbVar7 + 0x10) = *(int *)pbVar17;
    *(int *)(pbVar7 + 0x14) = iVar15;
    *(int *)(pbVar7 + 0x18) = iVar9;
  }
  pbVar7[0] = 0;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  pbVar7[4] = 0;
  pbVar7[5] = 0;
  pbVar7[6] = 0;
  pbVar7[7] = 0;
  iVar15 = *(int *)((int)pbVar25 + 0x10);
  *(byte **)(pbVar7 + 8) = pbVar26;
  *(byte **)pbVar8 = pbVar7;
  iVar9 = **(int **)(iVar15 + 0xc);
  if (iVar9 != 0) {
    *(int *)(iVar15 + 0xc) = iVar9;
    pbVar7 = *(byte **)pbVar8;
  }
  iVar15 = *(int *)((int)pbVar25 + 0x10);
  pbVar27 = *(byte **)(iVar15 + 0x10);
  bVar36 = pbVar27 == pbVar7;
  if (bVar36) {
    iVar15 = 1;
  }
  bVar13 = (byte)iVar15;
  if (!bVar36) {
    bVar13 = 0;
  }
  pbVar7[0xc] = bVar13;
  if (!bVar36) {
    do {
      pbVar17 = *(byte **)(pbVar7 + 8);
      if (pbVar17[0xc] != 0) break;
      pbVar26 = *(byte **)(pbVar17 + 8);
      pbVar34 = *(byte **)pbVar26;
      if (pbVar17 == pbVar34) {
        pbVar34 = *(byte **)(pbVar26 + 4);
        if ((pbVar34 == (byte *)0x0) || (pbVar34[0xc] != 0)) {
          if (*(byte **)pbVar17 != pbVar7) {
            pbVar34 = *(byte **)(pbVar17 + 4);
            iVar15 = *(int *)pbVar34;
            *(int *)(pbVar17 + 4) = iVar15;
            if (iVar15 != 0) {
              *(byte **)(iVar15 + 8) = pbVar17;
              pbVar26 = *(byte **)(pbVar17 + 8);
            }
            *(byte **)(pbVar34 + 8) = pbVar26;
            pbVar7 = *(byte **)pbVar26;
            if (pbVar17 == pbVar7) {
              *(byte **)pbVar26 = pbVar34;
            }
            if (pbVar17 != pbVar7) {
              *(byte **)(pbVar26 + 4) = pbVar34;
            }
            *(byte **)pbVar34 = pbVar17;
            *(byte **)(pbVar17 + 8) = pbVar34;
            pbVar26 = *(byte **)(pbVar34 + 8);
            pbVar17 = pbVar34;
          }
          pbVar17[0xc] = 1;
          iVar9 = *(int *)pbVar26;
          pbVar26[0xc] = 0;
          iVar15 = *(int *)(iVar9 + 4);
          *(int *)pbVar26 = iVar15;
          if (iVar15 != 0) {
            *(byte **)(iVar15 + 8) = pbVar26;
          }
          piVar28 = *(int **)(pbVar26 + 8);
          *(int **)(iVar9 + 8) = piVar28;
          pbVar27 = (byte *)*piVar28;
          if (pbVar27 == pbVar26) {
            *piVar28 = iVar9;
          }
          if (pbVar27 != pbVar26) {
            piVar28[1] = iVar9;
          }
          *(byte **)(iVar9 + 4) = pbVar26;
          *(int *)(pbVar26 + 8) = iVar9;
          break;
        }
      }
      else if ((pbVar34 == (byte *)0x0) || (pbVar34[0xc] != 0)) {
        if (*(byte **)pbVar17 == pbVar7) {
          iVar15 = *(int *)(pbVar7 + 4);
          *(int *)pbVar17 = iVar15;
          if (iVar15 != 0) {
            *(byte **)(iVar15 + 8) = pbVar17;
            pbVar26 = *(byte **)(pbVar17 + 8);
          }
          *(byte **)(pbVar7 + 8) = pbVar26;
          pbVar34 = *(byte **)pbVar26;
          if (pbVar17 == pbVar34) {
            *(byte **)pbVar26 = pbVar7;
          }
          if (pbVar17 != pbVar34) {
            *(byte **)(pbVar26 + 4) = pbVar7;
          }
          *(byte **)(pbVar7 + 4) = pbVar17;
          *(byte **)(pbVar17 + 8) = pbVar7;
          pbVar26 = *(byte **)(pbVar7 + 8);
          pbVar17 = pbVar7;
        }
        pbVar17[0xc] = 1;
        piVar28 = *(int **)(pbVar26 + 4);
        pbVar26[0xc] = 0;
        iVar15 = *piVar28;
        *(int *)(pbVar26 + 4) = iVar15;
        if (iVar15 != 0) {
          *(byte **)(iVar15 + 8) = pbVar26;
        }
        puVar5 = *(undefined4 **)(pbVar26 + 8);
        piVar28[2] = (int)puVar5;
        pbVar27 = (byte *)*puVar5;
        if (pbVar27 == pbVar26) {
          *puVar5 = piVar28;
        }
        if (pbVar27 != pbVar26) {
          puVar5[1] = piVar28;
        }
        *piVar28 = (int)pbVar26;
        *(int **)(pbVar26 + 8) = piVar28;
        *(int *)(*(int *)((int)pbVar25 + 0x10) + 0x14) =
             *(int *)(*(int *)((int)pbVar25 + 0x10) + 0x14) + 1;
        goto code_r0x0c8a1454;
      }
      pbVar17[0xc] = 1;
      pbVar26[0xc] = pbVar27 == pbVar26;
      pbVar34[0xc] = 1;
      pbVar7 = pbVar26;
    } while (pbVar27 != pbVar26);
  }
  *(int *)(*(int *)((int)pbVar25 + 0x10) + 0x14) =
       *(int *)(*(int *)((int)pbVar25 + 0x10) + 0x14) + 1;
code_r0x0c8a1454:
  iVar15 = **(int **)((int)pbVar25 + 0x14);
  *(int *)((int)pbVar25 + 0x14) = iVar15;
  if (iVar15 == 0) {
    return pbVar27;
  }
  goto code_r0x0c8a1460;
code_r0x0c8a30d8:
  *piVar14 = *piVar16;
  *piVar16 = *(int *)piRam2013d250[(int)piVar20];
  *(int **)piRam2013d250[(int)piVar20] = piVar16;
  piVar16 = (int *)*piVar14;
  goto joined_r0x0c8a30c6;
code_r0x0c8a2a2c:
  *piVar4 = *piVar16;
  *piVar16 = *(int *)piRam2013d250[(int)piVar20];
  *(int **)piRam2013d250[(int)piVar20] = piVar16;
  piVar16 = (int *)*piVar4;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *piVar14 = *piVar19;
  *piVar19 = *(int *)piRam2013d250[(int)piVar20];
  *(int **)piRam2013d250[(int)piVar20] = piVar19;
  piVar19 = (int *)*piVar14;
  goto joined_r0x0c8a26f8;
code_r0x0c8a25b0:
  *piVar4 = *piVar20;
  *piVar20 = *(int *)piRam2013d23c[(int)piVar23];
  *(int **)piRam2013d23c[(int)piVar23] = piVar20;
  piVar16 = (int *)*piVar4;
  goto joined_r0x0c8a25a0;
code_r0x0c8a206c:
  *piVar28 = *piVar23;
  *piVar23 = *(int *)piRam2013d23c[(int)piVar21];
  *(int **)piRam2013d23c[(int)piVar21] = piVar23;
  piVar20 = (int *)*piVar28;
  goto joined_r0x0c8a2048;
}


