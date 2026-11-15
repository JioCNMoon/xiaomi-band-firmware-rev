//  @ 0xc28d110  (thumb)

void FUN_0c28d110(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined *puVar16;
  undefined2 *puStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined1 auStack_40 [4];
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  
  if (param_2 == 0) {
    uVar8 = 0x2c77eb99;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      if ((puRam200ce8e4 == (undefined4 *)0x0) &&
         (puRam200ce8e4 = (undefined4 *)func_0x0c07110c(1,200), puRam200ce8e4 == (undefined4 *)0x0))
      {
        uVar8 = 0x2c6c489d;
        uVar9 = 0x2c6c5a73;
        puRam200ce8e4 = (undefined4 *)0x0;
        goto LAB_0c28d124;
      }
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c48ab);
      *puVar3 = uVar8;
      puVar3 = puRam200ce8e4;
      puRam200ce8e4[1] = 0x2c62996e;
      uVar8 = func_0x0c0645e0(0x2c6c48c1);
      puVar3[2] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c48d4);
      puVar3[3] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c48e3);
      puVar3[4] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c48f5);
      puVar3[5] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c490e);
      puVar3[6] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4922);
      puVar3[7] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4936);
      puVar3[8] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4947);
      puVar3[9] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c495a);
      puVar3[10] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4969);
      puVar3[0xb] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c497b);
      puVar3[0xc] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4996);
      puVar3[0xd] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c49a6);
      puVar3[0xe] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c49be);
      puVar3[0xf] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c49da);
      puVar3[0x10] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c49f1);
      puVar3[0x11] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4880);
      puVar3[0x12] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c49f1);
      puVar3[0x14] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4a01);
      puVar3[0x15] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c48d4);
      puVar3[0x16] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c48e3);
      puVar3[0x17] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c48f5);
      puVar3[0x18] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c490e);
      puVar3[0x19] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4922);
      puVar3[0x1a] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4936);
      puVar3[0x1b] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4947);
      puVar3[0x1c] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4a19);
      puVar3[0x1d] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4a2a);
      puVar3[0x1e] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4a41);
      puVar3[0x1f] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4969);
      puVar3[0x20] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c497b);
      puVar3[0x21] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4835);
      puVar3[0x22] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4839);
      puVar3[0x23] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4a50);
      puVar3[0x24] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4a63);
      puVar3[0x25] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4a77);
      puVar3[0x26] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4a87);
      puVar3[0x27] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4a9b);
      puVar3[0x28] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4aaf);
      puVar3[0x29] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4ac1);
      puVar3[0x2a] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4ad6);
      puVar3[0x2b] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c49a6);
      puVar3[0x2c] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c49be);
      puVar3[0x2d] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4880);
      puVar3[0x2e] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4af0);
      puVar3[0x2f] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4b02);
      puVar3[0x30] = uVar8;
      puVar3 = puRam200ce8e4;
      uVar8 = func_0x0c0645e0(0x2c6c4b13);
      puVar3[0x31] = uVar8;
      func_0x0c4349c0(0x200ce80c,0,0x4c);
      uRam200ce830 = *param_3;
      uRam200ce834 = (undefined1)param_3[1];
      uRam200ce82c = *(undefined1 *)(param_3[3] + 8);
      func_0x0c4349f0(0x200ce838,param_3[2],0x14);
      piVar12 = (int *)param_3[3];
      puStack_4c = (undefined *)0x0;
      puStack_48 = (undefined *)0x0;
      uRam200ce850 = 0;
      uRam200ce854 = 0;
      iStack_50 = 0x1c;
      uRam200ce84c = 0x1c;
      if ((char)piVar12[2] == '\x03') {
        iStack_54 = charAt(0x8800000);
        if (iStack_54 != 0) {
          iVar15 = *(int *)(iStack_54 + 0xc);
          iVar13 = *(int *)(iStack_54 + 0x10);
          goto LAB_0c28d3d8;
        }
      }
      else {
        iStack_54 = 0;
        iVar15 = piVar12[3];
        iVar13 = piVar12[4];
LAB_0c28d3d8:
        for (iVar11 = 0; iVar11 != iVar15; iVar11 = iVar11 + 1) {
          uVar8 = *(undefined4 *)(iVar13 + iVar11 * 4);
          iVar5 = charAt(uVar8);
          if (iVar5 == 0) {
            func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c6c62c8,0x2c67ddd8);
LAB_0c28d5fa:
            func_0x0c06b0e8(3,0x2c6c4b23,0x2c69d82e,0x2c6c6355);
          }
          else {
            cVar1 = *(char *)(iVar5 + 0x2c);
            FUN_0c28c7a0(uVar8);
            if (cVar1 == '\x13') goto LAB_0c28d5fa;
            iVar5 = func_0x0c1d7e94(&iStack_50);
            func_0x0c4349c0(iVar5,0,0x1c);
            *(undefined1 *)(iVar5 + 2) = 0;
            *(char *)(iVar5 + 1) = cVar1;
            iVar7 = *(int *)(iVar13 + iVar11 * 4);
            *(int *)(iVar5 + 4) = iVar7;
            if (iVar7 == iRam200ce848) {
              iRam200ce900 = iVar11;
            }
          }
        }
      }
      if (((char)piVar12[2] == '\x03') || (*piVar12 == 0x8800000)) {
        iVar13 = (**(code **)(iRam200a1de8 + 0x14))();
        if (iVar13 == 0) {
          uVar8 = 0x2c69dc6a;
        }
        else {
          iVar15 = func_0x0c1d78e8(iVar13 << 1);
          if (iVar15 != 0) {
            uVar14 = (**(code **)(iRam200a1de8 + 0x20))(iVar15,iVar13 << 1,4);
            if (uVar14 == 0) {
              uVar8 = 0x2c69dc6a;
LAB_0c28d674:
              func_0x0c06b0e8(4,uVar8,0x2c69d82e,0x2c6c6298);
            }
            else {
              puStack_60 = (undefined2 *)(iVar15 + -2);
              uStack_5c = 0;
              do {
                puStack_60 = puStack_60 + 1;
                iVar13 = (**(code **)(iRam200a1de8 + 0x78))(*puStack_60);
                if (iVar13 != 0) {
                  iVar11 = func_0x0c1d9b80(iVar13 << 2);
                  if (iVar11 == 0) {
                    uVar8 = 0x2c69dc87;
                    goto LAB_0c28d674;
                  }
                  uVar4 = (**(code **)(iRam200a1de8 + 0x7c))(*puStack_60,iVar11,iVar13);
                  if (uVar4 != 0) {
                    piVar12 = (int *)(iVar11 + -4);
                    uStack_58 = 0;
                    do {
                      piVar12 = piVar12 + 1;
                      pcVar10 = (char *)*piVar12;
                      if ((((pcVar10 != (char *)0x0) && (*pcVar10 == '\n')) &&
                          (iVar13 = (**(code **)(pcVar10 + 0x28))(0), iVar13 != 0)) &&
                         ((*(code **)(*piVar12 + 0x30) != (code *)0x0 &&
                          (iVar13 = (**(code **)(*piVar12 + 0x30))(0), iVar13 != 0)))) {
                        uVar8 = (**(code **)(*piVar12 + 0x30))(0);
                        iVar13 = 0;
                        do {
                          if ((puRam200ce8e4[iVar13 + 1] != 0) &&
                             (iVar5 = func_0x0c434c78(uVar8), iVar5 == 0)) {
                            iVar5 = func_0x0c1d7e94(&iStack_50);
                            func_0x0c4349c0(iVar5,0,0x1c);
                            *(undefined1 *)(iVar5 + 2) = 1;
                            *(char *)(iVar5 + 1) = (char)iVar13;
                            *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(*piVar12 + 4);
                            break;
                          }
                          iVar13 = iVar13 + 1;
                        } while (iVar13 != 0x13);
                      }
                      uStack_58 = uStack_58 + 1 & 0xffff;
                    } while (uVar4 != uStack_58);
                  }
                  func_0x0c1d99dc(iVar11);
                }
                uStack_5c = uStack_5c + 1 & 0xffff;
              } while (uVar14 != uStack_5c);
            }
            func_0x0c1d8498(iVar15);
            goto LAB_0c28d410;
          }
          uVar8 = 0x2c69dc87;
        }
        func_0x0c06b0e8(4,uVar8,0x2c69d82e,0x2c6c6298);
      }
LAB_0c28d410:
      uVar14 = 0;
      do {
        bVar2 = true;
        for (puVar16 = puStack_4c; puVar16 != (undefined *)0x0;
            puVar16 = *(undefined **)(iStack_50 + (int)puVar16 + 4)) {
          if (*(byte *)((int)puVar16 + 1) == uVar14) {
            puVar6 = (undefined1 *)func_0x0c1d7e94(0x200ce84c);
            func_0x0c4349f0(puVar6,puVar16,0x1c);
            if (bVar2) {
              bVar2 = false;
              if (*(char *)((int)puVar16 + 1) == '\0') {
                *puVar6 = 2;
                bVar2 = false;
              }
              else {
                *puVar6 = 0;
              }
            }
            else {
              *puVar6 = 1;
            }
          }
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != 0x13);
      while (iVar13 = func_0x0c1d7fe2(&iStack_50), puVar16 = puStack_4c, iVar13 == 0) {
        func_0x0c1d7ece(&iStack_50,puStack_4c);
        func_0x0c070790(puVar16);
      }
      if (iStack_54 != 0) {
        FUN_0c28c7a0(0x8800000);
      }
      iVar13 = func_0x0c3bdbdc(param_2);
      func_0x0c1baf58(iVar13,0x150,0x1e0);
      func_0x0c1f0074(iVar13,0);
      func_0x0c1c2eea(iVar13,0x44,0);
      func_0x0c1c2efa(iVar13,0x1d,0);
      *(byte *)(iVar13 + 0x34) = *(byte *)(iVar13 + 0x34) & 0xfe;
      *(undefined1 *)(iVar13 + 0x2a) = 2;
      func_0x0c1bb38a(iVar13);
      func_0x0c4340b0(iVar13,*puRam200ce8e4,1,&UNK_0c30a58d);
      uVar8 = func_0x0c1c13ec();
      func_0x0c1f01a2(*(undefined4 *)(iVar13 + 0x24),uVar8);
      func_0x0c1bafe2(iVar13,2,0);
      func_0x0c4349c0(auStack_40,0,0x18);
      puStack_4c = &UNK_0c30cf25;
      puStack_48 = &UNK_0c30cf89;
      puStack_44 = &UNK_0c30d06d;
      iStack_50 = 0x200ce84c;
      puStack_3c = &UNK_0c30abf5;
      puStack_38 = &UNK_0c30abf5;
      puStack_34 = &UNK_0c30abf5;
      func_0x0c3bdbf8(iVar13,&iStack_50);
      func_0x0c3c1ff2(iVar13);
      iRam200ce80c = iVar13;
      func_0x0c3be6bc(iVar13,1);
      uVar8 = func_0x0c1d7f7a(0x200ce84c);
      func_0x0c3c0e70(iRam200ce80c,iRam200ce900,uVar8);
      func_0x0c3c2c24(iRam200ce80c);
      uRam200ce9f0 = func_0x0c3b4534(0x100002,&UNK_0c30af99,0);
      return;
    }
    uVar8 = 0x2c67de8d;
  }
  uVar9 = 0x2c6c5b0a;
LAB_0c28d124:
  func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,uVar9,uVar8);
  return;
}


