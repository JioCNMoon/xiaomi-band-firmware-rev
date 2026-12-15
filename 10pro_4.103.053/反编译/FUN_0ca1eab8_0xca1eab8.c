// FUN_0ca1eab8 @ 0xca1eab8  (thumb)

uint FUN_0ca1eab8(int param_1,undefined8 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint unaff_r5;
  undefined4 *puVar13;
  int unaff_r6;
  int iVar14;
  int unaff_r8;
  undefined8 *unaff_r9;
  int iVar15;
  int iVar16;
  int unaff_r10;
  uint unaff_r11;
  uint *puStack_68;
  undefined8 *puStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int iStack_48;
  undefined8 *puStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  iVar12 = *(int *)(param_1 + 0x14);
  if (iVar12 == 0) {
    FUN_0ca3dfe4(0x2ccf93dc,0x685,0);
    param_1 = unaff_r8;
    param_2 = unaff_r9;
    param_3 = unaff_r11;
LAB_0ca1f0c4:
    uVar3 = FUN_0ca9dd58(uStack_40 * 1000,
                         (((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
                           (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                         iStack_3c + (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 |
                         uStack_40 * 0x7d >> 0x1d,iStack_48,puStack_44);
    uVar11 = uVar3 / 10;
    uVar3 = uVar3 % 10;
LAB_0ca1edb8:
    uVar2 = FUN_0ca1f7e0(iVar12 + 0xc,0x100,0x2ccf9258,uVar11,uVar3);
    unaff_r5 = FUN_0ca1f7a0(iVar12 + 0xc,uVar2,param_2,param_3,&uStack_58);
    goto LAB_0ca1eb2c;
  }
  unaff_r10 = FUN_0ca6682c(*(undefined4 *)(iVar12 + 8));
  if (unaff_r10 == 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf9440,0x2ce26dfc,*(undefined4 *)(iVar12 + 8));
    return 0xffffffed;
  }
  switch(*(undefined1 *)(*(int *)(iVar12 + 4) + 8)) {
  case 1:
    uStack_58 = *(undefined8 *)(param_1 + 8);
    iVar12 = iVar12 + 0xc;
    uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf94ec,0x2ccf94e4,unaff_r10 + 0xd0);
    puStack_64 = &uStack_58;
    unaff_r5 = FUN_0ca1f7a0(iVar12,uVar2,param_2,param_3,puStack_64);
    if (param_3 <= unaff_r5) break;
    puStack_68 = (uint *)(unaff_r10 + 0x4c);
    param_2 = (undefined8 *)((int)param_2 + unaff_r5);
    unaff_r6 = param_3 - unaff_r5;
    uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf94f8,0x2cbe622c,
                         *(undefined4 *)((*puStack_68 & 3) * 4 + 0x2ce26e58));
    iVar6 = FUN_0ca1f7a0(iVar12,uVar2,param_2,unaff_r6,puStack_64);
    unaff_r5 = unaff_r5 + iVar6;
    if (param_3 <= unaff_r5) break;
    if (*(undefined4 **)(unaff_r10 + 8) == (undefined4 *)0x0) goto LAB_0ca1f380;
    uVar2 = **(undefined4 **)(unaff_r10 + 8);
    goto LAB_0ca1ebd2;
  case 2:
    iStack_48 = *(int *)(param_1 + 8);
    puStack_44 = *(undefined8 **)(param_1 + 0xc);
    uVar2 = func_0x0cbbb1f8(unaff_r10 + 0xd0);
    iVar12 = iVar12 + 0xc;
    func_0x0cbbb388(iVar12,unaff_r10 + 0xd0,uVar2);
    unaff_r5 = FUN_0ca1f7a0(iVar12,uVar2,param_2,param_3,&iStack_48);
    if (unaff_r5 < param_3) {
      uVar2 = FUN_0ca6a258(unaff_r10,iVar12,0x100);
      iVar6 = FUN_0ca1f7a0(iVar12,uVar2,(int)param_2 + unaff_r5,param_3 - unaff_r5,&iStack_48);
      uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2cd03408);
      iVar12 = FUN_0ca1f7a0(iVar12,uVar2,(int)param_2 + unaff_r5 + iVar6,
                            (param_3 - unaff_r5) - iVar6,&iStack_48);
      unaff_r5 = unaff_r5 + iVar6 + iVar12;
    }
    break;
  case 3:
    uStack_58 = *(undefined8 *)(param_1 + 8);
    FUN_0ca67848(*(undefined4 *)(iVar12 + 8),&iStack_48);
    if (iStack_48 != 0 || puStack_44 != (undefined8 *)0x0) goto LAB_0ca1f0c4;
    uVar3 = 0;
    uVar11 = 0;
    goto LAB_0ca1edb8;
  case 4:
    puStack_60 = *(undefined4 **)(param_1 + 8);
    uStack_5c = *(undefined4 *)(param_1 + 0xc);
    if (*(int *)(unaff_r10 + 0xb8) == 0 && *(int *)(unaff_r10 + 0xbc) == 0) {
      uStack_58 = 0;
      uStack_50 = 0;
    }
    else {
      FUN_0ca45dd0(*(int *)(unaff_r10 + 0xb8),*(int *)(unaff_r10 + 0xbc),&uStack_58);
    }
    *(undefined4 *)(unaff_r10 + 0xb8) = 0;
    *(undefined4 *)(unaff_r10 + 0xbc) = 0;
    FUN_0ca45dd0(*(undefined4 *)(unaff_r10 + 0xc0),*(undefined4 *)(unaff_r10 + 0xc4),&iStack_48);
    uVar2 = FUN_0ca1f7e0(iVar12 + 0xc,0x100,0x2ccf956c,(undefined4)uStack_58,uStack_50,iStack_48,
                         uStack_40);
    unaff_r5 = FUN_0ca1f7a0(iVar12 + 0xc,uVar2,param_2,param_3,&puStack_60);
    break;
  case 5:
    iStack_48 = *(int *)(param_1 + 8);
    puStack_44 = *(undefined8 **)(param_1 + 0xc);
    uVar3 = FUN_0ca671dc();
    if (uVar3 != 0) {
      uVar3 = *(byte *)(uVar3 + 0x36) & 1;
    }
    uVar2 = FUN_0ca1f7e0(iVar12 + 0xc,0x100,0x2ccf9590,0x2ccf9584,uVar3);
    unaff_r5 = FUN_0ca1f7a0(iVar12 + 0xc,uVar2,param_2,param_3,&iStack_48);
    break;
  case 6:
    iStack_48 = *(int *)(param_1 + 8);
    puStack_44 = *(undefined8 **)(param_1 + 0xc);
    iVar12 = iVar12 + 0xc;
    uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf95a8,0x2ccf959c,*(undefined4 *)(unaff_r10 + 0x74));
    unaff_r5 = FUN_0ca1f7a0(iVar12,uVar2,param_2,param_3,&iStack_48);
    if (unaff_r5 < param_3) {
      iVar1 = param_3 - unaff_r5;
      iVar15 = (int)param_2 + unaff_r5;
      uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf95a8,0x2ccf95b4,*(undefined4 *)(unaff_r10 + 0x78));
      iVar6 = FUN_0ca1f7a0(iVar12,uVar2,iVar15,iVar1,&iStack_48);
      unaff_r5 = unaff_r5 + iVar6;
      if (unaff_r5 < param_3) {
        iVar15 = iVar15 + iVar6;
        iVar1 = iVar1 - iVar6;
        uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf95cc,0x2ccf95c0,*(undefined4 *)(unaff_r10 + 0x70));
        iVar6 = FUN_0ca1f7a0(iVar12,uVar2,iVar15,iVar1,&iStack_48);
        unaff_r5 = unaff_r5 + iVar6;
        if (unaff_r5 < param_3) {
          uVar2 = FUN_0c9e79a0(unaff_r10,*(undefined4 *)(unaff_r10 + 0x70));
          uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf9590,0x2ccf95d8,uVar2);
          iVar12 = FUN_0ca1f7a0(iVar12,uVar2,iVar15 + iVar6,iVar1 - iVar6,&iStack_48);
          unaff_r5 = unaff_r5 + iVar12;
        }
      }
    }
    break;
  default:
    FUN_0ca668c4();
    return 0xffffffea;
  case 8:
    iStack_48 = *(int *)(param_1 + 8);
    puStack_44 = *(undefined8 **)(param_1 + 0xc);
    puVar8 = *(undefined8 **)(unaff_r10 + 8);
    puStack_64 = puVar8;
    if (puVar8 != (undefined8 *)0x0) {
      iVar12 = iVar12 + 0xc;
      uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf950c,0x2ccf95e4,*(undefined4 *)puVar8);
      unaff_r5 = FUN_0ca1f7a0(iVar12,uVar2,param_2,param_3,&iStack_48);
      if (unaff_r5 < param_3) {
        iVar15 = (int)param_2 + unaff_r5;
        uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf950c,0x2ccf95f0,*(undefined4 *)((int)puVar8 + 4));
        iVar1 = param_3 - unaff_r5;
        iVar6 = FUN_0ca1f7a0(iVar12,uVar2,iVar15,iVar1,&iStack_48);
        unaff_r5 = unaff_r5 + iVar6;
        if (unaff_r5 < param_3) {
          iVar1 = iVar1 - iVar6;
          iVar15 = iVar15 + iVar6;
          uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf95f8,0x2ccf9520,*(undefined4 *)(puVar8 + 1));
          iVar6 = FUN_0ca1f7a0(iVar12,uVar2,iVar15,iVar1,&iStack_48);
          unaff_r5 = unaff_r5 + iVar6;
          if (unaff_r5 < param_3) {
            piVar9 = *(int **)((int)puVar8 + 0xc);
            if (piVar9 == (int *)0x0) {
              iVar7 = 0;
            }
            else {
              iVar7 = 0;
              do {
                piVar9 = (int *)*piVar9;
                iVar7 = iVar7 + 1;
              } while (piVar9 != (int *)0x0);
            }
            iVar1 = iVar1 - iVar6;
            iVar15 = iVar15 + iVar6;
            uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf9590,0x2ccf9608,iVar7);
            iVar6 = FUN_0ca1f7a0(iVar12,uVar2,iVar15,iVar1,&iStack_48);
            unaff_r5 = unaff_r5 + iVar6;
            if (unaff_r5 < param_3) {
              iVar15 = iVar15 + iVar6;
              iVar1 = iVar1 - iVar6;
              uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf9614);
              iVar6 = FUN_0ca1f7a0(iVar12,uVar2,iVar15,iVar1,&iStack_48);
              unaff_r5 = unaff_r5 + iVar6;
              if (unaff_r5 < param_3) {
                puVar10 = *(undefined4 **)((int)puVar8 + 0xc);
                iVar1 = iVar1 - iVar6;
                iVar15 = iVar15 + iVar6;
                if (puVar10 == (undefined4 *)0x0) {
LAB_0ca1f33a:
                  uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2cd03408);
                  iVar12 = FUN_0ca1f7a0(iVar12,uVar2,iVar15,iVar1,&iStack_48);
                  unaff_r5 = iVar12 + unaff_r5;
                }
                else {
                  puVar13 = (undefined4 *)*puVar10;
                  while( true ) {
                    uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2cc8e080,puVar10[10]);
                    iVar6 = FUN_0ca1f7a0(iVar12,uVar2,iVar15,iVar1,&iStack_48);
                    unaff_r5 = unaff_r5 + iVar6;
                    iVar15 = iVar15 + iVar6;
                    iVar1 = iVar1 - iVar6;
                    if (param_3 <= unaff_r5) break;
                    if (puVar13 == (undefined4 *)0x0) goto LAB_0ca1f33a;
                    puVar10 = puVar13;
                    puVar13 = (undefined4 *)*puVar13;
                  }
                }
              }
            }
          }
        }
      }
      break;
    }
    goto LAB_0ca1f374;
  case 9:
    iStack_48 = *(int *)(param_1 + 8);
    puVar8 = *(undefined8 **)(param_1 + 0xc);
    puStack_44 = puVar8;
    if (*(int *)(unaff_r10 + 8) != 0) {
      iVar1 = *(int *)(unaff_r10 + 8) + 0x40;
      iVar6 = FUN_0ca0efac(iVar1);
      if (iVar6 == 0) {
        FUN_0ca668c4(unaff_r10);
        return 0;
      }
      iVar15 = iVar12 + 0xc;
      uVar2 = FUN_0ca1f7e0(iVar15,0x100,0x2ccf9624,0x2ccf9620,0x2ccf9648,0x2cc54a5c,0x2ccf9644,
                           0x2cbf27b8,0x2ccef414);
      unaff_r5 = FUN_0ca1f7a0(iVar15,uVar2,param_2,param_3,&iStack_48);
      if ((unaff_r5 < param_3) &&
         (puVar4 = (undefined1 *)FUN_0ca42be8(0x100), puVar4 != (undefined1 *)0x0)) {
        if (0 < iVar6) {
          iVar7 = param_3 - unaff_r5;
          iVar14 = 0;
          iVar16 = (int)param_2 + unaff_r5;
          do {
            iVar5 = FUN_0ca0efbc(iVar1,iVar14,&puStack_60);
            if (-1 < iVar5) {
              iVar5 = FUN_0ca279bc(puStack_60,0x303,puVar4);
              if (iVar5 < 0) {
                *puVar4 = 0;
              }
              uVar3 = FUN_0ca1f7e0(iVar15,0x100,0x2ccf9650,iVar14,*puStack_60,
                                   *(ushort *)(puStack_60[4] + 0x10) & 0xf,puStack_60[2],puVar4);
              if (uVar3 < 0x100) {
                *(undefined1 *)(iVar12 + uVar3 + 10) = 10;
              }
              FUN_0ca0f3b8(puStack_60);
              iVar5 = FUN_0ca1f7a0(iVar15,uVar3,iVar16,iVar7,&iStack_48);
              unaff_r5 = unaff_r5 + iVar5;
              iVar16 = iVar16 + iVar5;
              iVar7 = iVar7 - iVar5;
              if (param_3 <= unaff_r5) {
                FUN_0ca42c48(puVar4);
                goto LAB_0ca1eb2c;
              }
            }
            iVar14 = iVar14 + 1;
          } while (iVar6 != iVar14);
        }
        FUN_0ca42c48(puVar4);
      }
      break;
    }
    goto code_r0x0ca1f36a;
  case 10:
    puVar8 = *(undefined8 **)(unaff_r10 + 8);
    if (puVar8 != (undefined8 *)0x0) {
      uStack_30 = 0;
      iStack_48 = iVar12;
      puStack_44 = param_2;
      uStack_40 = *(uint *)(param_1 + 8);
      iStack_3c = *(int *)(param_1 + 0xc);
      uStack_38 = param_3;
      uStack_34 = param_3;
      FUN_0ca401f4(*(undefined4 *)((int)puVar8 + 0x24),0xca1e94d,&iStack_48);
      unaff_r5 = uStack_30;
      break;
    }
    FUN_0ca3dfe4(0x2ccf93dc,0x5eb,0);
code_r0x0ca1f36a:
    FUN_0ca3dfe4(0x2ccf93dc,0x537);
LAB_0ca1f374:
    iVar6 = FUN_0ca3dfe4(0x2ccf93dc,0x4bb,puVar8);
LAB_0ca1f380:
    uVar2 = 0xffffffff;
LAB_0ca1ebd2:
    uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf950c,0x2ccf9504,uVar2);
    iVar1 = FUN_0ca1f7a0(iVar12,uVar2,(int)param_2 + iVar6,unaff_r6 - iVar6,puStack_64);
    unaff_r5 = unaff_r5 + iVar1;
    if (unaff_r5 < param_3) {
      iVar15 = (int)param_2 + iVar6 + iVar1;
      iVar1 = (unaff_r6 - iVar6) - iVar1;
      FUN_0ca672d4(unaff_r10,&iStack_48,0x20);
      uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf94f8,0x2ccf9518,&iStack_48);
      iVar6 = FUN_0ca1f7a0(iVar12,uVar2,iVar15,iVar1,puStack_64);
      unaff_r5 = unaff_r5 + iVar6;
      if (unaff_r5 < param_3) {
        if ((*puStack_68 & 0x100) == 0) {
          uVar2 = 0x2d;
        }
        else {
          uVar2 = 0x50;
        }
        iVar15 = iVar15 + iVar6;
        iVar1 = iVar1 - iVar6;
        uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf9528,0x2ccf9520,uVar2);
        iVar6 = FUN_0ca1f7a0(iVar12,uVar2,iVar15,iVar1,puStack_64);
        unaff_r5 = unaff_r5 + iVar6;
        if (unaff_r5 < param_3) {
          iVar15 = iVar15 + iVar6;
          iVar1 = iVar1 - iVar6;
          uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf950c,0x2ccf9534,*(undefined4 *)(unaff_r10 + 0x38))
          ;
          iVar6 = FUN_0ca1f7a0(iVar12,uVar2,iVar15,iVar1,puStack_64);
          unaff_r5 = unaff_r5 + iVar6;
          if (unaff_r5 < param_3) {
            iVar1 = iVar1 - iVar6;
            iVar15 = iVar15 + iVar6;
            uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf94f8,0x2ccf9540,
                                 *(undefined4 *)(((*puStack_68 << 0x1b) >> 0x1e) * 4 + 0x2ce26f68));
            iVar6 = FUN_0ca1f7a0(iVar12,uVar2,iVar15,iVar1,puStack_64);
            unaff_r5 = unaff_r5 + iVar6;
            if (unaff_r5 < param_3) {
              uVar2 = FUN_0ca1f7e0(iVar12,0x100,0x2ccf9558,0x2ccf954c,
                                   *(undefined4 *)(unaff_r10 + 0x84),
                                   *(undefined4 *)(unaff_r10 + 0x80));
              iVar12 = FUN_0ca1f7a0(iVar12,uVar2,iVar15 + iVar6,iVar1 - iVar6,puStack_64);
              unaff_r5 = unaff_r5 + iVar12;
            }
          }
        }
      }
    }
  }
LAB_0ca1eb2c:
  FUN_0ca668c4(unaff_r10);
  if (0 < (int)unaff_r5) {
    uVar3 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar3 + unaff_r5;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)unaff_r5 >> 0x1f) + (uint)CARRY4(uVar3,unaff_r5);
  }
  return unaff_r5;
}


