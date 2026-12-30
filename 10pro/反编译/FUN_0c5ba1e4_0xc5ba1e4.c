// FUN_0c5ba1e4 @ 0xc5ba1e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5ba1e4(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  int iStack_298;
  int iStack_294;
  undefined1 auStack_290 [52];
  int iStack_25c;
  char acStack_258 [12];
  undefined1 auStack_24c [52];
  int iStack_218;
  undefined1 auStack_208 [52];
  uint uStack_1d4;
  byte bStack_1d0;
  undefined1 uStack_1cf;
  byte bStack_1ce;
  undefined1 uStack_1cd;
  byte bStack_1cc;
  undefined1 uStack_1cb;
  byte bStack_1ca;
  undefined1 uStack_1c9;
  byte bStack_1c8;
  undefined1 uStack_1c7;
  byte bStack_1c6;
  undefined1 uStack_1c5;
  byte abStack_1c4 [8];
  uint uStack_1bc;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,_FUN_0c5ba350);
  func_0x0c4c8980(abStack_1c4,0,0x4c);
  func_0x0c4c8980(auStack_178,0,0x150);
  func_0x0c4c8980(auStack_290,0,0x44);
  iStack_298 = 0;
  iVar3 = FUN_0c5b1b38(&iStack_298);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fd94,0x2cbe9a9c);
    return;
  }
  uVar12 = *(uint *)(param_1 + 4);
  uVar11 = (uint)*(ushort *)(param_1 + 8);
  puVar10 = *(undefined1 **)(param_1 + 0xc);
  if (uVar12 == 0) {
    uVar6 = 0x2cbee8a0;
  }
  else {
    if (puVar10 != (undefined1 *)0x0) {
      if (0 < iStack_298) {
        iVar3 = 0;
        do {
          iVar4 = FUN_0c5b2130(iVar3);
          while (iVar4 != 0) {
            iVar5 = FUN_0c5b1744(iVar4,auStack_290);
            if (iVar5 < 0) {
              FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fd94,0x2cbe9ae8);
              if (iStack_298 <= iVar3 + 1) goto LAB_0c5ba390;
            }
            else {
              if (0 < iStack_25c) {
                puVar14 = auStack_290;
                puVar15 = puVar14 + iStack_25c * 2;
                if (uVar11 == 0) {
                  do {
                    if (puVar14 + 2 == puVar15) break;
                    puVar14 = puVar14 + 4;
                  } while (puVar14 != puVar15);
                }
                else {
                  do {
                    uVar9 = 0;
                    puVar13 = puVar10;
                    do {
                      iVar5 = uVar9 * 8;
                      uVar9 = uVar9 + 1;
                      if ((puVar14[0x38] == puVar10[iVar5]) && (puVar14[0x39] == puVar13[1])) {
                        FUN_0c130d20(3,0x2cbee8cc,0x2cbe9948,_FUN_0c5ba350,uVar12,iVar4,
                                     puVar14[0x38],puVar14[0x39]);
                        YUV_TILED_INPUT(0x393939f5,0x2cbee914,uVar12,iVar4,*puVar13,puVar13[1]);
                        abStack_1c4[0] = 0xd;
                        abStack_1c4[1] = 0;
                        auStack_178[0] = 0x70d05;
                        abStack_1c4[4] = 2;
                        uStack_1bc = uVar12;
                        func_0x0c4c8db0(auStack_170,abStack_1c4,0x4c);
                        FUN_0c9e5204(auStack_178,0);
                        goto LAB_0c5ba30e;
                      }
                      puVar13 = puVar13 + 8;
                    } while (uVar9 != uVar11);
                    puVar14 = puVar14 + 2;
                  } while (puVar14 != puVar15);
                }
              }
              if (iStack_298 <= iVar3 + 1) goto LAB_0c5ba390;
            }
            iVar3 = iVar3 + 1;
            aod_alarm_cb(iVar4);
            iVar4 = FUN_0c5b2130(iVar3);
          }
          FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3fd94,0x2cbee8b0);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iStack_298);
      }
      iVar4 = 0;
LAB_0c5ba390:
      func_0x0c4c8980(auStack_24c,0,0x44);
      iStack_294 = 0;
      uVar9 = uVar11;
      FUN_0c130d20(4,0x2cbee94c,0x2cbe9948,0x2cd3fd80,uVar12,uVar11);
      iVar3 = FUN_0c5b1744(uVar12,auStack_24c);
      if (iVar3 < 0) {
        FUN_0c130ab8(auStack_24c,uVar12,0x32);
        iStack_218 = 0;
        uVar8 = uVar11;
      }
      else {
        uVar8 = iStack_218 + uVar11;
      }
      if ((int)uVar8 < 6) {
        if (iRam2011ff70 == 0) {
          uVar11 = 0x2cbe9a6c;
          FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3fd80,0x2cbe9a6c,uVar9);
          goto LAB_0c5ba784;
        }
        iVar3 = FUN_0c9fe234(iRam2011ff70,uVar12,&iStack_294);
        if (iVar3 < 0) {
          iStack_294 = async_complete_screen_state_change(1,0x28);
          iVar3 = FUN_0c9fe090(iRam2011ff70,uVar12);
          if (iVar3 < 0) {
            puVar7 = (uint *)FUN_0c1245bc();
            uVar9 = *puVar7;
            uVar11 = uVar9;
            FUN_0c130d20(3,0x2cbee9ec,0x2cbe9948,0x2cd3fd80,uVar9);
            YUV_TILED_INPUT(0x393939f5,_FUN_0c5ba838,uVar12,uVar9);
            if (iStack_294 != 0) {
              aod_alarm_cb();
            }
            goto LAB_0c5ba784;
          }
        }
        if (uVar11 != 0) {
          uVar9 = 0;
          puVar10 = puVar10 + 1;
          do {
            while( true ) {
              FUN_0c130d20(4,_FUN_0c5ba688,0x2cbe9948,0x2cd3fd80,puVar10[-1],*puVar10);
              uVar2 = puVar10[-1];
              uVar1 = *puVar10;
              uVar6 = FUN_0c1306b4(uVar12);
              iVar5 = iStack_218;
              iVar3 = iStack_294;
              uVar16 = FUN_0c5b069c(uVar2,uVar1,uVar6);
              *(undefined8 *)(iVar3 + iVar5 * 8) = uVar16;
              uVar8 = *(uint *)(iStack_294 + iStack_218 * 8 + 4);
              iVar3 = iStack_218 + 1;
              if (uVar8 == 0 && (5 < *(uint *)(iStack_294 + iStack_218 * 8)) <= uVar8) break;
              uVar9 = uVar9 + 1;
              auStack_24c[(iStack_218 + 0x1c) * 2] = puVar10[-1];
              auStack_24c[(iStack_218 + 0x1c) * 2 + 1] = *puVar10;
              puVar10 = puVar10 + 8;
              iStack_218 = iVar3;
              if (uVar9 == uVar11) goto LAB_0c5ba478;
            }
            FUN_0c130d20(3,0x2cbeea6c,0x2cbe9948,0x2cd3fd80,uVar12,puVar10[-1],*puVar10);
            YUV_TILED_INPUT(0x393939f6,0x2cbeeac4,uVar12,puVar10[-1],*puVar10);
            iVar3 = iStack_218 + 0x1c;
            auStack_24c[iVar3 * 2] = puVar10[-1];
            uVar9 = uVar9 + 1;
            iStack_218 = iStack_218 + 1;
            auStack_24c[iVar3 * 2 + 1] = *puVar10;
            puVar10 = puVar10 + 8;
          } while (uVar9 != uVar11);
        }
LAB_0c5ba478:
        iVar3 = FUN_0c5b16dc(uVar12,auStack_24c);
        if (iVar3 < 0) {
          uVar11 = uVar12;
          FUN_0c130d20(3,0x2cbeeaf0,0x2cbe9948,0x2cd3fd80,uVar12);
          YUV_TILED_INPUT(0x393939f5,0x2cbeeb1c,uVar12);
          goto LAB_0c5ba784;
        }
        puVar10 = auStack_208;
        func_0x0c4c8980(puVar10,0,0x44);
        iVar3 = FUN_0c5b1744(uVar12,puVar10);
        if (iVar3 < 0) {
          uVar11 = 0x2cbeeb38;
          FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3fd80,0x2cbeeb38);
          goto LAB_0c5ba784;
        }
        puVar14 = puVar10;
        uVar11 = uStack_1d4;
        FUN_0c130d20(4,0x2cbeeb68,0x2cbe9948,0x2cd3fd80,puVar10,uStack_1d4);
        if (0 < (int)uStack_1d4) {
          uVar11 = (uint)bStack_1d0;
          puVar14 = (undefined1 *)0x0;
          FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80,0,uVar11,uStack_1cf);
          if (1 < (int)uStack_1d4) {
            uVar11 = (uint)bStack_1ce;
            puVar14 = (undefined1 *)0x1;
            FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80,1,uVar11,uStack_1cd);
            if (2 < (int)uStack_1d4) {
              uVar11 = (uint)bStack_1cc;
              puVar14 = (undefined1 *)0x2;
              FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80,2,uVar11,uStack_1cb);
              if (3 < (int)uStack_1d4) {
                uVar11 = (uint)bStack_1ca;
                puVar14 = (undefined1 *)0x3;
                FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80,3,uVar11,uStack_1c9);
                if (4 < (int)uStack_1d4) {
                  uVar11 = (uint)bStack_1c8;
                  puVar14 = (undefined1 *)0x4;
                  FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80,4,uVar11,uStack_1c7);
                  if (5 < (int)uStack_1d4) {
                    uVar11 = (uint)bStack_1c6;
                    puVar14 = (undefined1 *)0x5;
                    FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80,5,uVar11,uStack_1c5);
                    if (6 < (int)uStack_1d4) {
                      puVar15 = (undefined1 *)0x6;
                      do {
                        uVar11 = (uint)(byte)puVar10[0x44];
                        puVar14 = puVar15;
                        FUN_0c130d20(4,0x2cbeebb4,0x2cbe9948,0x2cd3fd80,puVar15,uVar11,puVar10[0x45]
                                    );
                        puVar15 = puVar15 + 1;
                        puVar10 = puVar10 + 2;
                      } while ((int)puVar15 < (int)uStack_1d4);
                    }
                  }
                }
              }
            }
          }
        }
        FUN_0c130d20(4,0x2cbeeb98,0x2cbe9948,0x2cd3fd94,puVar14,uVar11);
        abStack_1c4[4] = 0;
      }
      else {
        FUN_0c130d20(3,0x2cbee984,0x2cbe9948,0x2cd3fd80,uVar12,uVar9);
        YUV_TILED_INPUT(0x393939f5,0x2cbee9b8,uVar12,iStack_218,uVar11);
LAB_0c5ba784:
        FUN_0c130d20(4,0x2cbeebd0,0x2cbe9948,0x2cd3fd94,uVar11);
        abStack_1c4[4] = 10;
      }
      auStack_178[0] = 0x70d05;
      abStack_1c4[0] = 0xd;
      abStack_1c4[1] = 0;
      func_0x0c4c8db0(auStack_170,abStack_1c4,0x4c);
      FUN_0c9e5204(auStack_178,0);
      if (iVar4 != 0) {
LAB_0c5ba30e:
        aod_alarm_cb(iVar4);
      }
      goto LAB_0c5ba314;
    }
    uVar6 = 0x2cbee8b4;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3fd94,uVar6);
LAB_0c5ba314:
  iVar4 = FUN_0c31ae94(0x2cbede74,0);
  iVar3 = iVar4;
  if (iVar4 != 0) {
    iVar3 = 1;
  }
  FUN_0c130d20(4,0x2cbd8574,0x2cbe9948,0x2cd3fd20,iVar3);
  if (iVar4 != 0) {
    FUN_0c130d20(4,0x2cbeebec,0x2cbe9948,0x2cd3fd94,iVar3);
    miwear_lyra_channel_send(0,0);
  }
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,_FUN_0c5ba350,iVar3);
  return;
}


