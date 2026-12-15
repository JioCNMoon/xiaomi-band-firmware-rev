// FUN_0c281ef0 @ 0xc281ef0  (thumb)

int FUN_0c281ef0(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined1 *puStack_20;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (param_4 == 0) {
    if (param_2 != 0) {
      return -0x16;
    }
  }
  else if (param_2 == 0) {
    return -0x16;
  }
  puVar7 = (undefined4 *)(param_2 + param_3);
  pcVar14 = *(char **)(param_1 + 0x34);
  if (pcVar14 == (char *)0x0) {
    return -0x6100;
  }
  if (0x10 < param_4) {
    return -0x6080;
  }
  if (*(int *)(pcVar14 + 0x10) << 0x1f < 0) {
    cVar1 = *pcVar14;
    uVar2 = param_4;
  }
  else {
    if (param_4 < *(uint *)(pcVar14 + 0xc)) {
      return -0x6100;
    }
    cVar1 = *pcVar14;
    uVar2 = *(uint *)(pcVar14 + 0xc);
  }
  if (cVar1 == 'Q') {
    if (param_4 != 0xc) {
      return -0x6100;
    }
    iVar3 = FUN_0ca772c4(*(undefined4 *)(param_1 + 0x70),puVar7,0);
    if (iVar3 != 0) {
      return -0x6100;
    }
    cVar1 = *(char *)(*(int *)(param_1 + 0x34) + 1);
  }
  else {
    if ((cVar1 == 'R') && (param_4 != 0xc)) {
      return -0x6100;
    }
    cVar1 = pcVar14[1];
  }
  if (cVar1 == '\x06') {
    cVar1 = *(char *)(param_1 + 0x3c);
    iVar3 = *(int *)(param_1 + 0x70);
    uStack_3c = 0;
    if (param_4 == 0) {
      iVar3 = -0x14;
    }
    else {
      *(undefined4 *)(iVar3 + 0x148) = 0;
      *(undefined4 *)(iVar3 + 0x14c) = 0;
      *(undefined4 *)(iVar3 + 0x150) = 0;
      *(undefined4 *)(iVar3 + 0x154) = 0;
      *(undefined4 *)(iVar3 + 0x168) = 0;
      *(undefined4 *)(iVar3 + 0x16c) = 0;
      *(undefined4 *)(iVar3 + 0x170) = 0;
      *(undefined4 *)(iVar3 + 0x174) = 0;
      *(undefined4 *)(iVar3 + 0x178) = 0;
      *(undefined4 *)(iVar3 + 0x17c) = 0;
      *(undefined4 *)(iVar3 + 0x180) = 0;
      *(undefined4 *)(iVar3 + 0x184) = 0;
      *(int *)(iVar3 + 0x188) = (int)cVar1;
      iVar16 = iVar3 + 0x168;
      if (param_4 == 0xc) {
        uVar9 = puVar7[1];
        uVar13 = puVar7[2];
        *(undefined4 *)(iVar3 + 0x168) = *puVar7;
        *(undefined4 *)(iVar3 + 0x16c) = uVar9;
        *(undefined4 *)(iVar3 + 0x170) = uVar13;
        *(undefined1 *)(iVar3 + 0x177) = 1;
      }
      else {
        uVar2 = param_4 << 3;
        uVar10 = param_4 << 0x1b | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18;
        uVar2 = (param_4 >> 0x1d) << 0x18;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = uVar2;
        uStack_2c = uVar10;
        do {
          uVar15 = param_4;
          if (0xf < param_4) {
            uVar15 = 0x10;
          }
          if (param_4 < 4) {
            uVar12 = 0;
LAB_0ca81998:
            uVar8 = uVar15 - uVar12;
            uVar5 = uVar12 + 1;
            if ((3 < uVar8 - 1) && (uVar5 <= uVar15)) {
              iVar17 = uVar12 + 0x168;
              iVar11 = iVar3 + iVar17;
              if (2 < iVar11 - ((int)puVar7 + uVar5)) {
                *(uint *)(iVar3 + iVar17) =
                     *(uint *)((int)puVar7 + uVar12) ^ *(uint *)(iVar3 + iVar17);
                uVar5 = uVar8 >> 2;
                if (((uVar5 != 1) &&
                    (*(uint *)(iVar11 + 4) =
                          *(uint *)((int)puVar7 + uVar12 + 4) ^ *(uint *)(iVar11 + 4), uVar5 != 2))
                   && (*(uint *)(iVar11 + 8) =
                            *(uint *)(iVar11 + 8) ^ *(uint *)((int)puVar7 + uVar12 + 8), uVar5 != 3)
                   ) {
                  *(uint *)(iVar11 + 0xc) =
                       *(uint *)((int)puVar7 + uVar12 + 0xc) ^ *(uint *)(iVar11 + 0xc);
                }
                iVar11 = uVar12 + (uVar8 & 0xfffffffc);
                if ((uVar8 & 3) != 0) {
                  *(byte *)(iVar16 + iVar11) =
                       *(byte *)((int)puVar7 + iVar11) ^ *(byte *)(iVar16 + iVar11);
                  uVar12 = iVar11 + 1;
                  if (uVar12 < uVar15) {
                    uVar5 = iVar11 + 2;
                    *(byte *)(iVar16 + uVar12) =
                         *(byte *)((int)puVar7 + uVar12) ^ *(byte *)(iVar16 + uVar12);
                    if (uVar5 < uVar15) {
                      *(byte *)(iVar16 + uVar5) =
                           *(byte *)((int)puVar7 + uVar5) ^ *(byte *)(iVar16 + uVar5);
                    }
                  }
                }
                goto LAB_0ca81aec;
              }
            }
            *(byte *)(iVar16 + uVar12) =
                 *(byte *)((int)puVar7 + uVar12) ^ *(byte *)(iVar16 + uVar12);
            if (uVar5 < uVar15) {
              *(byte *)(iVar16 + uVar5) = *(byte *)((int)puVar7 + uVar5) ^ *(byte *)(iVar16 + uVar5)
              ;
              uVar5 = uVar12 + 2;
              if (uVar5 < uVar15) {
                *(byte *)(iVar16 + uVar5) =
                     *(byte *)((int)puVar7 + uVar5) ^ *(byte *)(iVar16 + uVar5);
                uVar5 = uVar12 + 3;
                if (uVar5 < uVar15) {
                  *(byte *)(iVar16 + uVar5) =
                       *(byte *)((int)puVar7 + uVar5) ^ *(byte *)(iVar16 + uVar5);
                  uVar5 = uVar12 + 4;
                  if (uVar5 < uVar15) {
                    *(byte *)(iVar16 + uVar5) =
                         *(byte *)((int)puVar7 + uVar5) ^ *(byte *)(iVar16 + uVar5);
                    uVar5 = uVar12 + 5;
                    if (uVar5 < uVar15) {
                      *(byte *)(iVar16 + uVar5) =
                           *(byte *)((int)puVar7 + uVar5) ^ *(byte *)(iVar16 + uVar5);
                      uVar5 = uVar12 + 6;
                      if (uVar5 < uVar15) {
                        *(byte *)(iVar16 + uVar5) =
                             *(byte *)((int)puVar7 + uVar5) ^ *(byte *)(iVar16 + uVar5);
                        uVar5 = uVar12 + 7;
                        if (uVar5 < uVar15) {
                          *(byte *)(iVar16 + uVar5) =
                               *(byte *)((int)puVar7 + uVar5) ^ *(byte *)(iVar16 + uVar5);
                          uVar5 = uVar12 + 8;
                          if (uVar5 < uVar15) {
                            *(byte *)(iVar16 + uVar5) =
                                 *(byte *)((int)puVar7 + uVar5) ^ *(byte *)(iVar16 + uVar5);
                            uVar5 = uVar12 + 9;
                            if (uVar5 < uVar15) {
                              *(byte *)(iVar16 + uVar5) =
                                   *(byte *)((int)puVar7 + uVar5) ^ *(byte *)(iVar16 + uVar5);
                              uVar5 = uVar12 + 10;
                              if (uVar5 < uVar15) {
                                *(byte *)(iVar16 + uVar5) =
                                     *(byte *)((int)puVar7 + uVar5) ^ *(byte *)(iVar16 + uVar5);
                                uVar5 = uVar12 + 0xb;
                                if (((uVar5 < uVar15) &&
                                    (*(byte *)(iVar16 + uVar5) =
                                          *(byte *)((int)puVar7 + uVar5) ^ *(byte *)(iVar16 + uVar5)
                                    , uVar12 + 0xc < uVar15)) &&
                                   ((*(byte *)(iVar3 + 0x174) =
                                          *(byte *)(iVar3 + 0x174) ^ *(byte *)(puVar7 + 3),
                                    param_4 != 0xd &&
                                    ((*(byte *)(iVar3 + 0x175) =
                                           *(byte *)(iVar3 + 0x175) ^ *(byte *)((int)puVar7 + 0xd),
                                     param_4 != 0xe &&
                                     (*(byte *)(iVar3 + 0x176) =
                                           *(byte *)(iVar3 + 0x176) ^ *(byte *)((int)puVar7 + 0xe),
                                     0xf < param_4)))))) {
                                  *(byte *)(iVar3 + 0x177) =
                                       *(byte *)((int)puVar7 + 0xf) ^ *(byte *)(iVar3 + 0x177);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            uVar5 = 4;
            do {
              uVar12 = uVar5;
              *(uint *)(iVar3 + 0x164 + uVar12) =
                   *(uint *)((int)puVar7 + (uVar12 - 4)) ^ *(uint *)(iVar3 + 0x164 + uVar12);
              uVar5 = uVar12 + 4;
            } while (uVar12 + 4 <= uVar15);
            if (((uVar15 & 3) != 0) && (uVar12 < uVar15)) goto LAB_0ca81998;
          }
LAB_0ca81aec:
          FUN_0ca80dfc(iVar3,iVar16,iVar16);
          param_4 = param_4 - uVar15;
          puVar7 = (undefined4 *)((int)puVar7 + uVar15);
        } while (param_4 != 0);
        *(undefined4 *)(iVar3 + 0x168) = *(undefined4 *)(iVar3 + 0x168);
        *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
        *(uint *)(iVar3 + 0x170) = *(uint *)(iVar3 + 0x170) ^ uVar2;
        *(uint *)(iVar3 + 0x174) = uVar10 ^ *(uint *)(iVar3 + 0x174);
        FUN_0ca80dfc(iVar3,iVar16,iVar16);
      }
      iVar3 = FUN_0ca77f9c(iVar3,iVar16,0x10,iVar3 + 0x158,&uStack_3c);
    }
    return iVar3;
  }
  if (cVar1 != '\t') {
    if (uVar2 != 0) {
      func_0x0cbbb388(param_1 + 0x5c,puVar7,uVar2);
      *(uint *)(param_1 + 0x6c) = uVar2;
    }
    return 0;
  }
  iVar3 = FUN_0ca761a0(*(undefined4 *)(param_1 + 0x70),0,0);
  if (iVar3 != 0) {
    return iVar3;
  }
  if (*(char *)(param_1 + 0x3c) == '\0') {
    bVar6 = 2;
  }
  else {
    if (*(char *)(param_1 + 0x3c) != '\x01') {
      return -0x6100;
    }
    bVar6 = 3;
  }
  pbVar4 = *(byte **)(param_1 + 0x70);
  if (6 < param_4 - 7) {
    return -0xd;
  }
  pbVar4[0x10] = 0xe - (char)param_4;
  pbVar4[0x75] = bVar6;
  pbVar4[0x74] = 0xf - (char)param_4;
  pbVar4[0x19] = 0;
  pbVar4[0x1a] = 0;
  pbVar4[0x1b] = 0;
  pbVar4[0x1c] = 0;
  pbVar4[0x11] = 0;
  pbVar4[0x12] = 0;
  pbVar4[0x13] = 0;
  pbVar4[0x14] = 0;
  pbVar4[0x15] = 0;
  pbVar4[0x16] = 0;
  pbVar4[0x17] = 0;
  pbVar4[0x18] = 0;
  pbVar4[0x1c] = 0;
  pbVar4[0x1d] = 0;
  pbVar4[0x1e] = 0;
  pbVar4[0x1f] = 0;
  func_0x0cbbb388(pbVar4 + 0x11,puVar7,param_4);
  func_0x0cbbb510(pbVar4 + param_4 + 0x11,0,pbVar4[0x74]);
  pbVar4[0x1f] = 1;
  func_0x0cbbb388(pbVar4 + 1,puVar7,param_4);
  *(uint *)(pbVar4 + 0x78) = *(uint *)(pbVar4 + 0x78) | 1;
  if ((*(uint *)(pbVar4 + 0x78) & 3) != 3) {
    return 0;
  }
  if (*(int *)(pbVar4 + 0x6c) == 0) {
    if (pbVar4[0x75] - 2 < 2) {
      pbVar4[100] = 0;
      pbVar4[0x65] = 0;
      pbVar4[0x66] = 0;
      pbVar4[0x67] = 0;
      uVar2 = 0;
      goto LAB_0ca75d3a;
    }
LAB_0ca75e16:
    iVar3 = -0xd;
  }
  else {
    uVar2 = *(uint *)(pbVar4 + 100);
LAB_0ca75d3a:
    iVar3 = *(int *)(pbVar4 + 0x68);
    bVar6 = pbVar4[0x74];
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *pbVar4 = *pbVar4 | bVar6 - 1 | (byte)(iVar3 << 6) |
              (byte)((*(int *)(pbVar4 + 0x6c) - 2U >> 1) << 3);
    uVar10 = uVar2;
    if (bVar6 == 0) {
LAB_0ca75e0c:
      if (uVar10 != 0) {
        *(uint *)(pbVar4 + 0x78) = *(uint *)(pbVar4 + 0x78) | 0x10;
        goto LAB_0ca75e16;
      }
    }
    else {
      pbVar4[0xf] = (byte)uVar2;
      uVar10 = uVar2 >> 8;
      if (bVar6 == 1) goto LAB_0ca75e0c;
      pbVar4[0xe] = (byte)(uVar2 >> 8);
      uVar10 = uVar2 >> 0x10;
      if (bVar6 == 2) goto LAB_0ca75e0c;
      pbVar4[0xd] = (byte)(uVar2 >> 0x10);
      uVar10 = uVar2 >> 0x18;
      if (bVar6 == 3) goto LAB_0ca75e0c;
      pbVar4[0xc] = (byte)(uVar2 >> 0x18);
      if (((((bVar6 != 4) && (pbVar4[0xb] = 0, bVar6 != 5)) && (pbVar4[10] = 0, bVar6 != 6)) &&
          ((pbVar4[9] = 0, bVar6 != 7 && (pbVar4[8] = 0, bVar6 != 8)))) &&
         ((((pbVar4[7] = 0, bVar6 != 9 &&
            ((pbVar4[6] = 0, bVar6 != 10 && (pbVar4[5] = 0, bVar6 != 0xb)))) &&
           (pbVar4[4] = 0, bVar6 != 0xc)) &&
          (((pbVar4[3] = 0, bVar6 != 0xd && (pbVar4[2] = 0, bVar6 != 0xe)) &&
           (pbVar4[1] = 0, bVar6 != 0xf)))))) {
        *pbVar4 = 0;
      }
    }
    puStack_20 = &stack0xffffffec;
    iVar3 = FUN_0ca77f9c(pbVar4 + 0x20,pbVar4,0x10,pbVar4);
    if (iVar3 != 0) {
      *(uint *)(pbVar4 + 0x78) = *(uint *)(pbVar4 + 0x78) | 0x10;
      return iVar3;
    }
  }
  return iVar3;
}


