// FUN_0c482df8 @ 0xc482df8  (thumb)

int FUN_0c482df8(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  longlong lVar16;
  undefined8 uVar17;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined8 uStack_88;
  undefined1 auStack_7c [16];
  int iStack_6c;
  undefined1 auStack_64 [16];
  int iStack_54;
  
  uVar1 = (**(code **)(*param_1 + 0x48))();
  iVar2 = clearExcept(uVar1,7,0x1b6);
  if (iVar2 < 0) {
    uVar10 = 0x2c671e87;
LAB_0c482e28:
    FUN_0c06b0e8(3,uVar10,0x2c6711f4,uVar1);
  }
  else {
    func_0x0c4349c0(auStack_64,0,0x18);
    iVar4 = FUN_0c47d62c(iVar2,param_2,auStack_64);
    if (-1 < iVar4) {
      iVar4 = opus_decode_callback(param_2);
      iVar14 = FUN_0c4499bc(auStack_64);
      if (iVar14 < 0) {
        FUN_0c06b0e8(3,0x2c79ded3,0x2c6711f4);
      }
      else {
        uVar17 = FUN_0c17fd9c(iVar4);
        iVar8 = (int)((ulonglong)uVar17 >> 0x20);
        iVar3 = (int)uVar17;
        if (iVar3 != 0) {
          iStack_94 = 0;
          for (iStack_90 = 0; iStack_90 < iStack_54; iStack_90 = iStack_90 + 1) {
            uVar17 = FUN_0c2ff458(iVar2,iVar3,iVar4);
            iVar8 = (int)((ulonglong)uVar17 >> 0x20);
            if (iVar4 != (int)uVar17) break;
            lVar16 = FUN_0c0e0c6c(*(undefined4 *)(iVar3 + 4),0,(int)*(char *)(iVar3 + 8));
            iVar11 = (int)((ulonglong)lVar16 >> 0x20);
            num_connects(0);
            uVar17 = FUN_0c0e0c30();
            iVar8 = (int)((ulonglong)uVar17 >> 0x20);
            uVar6 = (uint)uVar17;
            iVar12 = (int)((ulonglong)(lVar16 + 0x72b280) >> 0x20);
            bVar15 = (uint)(lVar16 + 0x72b280) < uVar6;
            iVar13 = (iVar12 - iVar8) - (uint)bVar15;
            if (iVar13 < 0 == (SBORROW4(iVar12,iVar8) != SBORROW4(iVar12 - iVar8,(uint)bVar15))) {
              if (iVar8 < (int)(uint)(uVar6 < 0x2a300)) {
                uVar17 = 0x2a300;
              }
              iVar12 = (int)((ulonglong)uVar17 >> 0x20) - (uint)((uint)uVar17 < 0x2a300);
              if (param_2 != 1) {
                if (param_2 < 7) {
                  switch(param_2) {
                  case 3:
                    return param_2;
                  case 4:
                  case 5:
                  case 6:
                    *(char *)(iVar2 * 0x20 + 7) = (char)*(undefined4 *)(iVar8 + 0x18);
                    iVar2 = 0;
                    uVar6 = 0xd1fbe238;
                    do {
                      while( true ) {
                        while( true ) {
                          while (uVar6 == 0xc7bf771e) {
                            func_0x0c502f2c(0);
                            uVar6 = 0x9be56808;
                          }
                          if (uVar6 < 0xc7bf771f) break;
                          if (uVar6 == 0xd1fbe238) {
                            uVar6 = 0x9be56808;
                          }
                        }
                        if (uVar6 != 0x9be56808) break;
                        iVar2 = func_0x0c502f2c(0);
                        uVar6 = 0xb0b1df6a;
                      }
                    } while (uVar6 != 0xb0b1df6a);
                    return iVar2;
                  }
                }
                else if (param_2 != 0x51) goto LAB_0c482f1a;
              }
              bVar15 = (uint)lVar16 < (uint)uVar17 - 0x2a300;
              if ((int)((iVar11 - iVar12) - (uint)bVar15) < 0 ==
                  (SBORROW4(iVar11,iVar12) != SBORROW4(iVar11 - iVar12,(uint)bVar15)))
              goto LAB_0c482f1a;
              iStack_94 = iStack_94 + 1;
            }
            else {
              FUN_0c06b0e8(4,0x2c79def9,0x2c6711f4,iVar13,uVar17,lVar16);
LAB_0c482f1a:
              FUN_0c2ff0fc(iVar14,iVar3,iVar4);
              iVar8 = extraout_r1;
            }
          }
          iStack_54 = iStack_54 - iStack_94;
          FUN_0c2fe1f4(iVar14,iVar8,0,0,0);
          FUN_0c2ff0fc(iVar14,auStack_64,0x18);
          FUN_0c2fdba4(iVar14);
          FUN_0c17fdac(iVar3);
          FUN_0c2fdba4(iVar2);
          FUN_0c064a70(uVar1);
          iVar2 = FUN_0c2ff490(0x2c770dd3,uVar1);
          if (iVar2 < 0) {
            uVar10 = 0x2c79df44;
            goto LAB_0c482e28;
          }
          goto LAB_0c482e52;
        }
        FUN_0c06b0e8(3,0x2c79dee4,0x2c6711f4,iVar4);
        FUN_0c2fdba4(iVar14);
      }
      FUN_0c06b0e8(3,0x2c79df2e,0x2c6711f4,uVar1);
    }
    FUN_0c2fdba4(iVar2);
  }
LAB_0c482e52:
  uVar1 = (**(code **)(*param_1 + 0x48))(param_1,param_2);
  iVar2 = clearExcept(uVar1,7,0x1b6);
  if (iVar2 < 0) {
    uVar10 = 0x2c79df55;
LAB_0c482e7a:
    iVar2 = FUN_0c06b0e8(3,uVar10,0x2c6711f4,uVar1);
  }
  else {
    func_0x0c4349c0(auStack_7c,0,0x18);
    iVar4 = FUN_0c47d62c(iVar2,param_2,auStack_7c);
    if (iVar4 < 0) {
      FUN_0c06b0e8(3,0x2c79df65,0x2c6711f4);
    }
    else {
      iVar4 = opus_decode_callback(param_2);
      puVar5 = (uint *)FUN_0c17fd9c();
      if (puVar5 != (uint *)0x0) {
        func_0x0c4349c0(auStack_64,0,0x2c);
        uStack_88 = num_connects(0);
        FUN_0c187214(&uStack_88,auStack_64);
        uVar6 = FUN_0c187d8e(auStack_64);
        iStack_8c = -1;
        for (iVar14 = 0; iVar14 < iStack_6c; iVar14 = iVar14 + 1) {
          iVar8 = FUN_0c2ff458(iVar2,puVar5,iVar4);
          if (iVar4 != iVar8) break;
          if (uVar6 == *puVar5) {
            iVar8 = iVar14;
            FUN_0c06b0e8(7,0x2c79e017,0x2c6711f4,param_2,iVar14);
            piVar7 = (int *)FUN_0c187dae(param_1,param_2);
            *piVar7 = iVar14 * iVar4 + 0x18;
            if (((char)param_1[0x373] == '\0') || (param_2 != 4)) {
              if ((*(char *)((int)param_1 + 0xdcd) != '\0') && (param_2 == 5)) {
                uVar6 = puVar5[5];
                uVar10 = 0x2c671228;
                goto LAB_0c4831a6;
              }
              func_0x0c4349f0(piVar7 + 1,puVar5,iVar4);
            }
            else {
              uVar6 = puVar5[5];
              uVar10 = 0x2c67121a;
LAB_0c4831a6:
              FUN_0c06b0e8(6,uVar10,0x2c6711f4,uVar6,iVar8);
            }
            bVar15 = false;
            goto LAB_0c4831ae;
          }
          if (*puVar5 < uVar6) {
            iStack_8c = iVar14;
          }
        }
        if ((iStack_6c == 0) || (iStack_6c + -1 == iStack_8c)) {
          FUN_0c06b0e8(7,0x2c79df77,0x2c6711f4,param_2,iStack_6c,iStack_8c);
          piVar7 = (int *)FUN_0c187dae(param_1,param_2);
          FUN_0c188bd8(param_1,param_2,piVar7 + 1,iVar4);
          bVar15 = false;
          *piVar7 = iVar4 * iStack_6c + 0x18;
          FUN_0c2fe1f4(iVar2,extraout_r1_00,0,0,2);
          FUN_0c2ff0fc(iVar2,piVar7 + 1,iVar4);
          iStack_6c = iStack_6c + 1;
          FUN_0c2fe1f4(iVar2,extraout_r1_01,0,0,0);
          FUN_0c2ff0fc(iVar2,auStack_7c,0x18);
        }
        else {
          iVar14 = iStack_8c;
          FUN_0c06b0e8(7,0x2c79dfb7,0x2c6711f4,param_2,iStack_8c);
          iVar8 = FUN_0c4499bc(auStack_7c);
          if (iVar8 < 0) {
            FUN_0c06b0e8(3,0x2c79ded3,0x2c6711f4);
          }
          else {
            uVar17 = FUN_0c17fd9c(iVar4);
            uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
            iVar3 = (int)uVar17;
            if (iVar3 == 0) {
              FUN_0c06b0e8(3,0x2c79dee4,0x2c6711f4,iVar4,iVar14);
              FUN_0c2fdba4(iVar8);
            }
            else {
              if (iStack_8c == -1) {
                FUN_0c06b0e8(7,0x2c79dfd1,0x2c6711f4,0,iVar14);
                puVar9 = (undefined4 *)FUN_0c187dae(param_1,param_2);
                FUN_0c188bd8(param_1,param_2,puVar9 + 1,iVar4);
                FUN_0c2ff0fc(iVar8,puVar9 + 1,iVar4);
                *puVar9 = 0x18;
                uVar10 = extraout_r1_02;
              }
              FUN_0c2fe1f4(iVar2,uVar10,0x18,0,0);
              uVar10 = extraout_r1_03;
              for (iVar14 = 0; iVar14 < iStack_6c; iVar14 = iVar14 + 1) {
                uVar17 = FUN_0c2ff458(iVar2,iVar3,iVar4);
                uVar10 = (undefined4)((ulonglong)uVar17 >> 0x20);
                if (iVar4 != (int)uVar17) break;
                FUN_0c2ff0fc(iVar8,iVar3,iVar4);
                uVar10 = extraout_r1_04;
                if (iStack_8c == iVar14) {
                  FUN_0c06b0e8(7,0x2c79dff1,0x2c6711f4);
                  piVar7 = (int *)FUN_0c187dae(param_1,param_2);
                  FUN_0c188bd8(param_1,param_2,piVar7 + 1,iVar4);
                  FUN_0c2ff0fc(iVar8,piVar7 + 1,iVar4);
                  *piVar7 = iStack_8c * iVar4 + iVar4 + 0x18;
                  uVar10 = extraout_r1_05;
                }
              }
              iStack_6c = iStack_6c + 1;
              FUN_0c2fe1f4(iVar8,uVar10,0,0,0);
              FUN_0c2ff0fc(iVar8,auStack_7c,0x18);
              FUN_0c2fdba4(iVar8);
              FUN_0c17fdac(iVar3);
            }
          }
          bVar15 = true;
        }
LAB_0c4831ae:
        FUN_0c17fdac(puVar5);
        iVar2 = FUN_0c2fdba4(iVar2);
        if (!bVar15) {
          return iVar2;
        }
        FUN_0c064a70(uVar1);
        iVar2 = FUN_0c2ff490(0x2c770dd3,uVar1);
        if (-1 < iVar2) {
          return iVar2;
        }
        uVar10 = 0x2c79df44;
        goto LAB_0c482e7a;
      }
      FUN_0c06b0e8(3,0x2c79dee4,0x2c6711f4,iVar4);
    }
    iVar2 = FUN_0c2fdba4(iVar2);
  }
  return iVar2;
}


