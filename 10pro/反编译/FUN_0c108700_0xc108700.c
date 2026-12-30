// FUN_0c108700 @ 0xc108700  (thumb)

uint FUN_0c108700(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  int iVar14;
  int iVar15;
  int unaff_r10;
  uint unaff_r11;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  iVar12 = *(int *)(param_1 + 0x14);
  if (iVar12 == 0) {
    FUN_0c124180(0x2cb2671c,0x63a,0);
    param_1 = unaff_r5;
    param_2 = unaff_r8;
    param_3 = unaff_r11;
LAB_0c108d74:
    uVar6 = FUN_0c67e7f8(uStack_40 * 1000,
                         (((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
                           (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                         iStack_3c + (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 |
                         uStack_40 * 0x7d >> 0x1d,(int)uStack_48,uStack_48._4_4_);
    uVar11 = uVar6 / 10;
    uVar6 = uVar6 % 10;
LAB_0c1089d4:
    uVar5 = FUN_0c109438(iVar12 + 0xc,0x100,0x2cb264fc,uVar11,uVar6);
    unaff_r6 = FUN_0c1093f8(iVar12 + 0xc,uVar5,param_2,param_3,&uStack_58);
    goto LAB_0c10877e;
  }
  uStack_64 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uStack_64 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar2 = (undefined4 *)FUN_0c145910(*(undefined4 *)(iVar12 + 8),param_2,param_3,0x80);
  if (puVar2 == (undefined4 *)0x0) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uStack_64 & 0xff);
    }
    FUN_0c130d20(3,0x2cb26780,0x2ccbf8b0,*(undefined4 *)(iVar12 + 8));
    return 0xffffffed;
  }
  switch(*(undefined1 *)(*(int *)(iVar12 + 4) + 8)) {
  case 1:
    uStack_58 = *(undefined8 *)(param_1 + 8);
    iVar12 = iVar12 + 0xc;
    uVar5 = FUN_0c109438(iVar12,0x100,0x2cb26834,0x2cb2682c,puVar2 + 0x31);
    unaff_r6 = FUN_0c1093f8(iVar12,uVar5,param_2,param_3,&uStack_58);
    if (param_3 <= unaff_r6) break;
    param_2 = param_2 + unaff_r6;
    uVar5 = FUN_0c109438(iVar12,0x100,0x2cb26840,0x2cb42fdc,
               *(undefined4 *)((puVar2[0x10] & 3) * 4 + 0x2ccbf918));
    unaff_r10 = param_3 - unaff_r6;
    iVar3 = FUN_0c1093f8(iVar12,uVar5,param_2,unaff_r10,&uStack_58);
    unaff_r6 = unaff_r6 + iVar3;
    if (param_3 <= unaff_r6) break;
    if ((undefined4 *)puVar2[2] == (undefined4 *)0x0) goto LAB_0c108fa2;
    uVar5 = *(undefined4 *)puVar2[2];
    goto LAB_0c10881e;
  case 2:
    uStack_48 = *(undefined8 *)(param_1 + 8);
    uVar5 = func_0x0c4c85b0(puVar2 + 0x31);
    iVar12 = iVar12 + 0xc;
    func_0x0c4c8db0(iVar12,puVar2 + 0x31,uVar5);
    unaff_r6 = FUN_0c1093f8(iVar12,uVar5,param_2,param_3,&uStack_48);
    if (unaff_r6 < param_3) {
      uVar5 = FUN_0c148a40(puVar2,iVar12,0x100);
      iVar3 = FUN_0c1093f8(iVar12,uVar5,param_2 + unaff_r6,0x100,&uStack_48);
      uVar5 = FUN_0c109438(iVar12,0x100,0x2cb32300);
      iVar12 = FUN_0c1093f8(iVar12,uVar5,param_2 + unaff_r6 + iVar3,(param_3 - unaff_r6) - iVar3,
                            &uStack_48);
      unaff_r6 = iVar3 + iVar12 + unaff_r6;
    }
    break;
  case 3:
    uStack_58 = *(undefined8 *)(param_1 + 8);
    FUN_0c1464a4(*(undefined4 *)(iVar12 + 8),&uStack_48);
    if ((int)uStack_48 != 0 || uStack_48._4_4_ != 0) goto LAB_0c108d74;
    uVar6 = 0;
    uVar11 = 0;
    goto LAB_0c1089d4;
  case 4:
    uStack_60 = *(undefined4 *)(param_1 + 8);
    uStack_5c = *(undefined4 *)(param_1 + 0xc);
    if (puVar2[0x2a] == 0 && puVar2[0x2b] == 0) {
      uStack_50 = 0;
      uStack_58 = 0;
    }
    else {
      FUN_0c142304(puVar2[0x2a],puVar2[0x2b],&uStack_58);
    }
    puVar2[0x2a] = 0;
    puVar2[0x2b] = 0;
    FUN_0c142304(puVar2[0x2c],puVar2[0x2d],&uStack_48);
    uVar5 = FUN_0c109438(iVar12 + 0xc,0x100,0x2cb268b4,(undefined4)uStack_58,uStack_50,(int)uStack_48,
               uStack_40);
    unaff_r6 = FUN_0c1093f8(iVar12 + 0xc,uVar5,param_2,param_3,&uStack_60);
    break;
  case 5:
    uStack_48 = *(undefined8 *)(param_1 + 8);
    uVar5 = FUN_0c109438(iVar12 + 0xc,0x100,0x2cb268d8,0x2cb268cc,(uint)(puVar2[0x10] << 0x15) >> 0x1f);
    unaff_r6 = FUN_0c1093f8(iVar12 + 0xc,uVar5,param_2,param_3,&uStack_48);
    break;
  case 6:
    uStack_48 = *(undefined8 *)(param_1 + 8);
    iVar12 = iVar12 + 0xc;
    uVar5 = FUN_0c109438(iVar12,0x100,0x2cb268f0,0x2cb268e4,puVar2[0x19]);
    unaff_r6 = FUN_0c1093f8(iVar12,uVar5,param_2,param_3,&uStack_48);
    if (unaff_r6 < param_3) {
      iVar4 = param_3 - unaff_r6;
      param_2 = param_2 + unaff_r6;
      uVar5 = FUN_0c109438(iVar12,0x100,0x2cb268f0,0x2cb268fc,puVar2[0x1a]);
      iVar3 = FUN_0c1093f8(iVar12,uVar5,param_2,iVar4,&uStack_48);
      unaff_r6 = unaff_r6 + iVar3;
      if (unaff_r6 < param_3) {
        param_2 = param_2 + iVar3;
        iVar4 = iVar4 - iVar3;
        uVar5 = FUN_0c109438(iVar12,0x100,0x2cb26914,0x2cb26908,puVar2[0x18]);
        iVar3 = FUN_0c1093f8(iVar12,uVar5,param_2,iVar4,&uStack_48);
        unaff_r6 = unaff_r6 + iVar3;
        if (unaff_r6 < param_3) {
          uVar5 = FUN_0c0e0228(puVar2);
          uVar5 = FUN_0c109438(iVar12,0x100,0x2cb26914,0x2cb26920,uVar5);
          iVar12 = FUN_0c1093f8(iVar12,uVar5,param_2 + iVar3,iVar4 - iVar3,&uStack_48);
          unaff_r6 = unaff_r6 + iVar12;
        }
      }
    }
    break;
  default:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uStack_64 & 0xff);
    }
    return 0xffffffea;
  case 8:
    uStack_48 = *(undefined8 *)(param_1 + 8);
    puVar2 = (undefined4 *)puVar2[2];
    if (puVar2 != (undefined4 *)0x0) {
      iVar12 = iVar12 + 0xc;
      uVar5 = FUN_0c109438(iVar12,0x100,0x2cb26854,0x2cb2692c,*puVar2);
      unaff_r6 = FUN_0c1093f8(iVar12,uVar5,param_2,param_3,&uStack_48);
      if (unaff_r6 < param_3) {
        param_2 = param_2 + unaff_r6;
        uVar5 = FUN_0c109438(iVar12,0x100,0x2cb26854,0x2cb26938,puVar2[1]);
        iVar4 = param_3 - unaff_r6;
        iVar3 = FUN_0c1093f8(iVar12,uVar5,param_2,iVar4,&uStack_48);
        unaff_r6 = unaff_r6 + iVar3;
        if (unaff_r6 < param_3) {
          param_2 = param_2 + iVar3;
          iVar4 = iVar4 - iVar3;
          uVar5 = FUN_0c109438(iVar12,0x100,0x2cb26940,0x2cb26868,*(undefined1 *)(puVar2 + 2));
          iVar3 = FUN_0c1093f8(iVar12,uVar5,param_2,iVar4,&uStack_48);
          unaff_r6 = unaff_r6 + iVar3;
          if (unaff_r6 < param_3) {
            piVar10 = (int *)puVar2[3];
            if (piVar10 == (int *)0x0) {
              iVar14 = 0;
            }
            else {
              iVar14 = 0;
              do {
                piVar10 = (int *)*piVar10;
                iVar14 = iVar14 + 1;
              } while (piVar10 != (int *)0x0);
            }
            param_2 = param_2 + iVar3;
            iVar4 = iVar4 - iVar3;
            uVar5 = FUN_0c109438(iVar12,0x100,0x2cb268d8,0x2cb26950,iVar14);
            iVar3 = FUN_0c1093f8(iVar12,uVar5,param_2,iVar4,&uStack_48);
            unaff_r6 = unaff_r6 + iVar3;
            if (unaff_r6 < param_3) {
              iVar4 = iVar4 - iVar3;
              param_2 = param_2 + iVar3;
              uVar5 = FUN_0c109438(iVar12,0x100,0x2cb2695c);
              iVar3 = FUN_0c1093f8(iVar12,uVar5,param_2,iVar4,&uStack_48);
              unaff_r6 = unaff_r6 + iVar3;
              if (unaff_r6 < param_3) {
                piVar10 = (int *)puVar2[3];
                param_2 = param_2 + iVar3;
                iVar4 = iVar4 - iVar3;
                if (piVar10 == (int *)0x0) {
LAB_0c108f5c:
                  uVar5 = FUN_0c109438(iVar12,0x100,0x2cb32300);
                  iVar12 = FUN_0c1093f8(iVar12,uVar5,param_2,iVar4,&uStack_48);
                  unaff_r6 = iVar12 + unaff_r6;
                }
                else {
                  piVar13 = (int *)*piVar10;
                  while( true ) {
                    uVar5 = FUN_0c109438(iVar12,0x100,0x2cbbe50c,piVar10[8]);
                    iVar3 = FUN_0c1093f8(iVar12,uVar5,param_2,iVar4,&uStack_48);
                    unaff_r6 = unaff_r6 + iVar3;
                    param_2 = param_2 + iVar3;
                    iVar4 = iVar4 - iVar3;
                    if (param_3 <= unaff_r6) break;
                    if (piVar13 == (int *)0x0) goto LAB_0c108f5c;
                    piVar10 = piVar13;
                    piVar13 = (int *)*piVar13;
                  }
                }
              }
            }
          }
        }
      }
      break;
    }
    goto LAB_0c108f8a;
  case 9:
    uStack_48 = *(undefined8 *)(param_1 + 8);
    if (puVar2[2] != 0) {
      iVar4 = puVar2[2] + 0x2d0;
      iVar3 = FUN_0c0f90cc(iVar4);
      if (iVar3 == 0) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uStack_64 & 0xff);
        }
        return 0;
      }
      iVar14 = iVar12 + 0xc;
      uVar5 = FUN_0c109438(iVar14,0x100,0x2cb2696c,0x2cb26968,0x2cb26990,0x2cb8497c,0x2cb2698c,0x2cb4b0cc,
                 0x2cb31d9c);
      unaff_r6 = FUN_0c1093f8(iVar14,uVar5,param_2,param_3,&uStack_48);
      if ((unaff_r6 < param_3) &&
         (puVar7 = (undefined1 *)FUN_0c126cd4(0x100), puVar7 != (undefined1 *)0x0)) {
        if (0 < iVar3) {
          param_2 = param_2 + unaff_r6;
          iVar9 = param_3 - unaff_r6;
          iVar15 = 0;
          do {
            puVar2 = (undefined4 *)FUN_0c0f90dc(iVar4,iVar15);
            if (puVar2 != (undefined4 *)0x0) {
              iVar8 = FUN_0c10ff88(puVar2,0x303,puVar7);
              if (iVar8 < 0) {
                *puVar7 = 0;
              }
              uVar6 = FUN_0c109438(iVar14,0x100,0x2cb26998,iVar15,*puVar2,*(ushort *)(puVar2[4] + 0xe) & 0xf,
                         puVar2[2],puVar7);
              if (uVar6 < 0x100) {
                *(undefined1 *)(iVar12 + uVar6 + 10) = 10;
              }
              FUN_0c0f979c(puVar2);
              iVar8 = FUN_0c1093f8(iVar14,uVar6,param_2,iVar9,&uStack_48);
              unaff_r6 = unaff_r6 + iVar8;
              param_2 = param_2 + iVar8;
              iVar9 = iVar9 - iVar8;
              if (param_3 <= unaff_r6) break;
            }
            iVar15 = iVar15 + 1;
          } while (iVar3 != iVar15);
        }
        FUN_0c126d28(puVar7);
      }
      break;
    }
    FUN_0c124180(0x2cb2671c,0x4f0);
LAB_0c108f8a:
    iVar3 = FUN_0c124180(0x2cb2671c,0x473,puVar2);
LAB_0c108f96:
    iVar3 = FUN_0c124180(0x2cb2671c,0x59c,iVar3);
LAB_0c108fa2:
    uVar5 = 0xffffffff;
LAB_0c10881e:
    uVar5 = FUN_0c109438(iVar12,0x100,0x2cb26854,0x2cb2684c,uVar5);
    iVar4 = FUN_0c1093f8(iVar12,uVar5,param_2 + iVar3,unaff_r10 - iVar3,&uStack_58);
    unaff_r6 = unaff_r6 + iVar4;
    if (unaff_r6 < param_3) {
      iVar14 = param_2 + iVar3 + iVar4;
      iVar4 = (unaff_r10 - iVar3) - iVar4;
      FUN_0c146128(puVar2,&uStack_48,0x20);
      uVar5 = FUN_0c109438(iVar12,0x100,0x2cb26840,0x2cb26860,&uStack_48);
      iVar3 = FUN_0c1093f8(iVar12,uVar5,iVar14,iVar4,&uStack_58);
      unaff_r6 = unaff_r6 + iVar3;
      if (unaff_r6 < param_3) {
        if ((puVar2[0x10] & 0x100) == 0) {
          uVar5 = 0x2d;
        }
        else {
          uVar5 = 0x50;
        }
        iVar14 = iVar14 + iVar3;
        iVar4 = iVar4 - iVar3;
        uVar5 = FUN_0c109438(iVar12,0x100,0x2cb26870,0x2cb26868,uVar5);
        iVar3 = FUN_0c1093f8(iVar12,uVar5,iVar14,iVar4,&uStack_58);
        unaff_r6 = unaff_r6 + iVar3;
        if (unaff_r6 < param_3) {
          iVar14 = iVar14 + iVar3;
          iVar4 = iVar4 - iVar3;
          uVar5 = FUN_0c109438(iVar12,0x100,0x2cb26854,0x2cb2687c,*(undefined1 *)(puVar2 + 0xc));
          iVar3 = FUN_0c1093f8(iVar12,uVar5,iVar14,iVar4,&uStack_58);
          unaff_r6 = unaff_r6 + iVar3;
          if (unaff_r6 < param_3) {
            iVar14 = iVar14 + iVar3;
            iVar4 = iVar4 - iVar3;
            uVar5 = FUN_0c109438(iVar12,0x100,0x2cb26840,0x2cb26888,
                       *(undefined4 *)(((uint)(puVar2[0x10] << 0x1b) >> 0x1e) * 4 + 0x2ccbfa28));
            iVar3 = FUN_0c1093f8(iVar12,uVar5,iVar14,iVar4,&uStack_58);
            unaff_r6 = unaff_r6 + iVar3;
            if (unaff_r6 < param_3) {
              uVar5 = FUN_0c109438(iVar12,0x100,0x2cb268a0,0x2cb26894,puVar2[0x1d],puVar2[0x1c]);
              iVar12 = FUN_0c1093f8(iVar12,uVar5,iVar14 + iVar3,iVar4 - iVar3,&uStack_58);
              unaff_r6 = unaff_r6 + iVar12;
            }
          }
        }
      }
    }
    break;
  case 10:
    iVar3 = puVar2[2];
    uStack_40 = *(undefined4 *)(param_1 + 8);
    iStack_3c = *(undefined4 *)(param_1 + 0xc);
    if (iVar3 != 0) {
      uStack_48 = CONCAT44(param_2,iVar12);
      uStack_30 = 0;
      uStack_38 = param_3;
      uStack_34 = param_3;
      FUN_0c1427c4(iVar3,&UNK_0c1c85ad,&uStack_48);
      unaff_r6 = uStack_30;
      break;
    }
    goto LAB_0c108f96;
  }
LAB_0c10877e:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uStack_64 & 0xff);
  }
  if (0 < (int)unaff_r6) {
    uVar6 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar6 + unaff_r6;
    *(uint *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) + ((int)unaff_r6 >> 0x1f) + (uint)CARRY4(uVar6,unaff_r6);
  }
  return unaff_r6;
}


