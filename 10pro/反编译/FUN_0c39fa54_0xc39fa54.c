// FUN_0c39fa54 @ 0xc39fa54  (thumb)

void FUN_0c39fa54(int *param_1,char *param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  char cVar11;
  int iVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int *piStack_104;
  undefined4 *puStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined2 uStack_a0;
  undefined1 auStack_9e [2];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_30;
  
  uVar15 = (uint)(byte)param_2[0xb];
  cVar11 = param_2[10];
  uVar16 = (uint)*(ushort *)(param_2 + 8);
  puVar3 = (undefined4 *)FUN_0c39d68c();
  uVar13 = *puVar3;
  FUN_0c130d20(6,0x2cb78570,0x2cb78308,cVar11,uVar15,uVar16,uVar13);
  cVar11 = param_2[10];
  if (cVar11 == '\x03') {
    piVar4 = (int *)FUN_0c39d68c();
    if (*piVar4 == 2) {
      if (param_1[0xb] != 0) {
        FUN_0c130d20(6,0x2cb78594,0x2cb78308,1,uVar15,uVar16,uVar13);
        FUN_0c130d20(4,0x2cb784bc,0x2cb78308);
        FUN_0c39f338(param_1);
      }
      cVar11 = param_2[0x50];
      if (cVar11 != '\0') {
        cVar11 = '\x01';
      }
      uStack_f0 = 0;
      uStack_ec = CONCAT13(cVar11,CONCAT12(param_2[0xb],*(undefined2 *)(param_2 + 8)));
      if (uRam2010a12c == 0) {
        uVar15 = FUN_0c689664(0x6c);
        if (uVar15 != 0) {
          FUN_0c36d428(uVar15,0x2cb71868);
        }
        uRam2010a12c = uVar15;
        if (piRam2010a1ec == (int *)0x0) {
          piVar8 = (int *)0x2010a1ec;
          piVar4 = piVar8;
        }
        else {
          piVar6 = piRam2010a1ec;
          piVar4 = (int *)0x2010a1ec;
          do {
            while( true ) {
              piVar8 = piVar6;
              uVar16 = piVar8[4];
              if (uVar16 <= uVar15) break;
              piVar6 = (int *)*piVar8;
              piVar4 = piVar8;
              if ((int *)*piVar8 == (int *)0x0) goto LAB_0c3a098a;
            }
            if (uVar16 > uVar15 || uVar15 == uVar16) {
              if (*piVar4 != 0) goto LAB_0c39fc36;
              goto LAB_0c3a098a;
            }
            piVar4 = piVar8 + 1;
            piVar6 = (int *)piVar8[1];
          } while ((int *)piVar8[1] != (int *)0x0);
          piVar4 = piVar8 + 1;
        }
LAB_0c3a098a:
        puVar3 = (undefined4 *)FUN_0c689664(0x14);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[4] = uVar15;
        puVar3[2] = piVar8;
        *piVar4 = (int)puVar3;
        piVar6 = piRam2010a1ec;
        piVar8 = (int *)*piRam2010a1e8;
        if (piVar8 != (int *)0x0) {
          piRam2010a1e8 = piVar8;
        }
        piVar4 = (int *)*piVar4;
        bVar17 = piRam2010a1ec == piVar4;
        if (bVar17) {
          piVar8 = (int *)0x1;
        }
        uVar2 = SUB41(piVar8,0);
        if (!bVar17) {
          uVar2 = 0;
        }
        *(undefined1 *)(piVar4 + 3) = uVar2;
        if (!bVar17) {
          do {
            piVar8 = (int *)piVar4[2];
            if ((char)piVar8[3] != '\0') break;
            piVar10 = (int *)piVar8[2];
            piVar9 = (int *)*piVar10;
            if (piVar8 == piVar9) {
              piVar9 = (int *)piVar10[1];
              if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                if ((int *)*piVar8 != piVar4) {
                  piVar4 = (int *)piVar8[1];
                  iVar5 = *piVar4;
                  piVar8[1] = iVar5;
                  if (iVar5 != 0) {
                    *(int **)(iVar5 + 8) = piVar8;
                    piVar10 = (int *)piVar8[2];
                  }
                  piVar4[2] = (int)piVar10;
                  piVar6 = (int *)*piVar10;
                  if (piVar8 == piVar6) {
                    *piVar10 = (int)piVar4;
                  }
                  if (piVar8 != piVar6) {
                    piVar10[1] = (int)piVar4;
                  }
                  *piVar4 = (int)piVar8;
                  piVar8[2] = (int)piVar4;
                  piVar4 = piVar8;
                }
                piVar6 = *(int **)(piVar4[2] + 8);
                *(undefined1 *)(piVar4[2] + 0xc) = 1;
                iVar7 = *piVar6;
                *(undefined1 *)(piVar6 + 3) = 0;
                iVar5 = *(int *)(iVar7 + 4);
                *piVar6 = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar6;
                }
                piVar4 = (int *)piVar6[2];
                *(int **)(iVar7 + 8) = piVar4;
                piVar8 = (int *)*piVar4;
                if (piVar6 == piVar8) {
                  *piVar4 = iVar7;
                }
                if (piVar6 != piVar8) {
                  piVar4[1] = iVar7;
                }
                *(int **)(iVar7 + 4) = piVar6;
                piVar6[2] = iVar7;
                break;
              }
            }
            else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
              if ((int *)*piVar8 == piVar4) {
                iVar5 = piVar4[1];
                *piVar8 = iVar5;
                if (iVar5 != 0) {
                  *(int **)(iVar5 + 8) = piVar8;
                  piVar10 = (int *)piVar8[2];
                }
                piVar4[2] = (int)piVar10;
                piVar6 = (int *)*piVar10;
                if (piVar8 == piVar6) {
                  *piVar10 = (int)piVar4;
                }
                if (piVar8 != piVar6) {
                  piVar10[1] = (int)piVar4;
                }
                piVar4[1] = (int)piVar8;
                piVar8[2] = (int)piVar4;
                piVar4 = piVar8;
              }
              iVar7 = *(int *)(piVar4[2] + 8);
              *(undefined1 *)(piVar4[2] + 0xc) = 1;
              piVar4 = *(int **)(iVar7 + 4);
              *(undefined1 *)(iVar7 + 0xc) = 0;
              iVar5 = *piVar4;
              *(int *)(iVar7 + 4) = iVar5;
              if (iVar5 != 0) {
                *(int *)(iVar5 + 8) = iVar7;
              }
              piVar6 = *(int **)(iVar7 + 8);
              piVar4[2] = (int)piVar6;
              iVar5 = *piVar6;
              if (iVar7 == iVar5) {
                *piVar6 = (int)piVar4;
              }
              if (iVar7 != iVar5) {
                piVar6[1] = (int)piVar4;
              }
              *piVar4 = iVar7;
              *(int **)(iVar7 + 8) = piVar4;
              break;
            }
            *(undefined1 *)(piVar8 + 3) = 1;
            *(bool *)(piVar10 + 3) = piVar6 == piVar10;
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar4 = piVar10;
          } while (piVar6 != piVar10);
        }
        iRam2010a1f0 = iRam2010a1f0 + 1;
      }
LAB_0c39fc36:
      uVar2 = FUN_0c36d918(uRam2010a12c,6);
      uStack_e8._0_2_ = CONCAT11((char)uRam2010a142,uVar2);
      LE_Remove_Device_From_Resolving_List(&uStack_f0);
      iVar5 = FUN_0c39d68c();
      FUN_0c130d20(6,0x2cb785ac,0x2cb78308,*(undefined2 *)(iVar5 + 4));
      *(char *)(param_1 + 0xe) = param_2[0xb];
      *(char *)((int)param_1 + 0x5a) = param_2[0x13];
      iVar5 = system_internal_messagecenter_onDestroy(param_2);
      uStack_f0 = 0;
      param_1[0xb] = iVar5;
      uVar13 = FUN_0c22965c(0x2cd463ec,0,&uStack_f0,1,0);
      *(undefined4 *)(iVar5 + 0x24) = uVar13;
      if (*(byte *)(param_1 + 0xe) < 2) {
        iVar5 = param_1[0xb];
        uVar13 = FUN_0c360e9c(param_1,0x2cd464fc,0,1);
        *(undefined4 *)(iVar5 + 0x10) = uVar13;
        iVar5 = param_1[0xb];
        uVar13 = FUN_0c360e9c(param_1,0x2cd464fc,1);
        *(undefined4 *)(iVar5 + 0x14) = uVar13;
        iVar5 = param_1[0x4b];
        if ((*(byte *)(param_1 + 0x4a) == 0) && (iVar5 < 0)) {
          uStack_f0 = (uint)*(byte *)(param_1 + 0x4a);
          iVar5 = FUN_0c22965c(0x2cd1138c,0,&uStack_f0,5,0);
          param_1[0x4b] = iVar5;
        }
        FUN_0c3a45d8(param_1[0xb],iVar5);
        uStack_f0 = 0;
        iVar5 = param_1[0xb];
        uVar13 = FUN_0c22965c(0x2cd11394,0,&uStack_f0,1,0);
        *(undefined4 *)(iVar5 + 8) = uVar13;
        uStack_f4 = 1;
        iVar5 = param_1[0xb];
        uVar13 = FUN_0c22965c(0x2cd11394,0,&uStack_f4,1,0);
        *(undefined4 *)(iVar5 + 0xc) = uVar13;
        uStack_f0 = 0;
        iVar5 = param_1[0xb];
        uVar13 = FUN_0c22965c(0x2cd464f4,0,&uStack_f0,1,0);
        *(undefined4 *)(iVar5 + 0x1c) = uVar13;
        uStack_f0 = 0;
        iVar5 = param_1[0xb];
        uVar13 = FUN_0c22965c(0x2cd1136c,0,&uStack_f0,1,0);
        *(undefined4 *)(iVar5 + 0x20) = uVar13;
      }
      else if (*(byte *)(param_1 + 0xe) == 2) {
        iVar5 = param_1[0xb];
        uVar13 = FUN_0c360e9c(param_1,0x2cd464fc,0,1);
        *(undefined4 *)(iVar5 + 0x10) = uVar13;
        iVar5 = param_1[0xb];
        uVar13 = FUN_0c360e9c(param_1,0x2cd464fc,1);
        *(undefined4 *)(iVar5 + 0x14) = uVar13;
        uStack_f0 = 0;
        iVar5 = param_1[0xb];
        uVar13 = FUN_0c22965c(0x2cd113d4,0,&uStack_f0,1,0);
        *(undefined4 *)(iVar5 + 0x18) = uVar13;
      }
      iVar5 = FUN_0c360f10(param_1);
      param_1[8] = iVar5;
      if (*(ushort *)(param_2 + 0x32) == 0) {
        param_1[0x15] = 0;
      }
      else {
        uVar15 = (uint)*(ushort *)(param_2 + 0x30) / (uint)*(ushort *)(param_2 + 0x32);
        param_1[0x15] = uVar15;
        if (uVar15 != 0) {
          uVar19 = 2;
          uVar18 = 1;
          uVar13 = 0;
          iVar5 = FUN_0c360f10(param_1);
          goto LAB_0c39fcf0;
        }
      }
      uVar18 = 1;
      uVar13 = 0;
      uVar19 = 2;
      iVar5 = FUN_0c360f10(param_1);
LAB_0c39fcf0:
      iVar7 = param_1[0xb];
      param_1[9] = iVar5;
      piVar4 = *(int **)(iVar7 + 0x5c);
      do {
        while( true ) {
          if (piVar4 == (int *)(iVar7 + 0x60)) {
            FUN_0c39f2c8(param_1,param_2);
            (**(code **)(*(int *)param_1[0xb] + 8))((int *)param_1[0xb],param_2);
            puVar3 = (undefined4 *)FUN_0c689664(0x16c);
            if (puVar3 != (undefined4 *)0x0) {
              func_0x0c4c8980(auStack_9e,0,0x76);
              uStack_f0 = *(uint *)(param_2 + 0x18);
              uStack_ec = *(undefined4 *)(param_2 + 0x1c);
              uStack_e8 = *(undefined4 *)(param_2 + 0x20);
              iStack_d8 = *(int *)(param_2 + 0x70);
              iStack_d4 = *(int *)(param_2 + 0x74);
              iStack_d0 = *(int *)(param_2 + 0x78);
              iStack_cc = *(int *)(param_2 + 0x7c);
              iStack_c8 = *(int *)(param_2 + 0x80);
              iStack_c4 = *(int *)(param_2 + 0x84);
              uStack_c0 = *(undefined4 *)(param_2 + 0x88);
              uStack_bc = *(undefined4 *)(param_2 + 0x70);
              uStack_b8 = *(undefined4 *)(param_2 + 0x74);
              uStack_b4 = *(undefined4 *)(param_2 + 0x78);
              uStack_b0 = *(undefined4 *)(param_2 + 0x7c);
              uStack_ac = *(undefined4 *)(param_2 + 0x80);
              uStack_a8 = *(undefined4 *)(param_2 + 0x84);
              iStack_70 = param_1[0xb];
              iStack_80 = iStack_70 + 0xe8;
              uStack_a4 = *(undefined4 *)(param_2 + 0x30);
              iStack_7c = iStack_70 + 0x68;
              uStack_a0 = (undefined2)*(undefined4 *)(param_2 + 0x34);
              uStack_9c = *(undefined4 *)(param_2 + 0x38);
              uStack_98 = *(undefined4 *)(param_2 + 0x3c);
              iStack_78 = iStack_70 + 0x210;
              iStack_74 = iStack_70 + 0x2f0;
              iStack_70 = iStack_70 + 0x3b8;
              uStack_94 = *(undefined4 *)(param_2 + 0x40);
              uStack_90 = *(undefined4 *)(param_2 + 0x44);
              uStack_8c = *(undefined4 *)(param_2 + 0x48);
              uStack_88 = *(undefined4 *)(param_2 + 0x60);
              uStack_84 = *(undefined4 *)(param_2 + 100);
              FUN_0c3a0c9c(puVar3,&uStack_f0);
            }
            piStack_104 = (int *)(param_2 + 0x18);
            param_1[0xc] = (int)puVar3;
            uStack_f0 = 0;
            uVar13 = FUN_0c22965c(0x2cd46504,0,&uStack_f0,5,0);
            *puVar3 = uVar13;
            iVar5 = *(int *)(param_2 + 0x1c);
            iVar7 = *(int *)(param_2 + 0x20);
            iVar12 = *(int *)(param_2 + 0x24);
            param_1[0xf] = *piStack_104;
            param_1[0x10] = iVar5;
            param_1[0x11] = iVar7;
            param_1[0x12] = iVar12;
            iVar5 = *(int *)(param_2 + 0x2c);
            param_1[0x13] = *(int *)(param_2 + 0x28);
            param_1[0x14] = iVar5;
            if (param_2[0x68] != '\0') {
              uStack_f0 = CONCAT22(uStack_f0._2_2_,*(undefined2 *)(param_2 + 0x69));
              FUN_0c39f820(param_1,&uStack_f0);
            }
            FUN_0c130d20(6,0x2cb785bc,0x2cb78308,*(undefined2 *)(param_2 + 0x8c),(char)param_1[0x4a]
                        );
            if (*(short *)(param_2 + 0x8c) != 10) {
              return;
            }
            *(undefined1 *)(param_1 + 0x4a) = 1;
            return;
          }
          piVar6 = (int *)piVar4[5];
          if ((piVar6 != (int *)0x0) &&
             (iVar5 = (**(code **)(*piVar6 + 8))(piVar6,param_2), iVar5 != 0)) {
            if (piVar4[4] == 0x2ccdb8c0) {
              store_demo(param_1,0x2ccdb8c0,0,0,3,uVar13,uVar18,uVar19);
            }
            else {
              store_demo(param_1,piVar4[4],0,0,0,uVar13,uVar18,uVar19);
            }
          }
          piVar6 = (int *)piVar4[1];
          if ((int *)piVar4[1] == (int *)0x0) break;
          do {
            piVar4 = piVar6;
            piVar6 = (int *)*piVar4;
          } while (piVar6 != (int *)0x0);
        }
        do {
          piVar6 = (int *)piVar4[2];
          bVar17 = piVar4 == (int *)*piVar6;
          piVar4 = piVar6;
          if (bVar17) break;
          piVar4 = (int *)piVar6[2];
        } while (piVar6 != (int *)*piVar4);
      } while( true );
    }
    cVar11 = param_2[10];
  }
  if (cVar11 == '\b') {
    func_0x0c4c8db0(&uStack_f0,param_2,200);
    uStack_88 = CONCAT13(8,(undefined3)uStack_88);
    uStack_e8 = CONCAT13(uStack_e8._3_1_,0x30000);
    uStack_e8 = CONCAT22(uStack_e8._2_2_,*(undefined2 *)(param_2 + 0x18));
    iStack_d8 = param_1[0xf];
    iStack_d4 = param_1[0x10];
    iStack_d0 = param_1[0x11];
    iStack_cc = param_1[0x12];
    iStack_c8 = param_1[0x13];
    iStack_c4 = param_1[0x14];
    iVar5 = iStack_cc;
    if (*(short *)(param_2 + 8) == 0x11) {
      iVar5 = 1;
    }
    iStack_80 = 0;
    iStack_7c = 0;
    uStack_c0 = *(undefined4 *)(param_2 + 0x30);
    uVar13 = *(undefined4 *)(param_2 + 0x34);
    iStack_78 = 0;
    iStack_74 = 0;
    iStack_70 = 0;
    uStack_6c = 0;
    if (*(short *)(param_2 + 8) == 0x11) {
      *(char *)(param_1 + 0x4a) = (char)iVar5;
    }
    uStack_68 = 0;
    uStack_bc = CONCAT22(uStack_bc._2_2_,(short)uVar13);
    if (*(code **)(*param_1 + 0x24) == (code *)&UNK_0c460c89) {
      if ((uStack_f0 & 0xff) != 1) {
        return;
      }
      FUN_0c39fa54(param_1,&uStack_f0);
      return;
    }
    (**(code **)(*param_1 + 0x24))(param_1,&uStack_f0);
    return;
  }
  if (cVar11 == '\x1a') {
    *(undefined1 *)(param_1 + 0x4a) = 0;
    if (param_1[0x4b] < 0) {
      return;
    }
    FUN_0c229650();
    param_1[0x4b] = -1;
    if (param_1[0xb] != 0) {
      FUN_0c3a45d8();
    }
    FUN_0c130d20(6,0x2cb785e4,0x2cb78308);
    return;
  }
  if (param_1[0xb] == 0) {
    FUN_0c130d20(3,0x2cb78614,0x2cb78308,0,uVar15,uVar16,uVar13);
    return;
  }
  if (cVar11 == '\x04') {
    piVar4 = (int *)FUN_0c39d68c();
    if (*piVar4 == 0) {
      iVar5 = FUN_0c39d68c();
      FUN_0c130d20(6,0x2cb78624,0x2cb78308,*(undefined2 *)(iVar5 + 4),uVar15,uVar16,uVar13);
      if (param_2[0x18] == ' ') {
        return;
      }
      (**(code **)(*(int *)param_1[0xb] + 0x28))((int *)param_1[0xb],3,1);
      if (((byte)param_2[0x18] - 0x20 < 2) && (param_1[0xc] != 0)) {
        FUN_0c130d20(6,0x2cb78634,0x2cb78308,*(undefined4 *)(param_1[0xb] + 0x2c8),
                     *(undefined4 *)(param_1[0xb] + 0x2cc));
        LE_Read_RF_Path_Compensation(param_1[0xc]);
      }
      (**(code **)(*(int *)param_1[0xb] + 0xc))((int *)param_1[0xb],param_2);
      iVar5 = param_1[0xb];
      piVar4 = *(int **)(iVar5 + 0x5c);
      if (piVar4 != (int *)(iVar5 + 0x60)) {
        do {
          piVar6 = (int *)piVar4[5];
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 0x10))(piVar6,param_2);
          }
          piVar6 = (int *)piVar4[1];
          if ((int *)piVar4[1] == (int *)0x0) {
            do {
              piVar6 = (int *)piVar4[2];
              bVar17 = piVar4 == (int *)*piVar6;
              piVar4 = piVar6;
              if (bVar17) break;
              piVar4 = (int *)piVar6[2];
            } while (piVar6 != (int *)*piVar4);
          }
          else {
            do {
              piVar4 = piVar6;
              piVar6 = (int *)*piVar4;
            } while (piVar6 != (int *)0x0);
          }
        } while ((int *)(iVar5 + 0x60) != piVar4);
        iVar5 = param_1[0xb];
      }
      *(undefined4 *)(iVar5 + 0x608) = 0;
      *(undefined4 *)(iVar5 + 0x60c) = 0;
      *(undefined4 *)(param_1[0xb] + 0x5fc) = 0;
      *(undefined1 *)(param_1[0xb] + 0x620) = 0;
      return;
    }
    cVar11 = param_2[10];
    if (cVar11 == '\x04') {
      piVar4 = (int *)FUN_0c39d68c();
      if (*piVar4 == 1) {
        param_2[10] = '\x06';
        if (*(code **)(*param_1 + 0x24) == (code *)&UNK_0c460c89) {
          if (*param_2 == '\x01') {
            FUN_0c39fa54(param_1,param_2);
          }
        }
        else {
          (**(code **)(*param_1 + 0x24))(param_1,param_2);
        }
        param_2[10] = '\x04';
        if (*(code **)(*param_1 + 0x24) == (code *)&UNK_0c460c89) {
          if (*param_2 != '\x01') {
            return;
          }
          FUN_0c39fa54(param_1,param_2);
          return;
        }
        (**(code **)(*param_1 + 0x24))(param_1,param_2);
        return;
      }
      cVar11 = param_2[10];
    }
  }
  if (cVar11 == '\a') {
    func_0x0c4c8db0(&uStack_f0,param_2,200);
    uStack_e8._0_3_ = CONCAT12(2,*(undefined2 *)(param_2 + 0x18));
    iStack_d8 = CONCAT31(iStack_d8._1_3_,7);
    if (*(code **)(*param_1 + 0x24) != (code *)&UNK_0c460c89) {
      (**(code **)(*param_1 + 0x24))(param_1,&uStack_f0);
      return;
    }
    if ((uStack_f0 & 0xff) != 1) {
      return;
    }
    FUN_0c39fa54(param_1,&uStack_f0);
    return;
  }
  if (cVar11 == '\x05') {
    piVar4 = (int *)FUN_0c39d68c();
    if (*piVar4 == 0) {
      iVar5 = FUN_0c39d68c();
      FUN_0c130d20(6,0x2cb78654,0x2cb78308,*(undefined2 *)(iVar5 + 4));
      iVar5 = FUN_0c39d68c();
      uStack_ec = *(undefined4 *)(iVar5 + 4);
      uStack_e8 = *(undefined4 *)(iVar5 + 8);
      uStack_f0 = 1;
      LE_Remove_Device_From_Resolving_List(&uStack_f0);
      if (param_1[8] != 0) {
        state_off(param_1);
      }
      param_1[0x4e] = 0;
      param_1[0x4f] = 0;
      param_1[0x4c] = 0;
      param_1[0x52] = 0;
      FUN_0c130d20(6,0x2cb78664,0x2cb78308);
      if (param_1[9] != 0) {
        state_off(param_1);
      }
      (**(code **)(*(int *)param_1[0xb] + 0x10))((int *)param_1[0xb],param_2);
      piVar6 = (int *)param_1[0xb];
      piVar4 = (int *)piVar6[0x17];
      if (piVar4 != piVar6 + 0x18) {
        do {
          piVar8 = (int *)piVar4[5];
          if ((piVar8 != (int *)0x0) &&
             (iVar5 = (**(code **)(*piVar8 + 0xc))(piVar8,param_2), iVar5 != 0)) {
            demostrate(param_1,piVar4[4],0);
          }
          piVar8 = (int *)piVar4[1];
          if ((int *)piVar4[1] == (int *)0x0) {
            do {
              piVar8 = (int *)piVar4[2];
              bVar17 = piVar4 == (int *)*piVar8;
              piVar4 = piVar8;
              if (bVar17) break;
              piVar4 = (int *)piVar8[2];
            } while (piVar8 != (int *)*piVar4);
          }
          else {
            do {
              piVar4 = piVar8;
              piVar8 = (int *)*piVar4;
            } while (piVar8 != (int *)0x0);
          }
        } while (piVar6 + 0x18 != piVar4);
        piVar6 = (int *)param_1[0xb];
      }
      (**(code **)(*piVar6 + 0x28))(piVar6,3,4);
      FUN_0c39f2c8(param_1,param_2);
      return;
    }
    cVar11 = param_2[10];
  }
  if (cVar11 == '\x06') {
    piVar4 = (int *)FUN_0c39d68c();
    if (*piVar4 == 1) {
      iVar5 = FUN_0c39d68c();
      FUN_0c130d20(6,0x2cb7868c,0x2cb78308,*(undefined2 *)(iVar5 + 4));
      iVar5 = FUN_0c39d68c();
      uStack_ec = *(undefined4 *)(iVar5 + 4);
      uStack_e8 = *(undefined4 *)(iVar5 + 8);
      uStack_f0 = 0;
      LE_Remove_Device_From_Resolving_List(&uStack_f0);
      if (param_1[8] != 0) {
        hr_mode_state(param_1);
      }
      if (param_1[9] != 0) {
        herarate(param_1);
      }
      (**(code **)(*(int *)param_1[0xb] + 0x28))((int *)param_1[0xb],3,5);
      (**(code **)(*(int *)param_1[0xb] + 0x14))((int *)param_1[0xb],param_2);
      iVar5 = param_1[0xb];
      piVar4 = *(int **)(iVar5 + 0x5c);
joined_r0x0c3a0606:
      if (piVar4 != (int *)(iVar5 + 0x60)) {
        piVar6 = (int *)piVar4[5];
        if ((piVar6 != (int *)0x0) &&
           (iVar7 = (**(code **)(*piVar6 + 0x14))(piVar6,param_2), iVar7 != 0)) {
          if (piVar4[4] == 0x2ccdb8c0) {
            store_demo(param_1,0x2ccdb8c0,0,0,3);
          }
          else {
            store_demo(param_1,piVar4[4],0,0,0);
          }
        }
        piVar6 = (int *)piVar4[1];
        if ((int *)piVar4[1] == (int *)0x0) {
          do {
            piVar6 = (int *)piVar4[2];
            bVar17 = piVar4 == (int *)*piVar6;
            piVar4 = piVar6;
            if (bVar17) break;
            piVar4 = (int *)piVar6[2];
          } while (piVar6 != (int *)*piVar4);
        }
        else {
          do {
            piVar4 = piVar6;
            piVar6 = (int *)*piVar4;
          } while (piVar6 != (int *)0x0);
        }
        goto joined_r0x0c3a0606;
      }
      goto LAB_0c3a0648;
    }
    cVar11 = param_2[10];
  }
  if (cVar11 == '\x1d') {
LAB_0c3a0648:
    FUN_0c39f2c8(param_1,param_2);
    return;
  }
  if (cVar11 == '\x02') {
    piVar4 = (int *)FUN_0c39d68c();
    if ((*piVar4 == 0) || (piVar4 = (int *)FUN_0c39d68c(), *piVar4 == 1)) {
      iVar5 = FUN_0c39d68c();
      FUN_0c130d20(6,0x2cb7869c,0x2cb78308,*(undefined2 *)(iVar5 + 4));
      iVar5 = FUN_0c39d68c();
      uStack_e8 = *(undefined4 *)(iVar5 + 8);
      uStack_f0 = 2;
      uStack_ec._3_1_ = (undefined1)((uint)*(undefined4 *)(iVar5 + 4) >> 0x18);
      uStack_ec = CONCAT13(uStack_ec._3_1_,0x50000);
      LE_Remove_Device_From_Resolving_List(&uStack_f0);
      (**(code **)(*(int *)param_1[0xb] + 0x18))((int *)param_1[0xb],param_2);
      iVar5 = param_1[0xb];
      piVar4 = *(int **)(iVar5 + 0x5c);
      do {
        while( true ) {
          if (piVar4 == (int *)(iVar5 + 0x60)) {
            FUN_0c39f2c8(param_1,param_2);
            if (param_1[8] != 0) {
              hh_mode_state(param_1);
              param_1[8] = 0;
            }
            if (param_1[9] != 0) {
              hh_mode_state(param_1);
              param_1[9] = 0;
            }
            func_0x0c4c8db0(param_1 + 0x18,param_2,200);
            if (*(short *)(param_2 + 8) == 0x11) {
              *(undefined1 *)(param_1 + 0x4a) = 0;
            }
            FUN_0c39f5b4(param_1,param_2);
            return;
          }
          piVar6 = (int *)piVar4[5];
          if ((piVar6 != (int *)0x0) &&
             (iVar7 = (**(code **)(*piVar6 + 0x18))(piVar6,param_2), iVar7 != 0)) {
            if (piVar4[4] == 0x2ccdb8c0) {
              demostrate(param_1,0x2ccdb8c0,0,3);
            }
            else {
              demostrate(param_1,piVar4[4],0);
            }
          }
          piVar6 = (int *)piVar4[1];
          if ((int *)piVar4[1] == (int *)0x0) break;
          do {
            piVar4 = piVar6;
            piVar6 = (int *)*piVar4;
          } while (piVar6 != (int *)0x0);
        }
        do {
          piVar6 = (int *)piVar4[2];
          bVar17 = piVar4 == (int *)*piVar6;
          piVar4 = piVar6;
          if (bVar17) break;
          piVar4 = (int *)piVar6[2];
        } while (piVar6 != (int *)*piVar4);
      } while( true );
    }
    cVar11 = param_2[10];
  }
  switch(cVar11) {
  case '\t':
    iVar5 = FUN_0c39d68c();
    FUN_0c130d20(6,0x2cb786ac,0x2cb78308,*(undefined2 *)(iVar5 + 4));
    demostrate(param_1,0x2ccdb8c0,0,3);
    iVar5 = FUN_0c39d68c();
    uStack_e8 = *(undefined4 *)(iVar5 + 8);
    uStack_ec._3_1_ = (undefined1)((uint)*(undefined4 *)(iVar5 + 4) >> 0x18);
    uStack_ec = CONCAT13(uStack_ec._3_1_,0x50000);
    uStack_f0 = 2;
    LE_Remove_Device_From_Resolving_List(&uStack_f0);
    func_0x0c4c8db0(&uStack_f0,param_2,200);
    uStack_e8._0_3_ = CONCAT12(2,(undefined2)uStack_e8);
    uStack_e4 = CONCAT13(1,(undefined3)uStack_e4);
    FUN_0c39f2c8(param_1,&uStack_f0);
    if (param_1[8] != 0) {
      hh_mode_state(param_1);
      param_1[8] = 0;
    }
    if (param_1[9] != 0) {
      hh_mode_state(param_1);
      param_1[9] = 0;
    }
    if (*(short *)(param_2 + 8) == 0x11) {
      *(undefined1 *)(param_1 + 0x4a) = 0;
    }
    FUN_0c130d20(4,0x2cb784bc,0x2cb78308);
    FUN_0c39f338(param_1);
    return;
  default:
    return;
  case '\v':
    uStack_f0 = CONCAT22(uStack_f0._2_2_,*(undefined2 *)(param_2 + 0x18));
    FUN_0c39f820(param_1,&uStack_f0);
    return;
  case '\f':
    uStack_f0 = CONCAT22(uStack_f0._2_2_,*(undefined2 *)(param_2 + 0x18));
    FUN_0c3a6250(param_1[0xb],&uStack_f0);
    return;
  case '\r':
    uVar1 = *(ushort *)(param_2 + 0x18);
    uStack_f0 = CONCAT22(uStack_f0._2_2_,uVar1);
    FUN_0c130d20(6,0x2cb7841c,0x2cb78308,(char)param_1[0x16],(char)uVar1,
                 *(undefined1 *)((int)param_1 + 0x59),((uint)uVar1 << 0x10) >> 0x18);
    iVar5 = param_1[0xb];
    if (((uStack_f0 & 0x400) == 0) && (*(char *)(iVar5 + 0x5e5) != '\0')) {
      FUN_0c360e74(param_1,0x2cd1134c,uStack_f0._1_1_ & 4);
      FUN_0c3a5c6c(param_1[0xb]);
      iVar5 = param_1[0xb];
    }
    FUN_0c3a6250(iVar5,&uStack_f0);
    *(undefined2 *)(param_1 + 0x16) = (undefined2)uStack_f0;
    return;
  case '\x12':
    break;
  case '\x13':
    iVar5 = param_1[0xb];
    iVar7 = param_1[0xc];
    if (iVar7 != 0) {
      func_0x0c4c8980(auStack_9e,0,0x76);
      iStack_80 = iVar5 + 0xe8;
      iStack_7c = iVar5 + 0x68;
      iStack_78 = iVar5 + 0x210;
      iStack_74 = iVar5 + 0x2f0;
      iStack_70 = iVar5 + 0x3b8;
      uStack_f0 = *(uint *)(param_2 + 0x18);
      uStack_ec = *(undefined4 *)(param_2 + 0x1c);
      uStack_e8 = *(undefined4 *)(param_2 + 0x20);
      uStack_e4 = *(undefined4 *)(param_2 + 0x24);
      uStack_e0 = *(undefined4 *)(param_2 + 0x28);
      uStack_dc = *(undefined4 *)(param_2 + 0x2c);
      iStack_d8 = *(int *)(param_2 + 0x70);
      iStack_d4 = *(int *)(param_2 + 0x74);
      iStack_d0 = *(int *)(param_2 + 0x78);
      iStack_cc = *(int *)(param_2 + 0x7c);
      iStack_c8 = *(int *)(param_2 + 0x80);
      iStack_c4 = *(int *)(param_2 + 0x84);
      uStack_c0 = *(undefined4 *)(param_2 + 0x88);
      uStack_bc = *(undefined4 *)(param_2 + 0x70);
      uStack_b8 = *(undefined4 *)(param_2 + 0x74);
      uStack_b4 = *(undefined4 *)(param_2 + 0x78);
      uStack_b0 = *(undefined4 *)(param_2 + 0x7c);
      uStack_ac = *(undefined4 *)(param_2 + 0x80);
      uStack_a8 = *(undefined4 *)(param_2 + 0x84);
      uStack_a4 = *(undefined4 *)(param_2 + 0x30);
      uStack_a0 = (undefined2)*(undefined4 *)(param_2 + 0x34);
      uStack_94 = *(undefined4 *)(param_2 + 0x40);
      uStack_90 = *(undefined4 *)(param_2 + 0x44);
      uStack_8c = *(undefined4 *)(param_2 + 0x48);
      FUN_0c3a16f0(iVar7,&uStack_f0,*(undefined2 *)(param_2 + 8));
      if (*(ushort *)(param_2 + 0x32) == 0) {
        param_1[0x15] = 0;
      }
      else {
        uVar15 = (uint)*(ushort *)(param_2 + 0x30) / (uint)*(ushort *)(param_2 + 0x32);
        if (((uVar15 != param_1[0x15]) && (param_1[9] != 0)) &&
           (param_1[0x15] = uVar15, uVar15 != 0)) {
          FUN_0c361074(param_1,param_1[9],60000 / uVar15,0);
        }
      }
      puStack_fc = &uStack_f0;
      iVar5 = param_1[0xb];
      uVar14 = uRam2cd11308;
      if (iVar5 == 0) goto code_r0x0c3a02ae;
      func_0x0c4c8980(puStack_fc,0,0xc0);
      uStack_f0 = CONCAT31(uStack_f0._1_3_,1);
      uStack_e8._0_3_ = CONCAT12(0x13,(undefined2)uStack_e8);
      uStack_e8 = CONCAT13((char)param_1[0xe],(undefined3)uStack_e8);
      uStack_84 = CONCAT31(uStack_84._1_3_,param_2[0x6c]);
      FUN_0c2297a0(*(undefined4 *)(iVar5 + 0x24),puStack_fc,uRam2cd463f0);
      *(char *)(param_1[0xb] + 0x5e9) = param_2[0x40];
      *(undefined4 *)(param_1[0xb] + 0x5ec) = *(undefined4 *)(param_2 + 0x44);
      *(undefined4 *)(param_1[0xb] + 0x5f0) = *(undefined4 *)(param_2 + 0x48);
      iVar5 = param_1[0xb];
    }
    uVar14 = uRam2cd11308;
    puStack_fc = &uStack_f0;
    if (iVar5 != 0) {
      cVar11 = *(char *)(iVar5 + 0x638);
      if (param_2[0x11] != cVar11) {
        FUN_0c3a4950(iVar5,param_2);
        if (param_2[0x11] == '\0') {
          demostrate(param_1,0x2ccdb8d0,0,0);
          demostrate(param_1,0x2cd112cc,0,0);
          func_0x0c4c8db0(puStack_fc,param_2,200);
          uVar2 = 2;
        }
        else {
          store_demo(param_1,0x2ccdb8d0,0,0,0);
          store_demo(param_1,0x2cd112cc,0,0,0);
          func_0x0c4c8db0(puStack_fc,param_2,200);
          uVar2 = 3;
        }
        uStack_30 = 0x22;
        uStack_e8._0_3_ = CONCAT12(uVar2,(undefined2)uStack_e8);
        FUN_0c2297a0(param_1[0xd],puStack_fc,uVar14);
        iVar5 = param_1[0xb];
        cVar11 = param_2[0x11];
      }
      *(char *)(iVar5 + 0x638) = cVar11;
    }
code_r0x0c3a02ae:
    puStack_fc = &uStack_f0;
    func_0x0c4c8db0(puStack_fc,param_2,200);
    uStack_30 = 0x2e;
    uStack_e8._0_3_ = CONCAT12(0x13,(undefined2)uStack_e8);
    FUN_0c2297a0(param_1[0xd],puStack_fc,uVar14);
    return;
  case '\x14':
    *(char *)((int)param_1 + 0x5b) = param_2[0x18];
    FUN_0c3a47f0(param_1[0xb]);
    return;
  case '\x15':
    FUN_0c39f984(param_1);
    return;
  case '\x19':
    FUN_0c39f2c8(param_1,param_2);
    FUN_0c3a45e8(param_1[0xb],param_2);
    if (param_1[0xc] == 0) {
      return;
    }
    FUN_0c3a170c(param_1[0xc],param_2);
    return;
  case '\x1b':
    *(undefined1 *)((int)param_1 + 0x39) = 1;
    FUN_0c130d20(6,0x2cb786d8,0x2cb78308,*(undefined4 *)(param_1[0xb] + 0x18));
    iVar5 = param_1[0xb];
    if (-1 < *(int *)(iVar5 + 0x18)) {
      return;
    }
    uStack_f0 = 0;
    uVar13 = FUN_0c22965c(0x2cd113d4,0,&uStack_f0,1,0);
    *(undefined4 *)(iVar5 + 0x18) = uVar13;
    return;
  case '\x1c':
    *(undefined1 *)((int)param_1 + 0x39) = 0;
    FUN_0c130d20(6,0x2cb786f8,0x2cb78308,*(undefined4 *)(param_1[0xb] + 0x18));
    if (*(int *)(param_1[0xb] + 0x18) < 0) {
      return;
    }
    FUN_0c229650();
    *(undefined4 *)(param_1[0xb] + 0x18) = 0xffffffff;
    return;
  }
  iVar5 = param_1[0xc];
  if (iVar5 != 0) {
    iVar7 = param_1[0xb];
    func_0x0c4c8980(auStack_9e,0,0x76);
    iStack_80 = iVar7 + 0xe8;
    iStack_7c = iVar7 + 0x68;
    iStack_78 = iVar7 + 0x210;
    iStack_74 = iVar7 + 0x2f0;
    uStack_f0 = *(uint *)(param_2 + 0x18);
    uStack_ec = *(undefined4 *)(param_2 + 0x1c);
    uStack_e8 = *(undefined4 *)(param_2 + 0x20);
    uStack_e4 = *(undefined4 *)(param_2 + 0x24);
    uStack_e0 = *(undefined4 *)(param_2 + 0x28);
    uStack_dc = *(undefined4 *)(param_2 + 0x2c);
    iStack_d8 = *(int *)(param_2 + 0x70);
    iStack_d4 = *(int *)(param_2 + 0x74);
    iStack_d0 = *(int *)(param_2 + 0x78);
    iStack_cc = *(int *)(param_2 + 0x7c);
    iStack_c8 = *(int *)(param_2 + 0x80);
    iStack_c4 = *(int *)(param_2 + 0x84);
    uStack_c0 = *(undefined4 *)(param_2 + 0x88);
    uStack_bc = *(undefined4 *)(param_2 + 0x70);
    uStack_b8 = *(undefined4 *)(param_2 + 0x74);
    uStack_b4 = *(undefined4 *)(param_2 + 0x78);
    uStack_b0 = *(undefined4 *)(param_2 + 0x7c);
    uStack_ac = *(undefined4 *)(param_2 + 0x80);
    uStack_a8 = *(undefined4 *)(param_2 + 0x84);
    iStack_70 = iVar7 + 0x3b8;
    uStack_a4 = *(undefined4 *)(param_2 + 0x30);
    uStack_a0 = (undefined2)*(undefined4 *)(param_2 + 0x34);
    FUN_0c3a1620(iVar5,&uStack_f0,*(undefined2 *)(param_2 + 8));
  }
  if (param_1[0xb] != 0) {
    FUN_0c3a462c(param_1[0xb],param_2);
    FUN_0c3a4950(param_1[0xb],param_2);
    if (param_2[0x11] != '\0') {
      store_demo(param_1,0x2ccdb8d0,0,0,0);
      store_demo(param_1,0x2cd112cc,0,0,0);
      func_0x0c4c8db0(&uStack_f0,param_2,200);
      uStack_30 = 0x22;
      uStack_e8._0_3_ = CONCAT12(3,(undefined2)uStack_e8);
      FUN_0c2297a0(param_1[0xd],&uStack_f0,uRam2cd11308);
    }
    puStack_fc = &uStack_f0;
    uStack_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_e4 = 0;
    FUN_0c141fe0(1,puStack_fc);
    *(uint *)(param_1[0xb] + 0x280) = uStack_f0;
  }
  if (*(ushort *)(param_2 + 0x32) == 0) {
    param_1[0x15] = 0;
  }
  else {
    uVar15 = (uint)*(ushort *)(param_2 + 0x30) / (uint)*(ushort *)(param_2 + 0x32);
    param_1[0x15] = uVar15;
    if (uVar15 != 0) {
      uVar15 = 60000 / uVar15;
      uVar13 = 0;
      uVar18 = 1;
      uVar19 = 2;
      iVar5 = FUN_0c360f10(param_1);
      goto code_r0x0c3a03f2;
    }
  }
  uVar18 = 1;
  uVar19 = 2;
  uVar15 = 1000;
  uVar13 = 0;
  iVar5 = FUN_0c360f10(param_1);
code_r0x0c3a03f2:
  param_1[9] = iVar5;
  FUN_0c130d20(6,0x2cb786c0,0x2cb78308,param_1[0x15],uVar15,uVar13,uVar18,uVar19);
  return;
}


