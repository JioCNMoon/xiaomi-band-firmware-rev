// FUN_0c3c0178 @ 0xc3c0178  (thumb)

byte * FUN_0c3c0178(char *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  char *pcVar4;
  byte *pbVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  char *pcVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  bool bVar18;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined8 uVar19;
  undefined1 auStack_88 [4];
  undefined4 *puStack_84;
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  
  iVar16 = *(int *)(param_1 + 0x24);
  pbVar2 = (byte *)FUN_0c3bfe18(param_1,param_2,param_3);
  pbVar5 = param_2;
  if (param_2 == pbVar2) goto LAB_0c3c01aa;
  do {
    do {
      pbVar5 = pbVar2;
      pbVar2 = (byte *)FUN_0c3bfe18(param_1,pbVar5,param_3);
    } while (pbVar5 != pbVar2);
LAB_0c3c01aa:
    uVar15 = *(undefined4 *)(param_1 + 0x24);
    iVar14 = *(int *)(param_1 + 0x10);
    pbVar2 = (byte *)FUN_0c3c066c(param_1,pbVar5,param_3);
  } while ((pbVar5 != pbVar2) &&
          (pbVar2 = (byte *)FUN_0c3bc10c(param_1,pbVar2,param_3,uVar15,iVar14 + 1,
                                         *(int *)(param_1 + 0x10) + 1), pbVar5 != pbVar2));
  if (param_2 == pbVar5) {
    puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar14 = *(int *)(param_1 + 0x24);
    if (puVar3 != (undefined4 *)0x0) {
      uVar15 = *(undefined4 *)(iVar14 + 4);
      *puVar3 = 0x2cda4a94;
      puVar3[1] = uVar15;
    }
    *(undefined4 **)(iVar14 + 4) = puVar3;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
joined_r0x0c3c01e4:
  if ((param_3 == pbVar5) || (*pbVar5 != 0x7c)) {
    return pbVar5;
  }
  iStack_7c = *(int *)(param_1 + 0x24);
  pbVar12 = pbVar5 + 1;
  pbVar2 = pbVar12;
LAB_0c3c01fe:
  pbVar5 = pbVar2;
  if (param_3 == pbVar5) goto LAB_0c3c0224;
  bVar1 = *pbVar5;
  if (bVar1 == 0x5c) {
    if (param_3 == pbVar5 + 1) goto LAB_0c3c0224;
    if (pbVar5[1] == 0x62) {
      puVar3 = (undefined4 *)FUN_0c9c1e5c(0x18);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        *puVar3 = 0x2cda4b70;
        FUN_0c9b60cc(puVar3 + 2,param_1);
        uVar9 = 0;
LAB_0c3c0348:
        *(undefined1 *)(puVar3 + 5) = uVar9;
        puVar3[4] = *(undefined4 *)(param_1 + 8);
        puVar3[3] = *(undefined4 *)(param_1 + 4);
      }
    }
    else {
      if (pbVar5[1] != 0x42) goto LAB_0c3c0224;
      puVar3 = (undefined4 *)FUN_0c9c1e5c(0x18);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        *puVar3 = 0x2cda4b70;
        FUN_0c9b60cc(puVar3 + 2,param_1);
        uVar9 = 1;
        goto LAB_0c3c0348;
      }
    }
    pbVar2 = pbVar5 + 2;
    *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar3;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
  else {
    if (bVar1 < 0x5d) {
      if (bVar1 != 0x24) {
        if ((((bVar1 != 0x28) || (param_3 == pbVar5 + 1)) || (pbVar5[1] != 0x3f)) ||
           (param_3 == pbVar5 + 2)) goto LAB_0c3c0224;
        if (pbVar5[2] != 0x21) {
          if (pbVar5[2] != 0x3d) goto LAB_0c3c0224;
          FUN_0c9b6cc4(auStack_78);
          uStack_74 = FUN_0c9b67e0(auStack_78,0x20120084);
          uStack_70 = FUN_0c9b67e0(auStack_78,0x2011fe08);
          uStack_6c = *(undefined2 *)(param_1 + 0xc);
          iStack_68 = 0;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          piStack_58 = (int *)0x0;
          uStack_54 = 0;
          pbVar2 = (byte *)FUN_0c3bfd24(auStack_78,pbVar5 + 3,param_3);
          iStack_80 = iStack_68;
          uVar15 = *(undefined4 *)(param_1 + 0x10);
          puVar3 = (undefined4 *)FUN_0c9c1e5c(0x38);
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
            *puVar3 = 0x2cda4b88;
            puStack_84 = puVar3;
            FUN_0c9b60cc(puVar3 + 2,auStack_78);
            puStack_84[4] = uStack_70;
            puStack_84[3] = uStack_74;
            *(undefined2 *)(puStack_84 + 5) = uStack_6c;
            puStack_84[7] = uStack_64;
            puStack_84[6] = iStack_68;
            puStack_84[8] = uStack_60;
            puStack_84[9] = uStack_5c;
            puStack_84[10] = piStack_58;
            if (piStack_58 != (int *)0x0) {
              piVar6 = piStack_58 + 1;
              do {
                ExclusiveAccess(piVar6);
                bVar18 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar18);
              *piVar6 = *piVar6 + 1;
            }
            *(undefined1 *)(puStack_84 + 0xd) = 0;
            puStack_84[0xc] = uVar15;
            puStack_84[0xb] = uStack_54;
            puVar3 = puStack_84;
          }
          piVar6 = piStack_58;
          *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar3;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iStack_80;
          if ((param_3 == pbVar2) || (*pbVar2 != 0x29)) goto LAB_0c3c0654;
          pbVar2 = pbVar2 + 1;
          if ((piStack_58 != (int *)0x0) &&
             (iVar14 = piStack_58[1], piStack_58[1] = iVar14 + -1, iVar14 == 0)) {
            if (*(code **)(*piStack_58 + 8) == (code *)0xc3b83c1) {
              if ((int *)piStack_58[3] != (int *)0x0) {
                (**(code **)(*(int *)piStack_58[3] + 4))();
              }
            }
            else {
              (**(code **)(*piStack_58 + 8))(piStack_58);
            }
            FUN_0c9c1c5c(piVar6);
          }
          FUN_0c9b60ec(auStack_78);
          goto LAB_0c3c0294;
        }
        FUN_0c9b6cc4(auStack_50);
        uStack_4c = FUN_0c9b67e0(auStack_50,0x20120084);
        uStack_48 = FUN_0c9b67e0(auStack_50,0x2011fe08);
        uStack_44 = *(undefined2 *)(param_1 + 0xc);
        iStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        piStack_30 = (int *)0x0;
        uStack_2c = 0;
        pbVar2 = (byte *)FUN_0c3bfd24(auStack_50,pbVar5 + 3,param_3);
        iStack_80 = iStack_40;
        uVar15 = *(undefined4 *)(param_1 + 0x10);
        puVar3 = (undefined4 *)FUN_0c9c1e5c(0x38);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
          *puVar3 = 0x2cda4b88;
          puStack_84 = puVar3;
          FUN_0c9b60cc(puVar3 + 2,auStack_50);
          puStack_84[4] = uStack_48;
          puStack_84[3] = uStack_4c;
          *(undefined2 *)(puStack_84 + 5) = uStack_44;
          puStack_84[7] = uStack_3c;
          puStack_84[6] = iStack_40;
          puStack_84[8] = uStack_38;
          puStack_84[9] = uStack_34;
          puStack_84[10] = piStack_30;
          if (piStack_30 != (int *)0x0) {
            piVar6 = piStack_30 + 1;
            do {
              ExclusiveAccess(piVar6);
              bVar18 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar18);
            *piVar6 = *piVar6 + 1;
          }
          *(undefined1 *)(puStack_84 + 0xd) = 1;
          puStack_84[0xc] = uVar15;
          puStack_84[0xb] = uStack_2c;
          puVar3 = puStack_84;
        }
        piVar6 = piStack_30;
        *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar3;
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iStack_80;
        if ((param_3 == pbVar2) || (*pbVar2 != 0x29)) {
LAB_0c3c0654:
          uVar17 = 0xc3c0659;
          iVar16 = iStack_80;
          uVar19 = FUN_0ca47fd4();
          pbVar5 = (byte *)((ulonglong)uVar19 >> 0x20);
          coprocessor_moveto(0,0,0,iVar16,in_cr8,in_cr1);
          uRam00000030 = (undefined2)((ulonglong)uVar19 >> 0x20);
          uVar11 = (uint)auStack_88 >> 0x10;
          uVar8 = 0xf1074606;
          if (pbVar5 == (byte *)0xf1074606) {
            return (byte *)0xf1074606;
          }
          uVar7 = (uint)*pbVar5;
          if (uVar7 < 0x5d) {
            if (uVar7 < 0x28) {
              if (uVar7 < 0x24) goto LAB_0c3c077a;
            }
            else {
              uVar11 = uVar7 - 0x28;
              pcVar13 = (char *)0xf1074606;
              switch(uVar7) {
              case 0x28:
                pbVar2 = pbVar5 + 1;
                if (pbVar2 == (byte *)0xf1074606) goto LAB_0c3c07e6;
                if (((pbVar5 == (byte *)0xf1074604) || (pbVar5[1] != 0x3f)) || (pbVar5[2] != 0x3a))
                {
                  pbVar5 = pbVar2;
                  if ((int)((uint)uRam0000001e << 0x1e) < 0) goto LAB_0c3c06fa;
                  puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
                  iVar16 = iRam00000036;
                  if (puVar3 == (undefined4 *)0x0) goto LAB_0c3c07bc;
                  pbVar5 = pbRam00000022 + 1;
                  pbRam00000022 = pbVar5;
                  puVar3[1] = *(undefined4 *)(iRam00000036 + 4);
                  puVar3[2] = pbVar5;
                  *puVar3 = 0x2cda4b40;
                  goto LAB_0c3c07bc;
                }
                iRam0000002a = iRam0000002a + 1;
                pcVar4 = (char *)FUN_0c3c0178(0x12,pbVar5 + 3,0xf1074606);
                if ((pcVar4 == (char *)0xf1074606) || (*pcVar4 != ')')) {
LAB_0c3c07e6:
                  do {
                    puVar3 = (undefined4 *)FUN_0ca47fd4();
                    iVar16 = iRam00000036;
LAB_0c3c07bc:
                    *(undefined4 **)(iVar16 + 4) = puVar3;
                    iRam00000036 = *(int *)(iRam00000036 + 4);
                    pbVar5 = pbVar2;
LAB_0c3c06fa:
                    pbVar2 = pbRam00000022;
                    iRam0000002a = iRam0000002a + 1;
                    pcVar4 = (char *)FUN_0c3c0178(0x12,pbVar5,pcVar13);
                  } while ((pcVar13 == pcVar4) || (*pcVar4 != ')'));
                  if (-1 < (int)((uint)uRam0000001e << 0x1e)) {
                    puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
                    iVar16 = iRam00000036;
                    if (puVar3 != (undefined4 *)0x0) {
                      puVar3[1] = *(undefined4 *)(iRam00000036 + 4);
                      puVar3[2] = pbVar2;
                      *puVar3 = 0x2cda4b58;
                    }
                    *(undefined4 **)(iVar16 + 4) = puVar3;
                    iRam00000036 = *(int *)(iRam00000036 + 4);
                  }
                }
                iRam0000002a = iRam0000002a + -1;
                return (byte *)(pcVar4 + 1);
              default:
                if (0x3f < uVar7) goto LAB_0c3c077a;
                break;
              case 0x2a:
              case 0x2b:
              case 0x3f:
                goto LAB_0c3c07e6;
              case 0x2e:
                puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
                iVar16 = iRam00000036;
                if (puVar3 != (undefined4 *)0x0) {
                  uVar15 = *(undefined4 *)(iRam00000036 + 4);
                  *puVar3 = 0x2cda4a64;
                  puVar3[1] = uVar15;
                }
                *(undefined4 **)(iVar16 + 4) = puVar3;
                iRam00000036 = *(undefined4 *)(iRam00000036 + 4);
                return pbVar5 + 1;
              case 0x5b:
                pbVar5 = (byte *)FUN_0c3bedcc(0x12,pbVar5,0xf1074606);
                return pbVar5;
              case 0x5c:
                pbVar5 = (byte *)FUN_0c3bcdac(0x12,pbVar5,0xf1074606,uVar11,(int)uVar19 << 2,param_1
                                              ,uVar15,auStack_88,pbVar2,uVar17);
                return pbVar5;
              }
            }
            uVar8 = uVar7 - 0x24 & 0xff;
            uVar11 = (0x80004e1U >> uVar8) << 0x1f;
            if ((int)uVar11 < 0) {
              return pbVar5;
            }
          }
          else {
            pcVar13 = param_1;
            if (uVar7 == 0x7b) goto LAB_0c3c07e6;
            if (uVar7 < 0x5f) {
              return pbVar5;
            }
            uVar11 = uVar7 - 0x7b;
            if (uVar11 < 3) {
              return pbVar5;
            }
          }
LAB_0c3c077a:
          FUN_0c3bc9c0(0x12,uVar7,uVar8,uVar11);
          return pbVar5 + 1;
        }
        pbVar2 = pbVar2 + 1;
        if ((piStack_30 != (int *)0x0) &&
           (iVar14 = piStack_30[1], piStack_30[1] = iVar14 + -1, iVar14 == 0)) {
          if (*(code **)(*piStack_30 + 8) == (code *)0xc3b83c1) {
            if ((int *)piStack_30[3] != (int *)0x0) {
              (**(code **)(*(int *)piStack_30[3] + 4))();
            }
          }
          else {
            (**(code **)(*piStack_30 + 8))(piStack_30);
          }
          FUN_0c9c1c5c(piVar6);
        }
        FUN_0c9b60ec(auStack_50);
        goto LAB_0c3c0294;
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
      if (puVar3 == (undefined4 *)0x0) {
LAB_0c3c064c:
        iVar14 = *(int *)(param_1 + 0x24);
      }
      else {
        uVar8 = (uint)*(ushort *)(param_1 + 0xc);
        iVar14 = *(int *)(param_1 + 0x24);
        bVar18 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
        if (bVar18) {
          uVar8 = 0;
        }
        uVar15 = *(undefined4 *)(iVar14 + 4);
        if (!bVar18) {
          uVar8 = (uVar8 << 0x15) >> 0x1f;
        }
        *puVar3 = 0x2cda4b28;
        puVar3[1] = uVar15;
        *(char *)(puVar3 + 2) = (char)uVar8;
      }
    }
    else {
      if (bVar1 != 0x5e) goto LAB_0c3c0224;
      puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c3c064c;
      uVar8 = (uint)*(ushort *)(param_1 + 0xc);
      iVar14 = *(int *)(param_1 + 0x24);
      bVar18 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
      if (bVar18) {
        uVar8 = 0;
      }
      uVar15 = *(undefined4 *)(iVar14 + 4);
      if (!bVar18) {
        uVar8 = (uVar8 << 0x15) >> 0x1f;
      }
      *puVar3 = 0x2cda4b10;
      puVar3[1] = uVar15;
      *(char *)(puVar3 + 2) = (char)uVar8;
    }
    *(undefined4 **)(iVar14 + 4) = puVar3;
    pbVar2 = pbVar5 + 1;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
LAB_0c3c0294:
  if (pbVar5 != pbVar2) goto LAB_0c3c01fe;
LAB_0c3c0224:
  uVar15 = *(undefined4 *)(param_1 + 0x24);
  iVar14 = *(int *)(param_1 + 0x10);
  pbVar2 = (byte *)FUN_0c3c066c(param_1,pbVar5,param_3);
  if ((pbVar5 == pbVar2) ||
     (pbVar2 = (byte *)FUN_0c3bc10c(param_1,pbVar2,param_3,uVar15,iVar14 + 1,
                                    *(int *)(param_1 + 0x10) + 1), pbVar5 == pbVar2))
  goto LAB_0c3c029c;
  goto LAB_0c3c01fe;
LAB_0c3c029c:
  iVar14 = iStack_7c;
  if (pbVar12 == pbVar5) {
    puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar10 = *(int *)(param_1 + 0x24);
    if (puVar3 != (undefined4 *)0x0) {
      uVar15 = *(undefined4 *)(iVar10 + 4);
      *puVar3 = 0x2cda4a94;
      puVar3[1] = uVar15;
    }
    *(undefined4 **)(iVar10 + 4) = puVar3;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0xc);
  if (puVar3 != (undefined4 *)0x0) {
    uVar15 = *(undefined4 *)(iVar14 + 4);
    puVar3[1] = *(undefined4 *)(iVar16 + 4);
    puVar3[2] = uVar15;
    *puVar3 = 0x2cda4ae0;
  }
  *(undefined4 **)(iVar16 + 4) = puVar3;
  *(undefined4 *)(iVar14 + 4) = 0;
  puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar3 != (undefined4 *)0x0) {
    uVar15 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    *puVar3 = 0x2cda4a94;
    puVar3[1] = uVar15;
  }
  *(undefined4 **)(iVar14 + 4) = puVar3;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 4) = 0;
  puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
  if (puVar3 == (undefined4 *)0x0) {
    iVar10 = *(int *)(param_1 + 0x24);
  }
  else {
    uVar15 = *(undefined4 *)(iVar14 + 4);
    iVar10 = *(int *)(param_1 + 0x24);
    *puVar3 = 0x2cda4af8;
    puVar3[1] = uVar15;
  }
  *(undefined4 **)(iVar10 + 4) = puVar3;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar14 + 4);
  goto joined_r0x0c3c01e4;
}


