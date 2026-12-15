// FUN_0ca77eb2 @ 0xca77eb2  (thumb)

int FUN_0ca77eb2(int *param_1,undefined4 *param_2,uint param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined1 *puStack_20;
  
  if (0x10 < param_3) {
    return -0x6080;
  }
  if (*(int *)(param_4 + 0x10) << 0x1f < 0) {
    cVar1 = *param_4;
    uVar2 = param_3;
  }
  else {
    if (param_3 < *(uint *)(param_4 + 0xc)) {
      return -0x6100;
    }
    cVar1 = *param_4;
    uVar2 = *(uint *)(param_4 + 0xc);
  }
  if (cVar1 == 'Q') {
    if (param_3 != 0xc) {
      return -0x6100;
    }
    iVar4 = FUN_0ca772c4(param_1[0xf],param_2,0);
    if (iVar4 != 0) {
      return -0x6100;
    }
    cVar1 = *(char *)(*param_1 + 1);
  }
  else {
    if ((cVar1 == 'R') && (param_3 != 0xc)) {
      return -0x6100;
    }
    cVar1 = param_4[1];
  }
  if (cVar1 == '\x06') {
    iVar4 = param_1[2];
    iVar3 = param_1[0xf];
    uStack_3c = 0;
    if (param_3 == 0) {
      iVar4 = -0x14;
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
      *(int *)(iVar3 + 0x188) = (int)(char)iVar4;
      iVar4 = iVar3 + 0x168;
      if (param_3 == 0xc) {
        uVar9 = param_2[1];
        uVar13 = param_2[2];
        *(undefined4 *)(iVar3 + 0x168) = *param_2;
        *(undefined4 *)(iVar3 + 0x16c) = uVar9;
        *(undefined4 *)(iVar3 + 0x170) = uVar13;
        *(undefined1 *)(iVar3 + 0x177) = 1;
      }
      else {
        uVar2 = param_3 << 3;
        uVar10 = param_3 << 0x1b | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18;
        uVar2 = (param_3 >> 0x1d) << 0x18;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = uVar2;
        uStack_2c = uVar10;
        do {
          uVar14 = param_3;
          if (0xf < param_3) {
            uVar14 = 0x10;
          }
          if (param_3 < 4) {
            uVar12 = 0;
LAB_0ca81998:
            uVar8 = uVar14 - uVar12;
            uVar6 = uVar12 + 1;
            if ((3 < uVar8 - 1) && (uVar6 <= uVar14)) {
              iVar15 = uVar12 + 0x168;
              iVar11 = iVar3 + iVar15;
              if (2 < iVar11 - ((int)param_2 + uVar6)) {
                *(uint *)(iVar3 + iVar15) =
                     *(uint *)((int)param_2 + uVar12) ^ *(uint *)(iVar3 + iVar15);
                uVar6 = uVar8 >> 2;
                if (((uVar6 != 1) &&
                    (*(uint *)(iVar11 + 4) =
                          *(uint *)((int)param_2 + uVar12 + 4) ^ *(uint *)(iVar11 + 4), uVar6 != 2))
                   && (*(uint *)(iVar11 + 8) =
                            *(uint *)(iVar11 + 8) ^ *(uint *)((int)param_2 + uVar12 + 8), uVar6 != 3
                      )) {
                  *(uint *)(iVar11 + 0xc) =
                       *(uint *)((int)param_2 + uVar12 + 0xc) ^ *(uint *)(iVar11 + 0xc);
                }
                iVar11 = uVar12 + (uVar8 & 0xfffffffc);
                if ((uVar8 & 3) != 0) {
                  *(byte *)(iVar4 + iVar11) =
                       *(byte *)((int)param_2 + iVar11) ^ *(byte *)(iVar4 + iVar11);
                  uVar12 = iVar11 + 1;
                  if (uVar12 < uVar14) {
                    uVar6 = iVar11 + 2;
                    *(byte *)(iVar4 + uVar12) =
                         *(byte *)((int)param_2 + uVar12) ^ *(byte *)(iVar4 + uVar12);
                    if (uVar6 < uVar14) {
                      *(byte *)(iVar4 + uVar6) =
                           *(byte *)((int)param_2 + uVar6) ^ *(byte *)(iVar4 + uVar6);
                    }
                  }
                }
                goto LAB_0ca81aec;
              }
            }
            *(byte *)(iVar4 + uVar12) = *(byte *)((int)param_2 + uVar12) ^ *(byte *)(iVar4 + uVar12)
            ;
            if (uVar6 < uVar14) {
              *(byte *)(iVar4 + uVar6) = *(byte *)((int)param_2 + uVar6) ^ *(byte *)(iVar4 + uVar6);
              uVar6 = uVar12 + 2;
              if (uVar6 < uVar14) {
                *(byte *)(iVar4 + uVar6) =
                     *(byte *)((int)param_2 + uVar6) ^ *(byte *)(iVar4 + uVar6);
                uVar6 = uVar12 + 3;
                if (uVar6 < uVar14) {
                  *(byte *)(iVar4 + uVar6) =
                       *(byte *)((int)param_2 + uVar6) ^ *(byte *)(iVar4 + uVar6);
                  uVar6 = uVar12 + 4;
                  if (uVar6 < uVar14) {
                    *(byte *)(iVar4 + uVar6) =
                         *(byte *)((int)param_2 + uVar6) ^ *(byte *)(iVar4 + uVar6);
                    uVar6 = uVar12 + 5;
                    if (uVar6 < uVar14) {
                      *(byte *)(iVar4 + uVar6) =
                           *(byte *)((int)param_2 + uVar6) ^ *(byte *)(iVar4 + uVar6);
                      uVar6 = uVar12 + 6;
                      if (uVar6 < uVar14) {
                        *(byte *)(iVar4 + uVar6) =
                             *(byte *)((int)param_2 + uVar6) ^ *(byte *)(iVar4 + uVar6);
                        uVar6 = uVar12 + 7;
                        if (uVar6 < uVar14) {
                          *(byte *)(iVar4 + uVar6) =
                               *(byte *)((int)param_2 + uVar6) ^ *(byte *)(iVar4 + uVar6);
                          uVar6 = uVar12 + 8;
                          if (uVar6 < uVar14) {
                            *(byte *)(iVar4 + uVar6) =
                                 *(byte *)((int)param_2 + uVar6) ^ *(byte *)(iVar4 + uVar6);
                            uVar6 = uVar12 + 9;
                            if (uVar6 < uVar14) {
                              *(byte *)(iVar4 + uVar6) =
                                   *(byte *)((int)param_2 + uVar6) ^ *(byte *)(iVar4 + uVar6);
                              uVar6 = uVar12 + 10;
                              if (uVar6 < uVar14) {
                                *(byte *)(iVar4 + uVar6) =
                                     *(byte *)((int)param_2 + uVar6) ^ *(byte *)(iVar4 + uVar6);
                                uVar6 = uVar12 + 0xb;
                                if (((uVar6 < uVar14) &&
                                    (*(byte *)(iVar4 + uVar6) =
                                          *(byte *)((int)param_2 + uVar6) ^ *(byte *)(iVar4 + uVar6)
                                    , uVar12 + 0xc < uVar14)) &&
                                   ((*(byte *)(iVar3 + 0x174) =
                                          *(byte *)(iVar3 + 0x174) ^ *(byte *)(param_2 + 3),
                                    param_3 != 0xd &&
                                    ((*(byte *)(iVar3 + 0x175) =
                                           *(byte *)(iVar3 + 0x175) ^ *(byte *)((int)param_2 + 0xd),
                                     param_3 != 0xe &&
                                     (*(byte *)(iVar3 + 0x176) =
                                           *(byte *)(iVar3 + 0x176) ^ *(byte *)((int)param_2 + 0xe),
                                     0xf < param_3)))))) {
                                  *(byte *)(iVar3 + 0x177) =
                                       *(byte *)((int)param_2 + 0xf) ^ *(byte *)(iVar3 + 0x177);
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
            uVar6 = 4;
            do {
              uVar12 = uVar6;
              *(uint *)(iVar3 + 0x164 + uVar12) =
                   *(uint *)((int)param_2 + (uVar12 - 4)) ^ *(uint *)(iVar3 + 0x164 + uVar12);
              uVar6 = uVar12 + 4;
            } while (uVar12 + 4 <= uVar14);
            if (((uVar14 & 3) != 0) && (uVar12 < uVar14)) goto LAB_0ca81998;
          }
LAB_0ca81aec:
          FUN_0ca80dfc(iVar3,iVar4,iVar4);
          param_3 = param_3 - uVar14;
          param_2 = (undefined4 *)((int)param_2 + uVar14);
        } while (param_3 != 0);
        *(undefined4 *)(iVar3 + 0x168) = *(undefined4 *)(iVar3 + 0x168);
        *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
        *(uint *)(iVar3 + 0x170) = *(uint *)(iVar3 + 0x170) ^ uVar2;
        *(uint *)(iVar3 + 0x174) = uVar10 ^ *(uint *)(iVar3 + 0x174);
        FUN_0ca80dfc(iVar3,iVar4,iVar4);
      }
      iVar4 = FUN_0ca77f9c(iVar3,iVar4,0x10,iVar3 + 0x158,&uStack_3c);
    }
    return iVar4;
  }
  if (cVar1 != '\t') {
    if (uVar2 != 0) {
      func_0x0cbbb388(param_1 + 10,param_2,uVar2);
      param_1[0xe] = uVar2;
    }
    return 0;
  }
  iVar4 = FUN_0ca761a0(param_1[0xf],0,0);
  if (iVar4 != 0) {
    return iVar4;
  }
  if ((char)param_1[2] == '\0') {
    bVar7 = 2;
  }
  else {
    if ((char)param_1[2] != '\x01') {
      return -0x6100;
    }
    bVar7 = 3;
  }
  pbVar5 = (byte *)param_1[0xf];
  if (6 < param_3 - 7) {
    return -0xd;
  }
  pbVar5[0x10] = 0xe - (char)param_3;
  pbVar5[0x75] = bVar7;
  pbVar5[0x74] = 0xf - (char)param_3;
  pbVar5[0x19] = 0;
  pbVar5[0x1a] = 0;
  pbVar5[0x1b] = 0;
  pbVar5[0x1c] = 0;
  pbVar5[0x11] = 0;
  pbVar5[0x12] = 0;
  pbVar5[0x13] = 0;
  pbVar5[0x14] = 0;
  pbVar5[0x15] = 0;
  pbVar5[0x16] = 0;
  pbVar5[0x17] = 0;
  pbVar5[0x18] = 0;
  pbVar5[0x1c] = 0;
  pbVar5[0x1d] = 0;
  pbVar5[0x1e] = 0;
  pbVar5[0x1f] = 0;
  func_0x0cbbb388(pbVar5 + 0x11,param_2,param_3);
  func_0x0cbbb510(pbVar5 + param_3 + 0x11,0,pbVar5[0x74]);
  pbVar5[0x1f] = 1;
  func_0x0cbbb388(pbVar5 + 1,param_2,param_3);
  *(uint *)(pbVar5 + 0x78) = *(uint *)(pbVar5 + 0x78) | 1;
  if ((*(uint *)(pbVar5 + 0x78) & 3) != 3) {
    return 0;
  }
  if (*(int *)(pbVar5 + 0x6c) == 0) {
    if (pbVar5[0x75] - 2 < 2) {
      pbVar5[100] = 0;
      pbVar5[0x65] = 0;
      pbVar5[0x66] = 0;
      pbVar5[0x67] = 0;
      uVar2 = 0;
      goto LAB_0ca75d3a;
    }
LAB_0ca75e16:
    iVar4 = -0xd;
  }
  else {
    uVar2 = *(uint *)(pbVar5 + 100);
LAB_0ca75d3a:
    iVar4 = *(int *)(pbVar5 + 0x68);
    bVar7 = pbVar5[0x74];
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    *pbVar5 = *pbVar5 | bVar7 - 1 | (byte)(iVar4 << 6) |
              (byte)((*(int *)(pbVar5 + 0x6c) - 2U >> 1) << 3);
    uVar10 = uVar2;
    if (bVar7 == 0) {
LAB_0ca75e0c:
      if (uVar10 != 0) {
        *(uint *)(pbVar5 + 0x78) = *(uint *)(pbVar5 + 0x78) | 0x10;
        goto LAB_0ca75e16;
      }
    }
    else {
      pbVar5[0xf] = (byte)uVar2;
      uVar10 = uVar2 >> 8;
      if (bVar7 == 1) goto LAB_0ca75e0c;
      pbVar5[0xe] = (byte)(uVar2 >> 8);
      uVar10 = uVar2 >> 0x10;
      if (bVar7 == 2) goto LAB_0ca75e0c;
      pbVar5[0xd] = (byte)(uVar2 >> 0x10);
      uVar10 = uVar2 >> 0x18;
      if (bVar7 == 3) goto LAB_0ca75e0c;
      pbVar5[0xc] = (byte)(uVar2 >> 0x18);
      if (((((bVar7 != 4) && (pbVar5[0xb] = 0, bVar7 != 5)) && (pbVar5[10] = 0, bVar7 != 6)) &&
          ((pbVar5[9] = 0, bVar7 != 7 && (pbVar5[8] = 0, bVar7 != 8)))) &&
         ((((pbVar5[7] = 0, bVar7 != 9 &&
            ((pbVar5[6] = 0, bVar7 != 10 && (pbVar5[5] = 0, bVar7 != 0xb)))) &&
           (pbVar5[4] = 0, bVar7 != 0xc)) &&
          (((pbVar5[3] = 0, bVar7 != 0xd && (pbVar5[2] = 0, bVar7 != 0xe)) &&
           (pbVar5[1] = 0, bVar7 != 0xf)))))) {
        *pbVar5 = 0;
      }
    }
    puStack_20 = &stack0xffffffec;
    iVar4 = FUN_0ca77f9c(pbVar5 + 0x20,pbVar5,0x10,pbVar5);
    if (iVar4 != 0) {
      *(uint *)(pbVar5 + 0x78) = *(uint *)(pbVar5 + 0x78) | 0x10;
      return iVar4;
    }
  }
  return iVar4;
}


