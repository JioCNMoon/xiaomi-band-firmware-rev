// check_widget_uid_valid @ 0xc390aac  (thumb)

void check_widget_uid_valid(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined2 *puVar11;
  undefined2 uVar12;
  undefined2 *puVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined8 uVar19;
  uint uStack_94;
  int *piStack_90;
  int *piStack_8c;
  int *piStack_88;
  int iStack_84;
  undefined4 *puStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined1 auStack_60 [14];
  short sStack_52;
  
  iVar16 = *(int *)(param_1 + 0x240);
  func_0x0c45d574(auStack_60);
  iVar2 = func_0x0c34f61c(auStack_60,param_2);
  if ((*(char *)(iVar2 + 0x30) == '\0') && (sStack_52 == 4)) {
    uVar3 = 0;
    while( true ) {
      iVar17 = *(int *)(param_1 + 0x278);
      iVar2 = *(int *)(param_1 + 0x27c);
      if ((uint)((iVar2 - iVar17 >> 2) * -0x49249249) <= uVar3) break;
      iVar2 = *(int *)(iVar17 + uVar3 * 0x1c);
      if ((-1 < (int)((uint)*(byte *)(iVar2 + 0xe) << 0x1d)) && (*(int *)(iVar2 + 4) != 0)) {
        func_0x0c1d8498();
      }
      func_0x0c1d7ece(iVar16 + 0x24,iVar2);
      func_0x0c1d8498(iVar2);
      uVar3 = uVar3 + 1;
    }
    for (; iVar17 != iVar2; iVar2 = iVar2 + -0x1c) {
      func_0x0c187518(iVar2 + -0x10);
    }
    *(int *)(param_1 + 0x27c) = iVar17;
    for (uStack_94 = 0; uVar3 = func_0x0c34f480(auStack_60), uStack_94 < uVar3;
        uStack_94 = uStack_94 + 1) {
      iVar2 = func_0x0c34f4a0(auStack_60,uStack_94);
      if (*(short *)(iVar2 + 0xe) == 3) {
        uStack_70 = 0;
        uStack_6c = 0;
        puStack_7c = (undefined4 *)0x0;
        uStack_68 = 0;
        uStack_64 = 0;
        iStack_74 = func_0x0c3b4d30(0x2c743d6e);
        iStack_78 = func_0x0c3b4d30(0x2c743d6e);
        puVar4 = (undefined4 *)func_0x0c1d7e00(iVar16 + 0x24);
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[2] = uRam2c682e50;
          uVar5 = func_0x0c1d78e8((uint)*(ushort *)(iVar16 + 0x82) << 1);
          puVar4[1] = uVar5;
          if ((*(byte *)(iVar16 + 0x88) & 7) == 3) {
            uVar5 = func_0x0c1d78e8((uint)*(ushort *)(iVar16 + 0x82) << 1);
            *puVar4 = uVar5;
          }
          iVar2 = puVar4[1];
          if (iVar2 != 0) {
            *(undefined2 *)(puVar4 + 3) = 0;
            *(byte *)((int)puVar4 + 0xe) = *(byte *)((int)puVar4 + 0xe) & 0xe2;
            for (uVar3 = 0; (uVar3 & 0xffff) < (uint)*(ushort *)(iVar16 + 0x82); uVar3 = uVar3 + 1)
            {
              *(undefined2 *)(iVar2 + uVar3 * 2) = 0x7fff;
            }
            piVar14 = *(int **)(param_1 + 0x27c);
            puStack_7c = puVar4;
            if (piVar14 == *(int **)(param_1 + 0x280)) {
              uVar3 = (int)piVar14 - *(int *)(param_1 + 0x278);
              iVar2 = ((int)uVar3 >> 2) * -0x49249249;
              uVar19 = CONCAT44(0x9249249,iVar2 + 1U);
              if (iVar2 + 1U < 0x924924a) goto LAB_0c390d6c;
              goto LAB_0c390d68;
            }
            if (piVar14 != (int *)0x0) {
              *piVar14 = (int)puVar4;
              piVar14[1] = iStack_78;
              piVar14[2] = iStack_74;
              func_0x0c470ed8(piVar14 + 3,&uStack_70);
              *(undefined1 *)(piVar14 + 6) = uStack_64;
            }
            *(int **)(param_1 + 0x27c) = piVar14 + 7;
LAB_0c390c56:
            uVar5 = func_0x0c34f4a0(auStack_60,uStack_94);
            uVar3 = *(uint *)(param_1 + 0x27c);
            iVar2 = func_0x0c34f85c(uVar5,0x2c743a5f);
            iVar17 = func_0x0c34f4f0(uVar5);
            if ((iVar2 == iVar17) || (-1 < (int)((uint)*(ushort *)(iVar2 + 0x1e) << 0x15))) {
              uVar6 = 0x2c743d6e;
            }
            else {
              uVar6 = func_0x0c34f43c(iVar2 + 0x10);
            }
            iVar2 = func_0x0c34f85c(uVar5,0x2c681cc0);
            iVar17 = func_0x0c34f4f0(uVar5);
            if (iVar2 == iVar17) {
              bVar1 = 0;
            }
            else {
              bVar1 = (byte)*(ushort *)(iVar2 + 0x1e) & 8;
              if ((*(ushort *)(iVar2 + 0x1e) & 8) != 0) {
                bVar1 = func_0x0c470114();
              }
            }
            iVar2 = func_0x0c34f85c(uVar5,0x2c743a6b);
            iVar17 = func_0x0c34f4f0(uVar5);
            if ((iVar2 == iVar17) || (-1 < (int)((uint)*(ushort *)(iVar2 + 0x1e) << 0x15))) {
              uVar7 = 0x2c743d6e;
            }
            else {
              uVar7 = func_0x0c34f43c(iVar2 + 0x10);
            }
            *(byte *)(uVar3 - 4) = bVar1;
            uVar6 = func_0x0c3b4d30(uVar6);
            *(undefined4 *)(uVar3 - 0x14) = uVar6;
            uVar6 = func_0x0c3b4d30(uVar7);
            *(undefined4 *)(uVar3 - 0x18) = uVar6;
            iVar17 = func_0x0c34f85c(uVar5,0x2c67de8d);
            bVar1 = *(byte *)(iVar16 + 0x88);
            iVar2 = func_0x0c34f4f0(uVar5);
            if (iVar17 != iVar2) {
              if (*(short *)(iVar17 + 0x1e) == 4) {
                uVar18 = 0;
                do {
                  uVar8 = func_0x0c34f480(iVar17 + 0x10);
                  if (uVar8 <= uVar18) goto LAB_0c390d38;
                  iVar2 = func_0x0c34f4a0(iVar17 + 0x10,uVar18);
                  if ((int)((uint)*(ushort *)(iVar2 + 0xe) << 0x1a) < 0) {
                    iVar2 = func_0x0c34f4d0();
                    puVar13 = *(undefined2 **)(uVar3 - 0xc);
                    puVar11 = *(undefined2 **)(uVar3 - 8);
                    if (((bVar1 & 7) == 2) && (iVar2 <= *(short *)(param_1 + 0x256))) {
                      if (puVar13 < puVar11) goto LAB_0c390ea4;
                      iVar2 = (int)puVar13 - *(int *)(uVar3 - 0x10) >> 1;
                      uVar8 = iVar2 + 1;
                      if (-1 < (int)uVar8) {
                        uVar10 = (int)puVar11 - *(int *)(uVar3 - 0x10);
                        if (uVar10 < 0x7ffffffd) {
                          if (uVar10 < uVar8) {
                            uVar10 = uVar8;
                          }
                        }
                        else {
                          uVar10 = 0x7fffffff;
                        }
                        goto LAB_0c390ede;
                      }
                      goto LAB_0c390d68;
                    }
                    uVar12 = (undefined2)iVar2;
                    if (puVar13 < puVar11) {
                      puVar11 = puVar13 + 1;
                      if (puVar13 != (undefined2 *)0x0) goto LAB_0c390eac;
                      goto LAB_0c390eae;
                    }
                    iVar2 = (int)puVar13 - *(int *)(uVar3 - 0x10) >> 1;
                    uVar8 = iVar2 + 1;
                    if ((int)uVar8 < 0) goto LAB_0c390d68;
                    uVar10 = (int)puVar11 - *(int *)(uVar3 - 0x10);
                    if (uVar10 < 0x7ffffffd) {
                      if (uVar8 < uVar10) {
                        uVar8 = uVar10;
                      }
                    }
                    else {
                      uVar8 = 0x7fffffff;
                    }
                    func_0x0c470f12(&piStack_90,uVar8,iVar2,uVar3 - 8);
                    if (piStack_88 != (int *)0x0) goto LAB_0c390eee;
LAB_0c390ef0:
                    piStack_88 = (int *)((int)piStack_88 + 2);
                    func_0x0c187582(uVar3 - 0x10,&piStack_90);
                    func_0x0c469118(&piStack_90);
                  }
                  else {
                    func_0x0c398e48(1,0x2c743d9d,0x2c743d89,uVar18);
                    puVar13 = *(undefined2 **)(uVar3 - 0xc);
                    if (*(undefined2 **)(uVar3 - 8) <= puVar13) {
                      iVar2 = (int)puVar13 - *(int *)(uVar3 - 0x10) >> 1;
                      uVar10 = iVar2 + 1;
                      if (-1 < (int)uVar10) {
                        uVar8 = (int)*(undefined2 **)(uVar3 - 8) - *(int *)(uVar3 - 0x10);
                        if (uVar8 < 0x7ffffffd) {
                          if (uVar10 < uVar8) {
                            uVar10 = uVar8;
                          }
                        }
                        else {
                          uVar10 = 0x7fffffff;
                        }
LAB_0c390ede:
                        func_0x0c470f12(&piStack_90,uVar10,iVar2,uVar3 - 8);
                        if (piStack_88 != (int *)0x0) {
                          uVar12 = 0x7fff;
LAB_0c390eee:
                          *(undefined2 *)piStack_88 = uVar12;
                        }
                        goto LAB_0c390ef0;
                      }
                      goto LAB_0c390d68;
                    }
LAB_0c390ea4:
                    puVar11 = puVar13 + 1;
                    if (puVar13 != (undefined2 *)0x0) {
                      uVar12 = 0x7fff;
LAB_0c390eac:
                      *puVar13 = uVar12;
                    }
LAB_0c390eae:
                    *(undefined2 **)(uVar3 - 0xc) = puVar11;
                  }
                  uVar18 = uVar18 + 1;
                } while( true );
              }
              func_0x0c398e48(1,0x2c743d9d,0x2c743dad);
            }
LAB_0c390d38:
            func_0x0c187518(&uStack_70);
            goto LAB_0c390d40;
          }
          func_0x0c1d7ece(iVar16 + 0x24,puVar4);
          func_0x0c1d8498(puVar4);
        }
        puStack_7c = (undefined4 *)0x0;
        func_0x0c187518(&uStack_70);
        break;
      }
LAB_0c390d40:
    }
    func_0x0c1bb38a(iVar16);
  }
  else {
    func_0x0c398e48(2,0x2c743d76,0x2c743b20);
  }
  func_0x0c469c70(auStack_60);
  return;
LAB_0c390d68:
  uVar19 = func_0x0c064b80();
LAB_0c390d6c:
  uVar18 = (uint)((ulonglong)uVar19 >> 0x20);
  if ((uVar3 < 0x7fffffd5) && (uVar18 = iVar2 << 1, (uint)(iVar2 << 1) < (uint)uVar19)) {
    uVar18 = (uint)uVar19;
  }
  func_0x0c47ea20(&piStack_90,uVar18);
  piVar14 = piStack_88;
  if (piStack_88 != (int *)0x0) {
    *piStack_88 = (int)puStack_7c;
    piStack_88[1] = iStack_78;
    piStack_88[2] = iStack_74;
    func_0x0c470ed8(piStack_88 + 3,&uStack_70);
    *(undefined1 *)(piVar14 + 6) = uStack_64;
  }
  iVar17 = *(int *)(param_1 + 0x278);
  for (iVar2 = *(int *)(param_1 + 0x27c); iVar17 != iVar2; iVar2 = iVar2 + -0x1c) {
    piStack_8c[-7] = *(int *)(iVar2 + -0x1c);
    piStack_8c[-6] = *(int *)(iVar2 + -0x18);
    iVar9 = *(int *)(iVar2 + -0x14);
    piStack_8c[-3] = 0;
    piStack_8c[-2] = 0;
    piStack_8c[-5] = iVar9;
    piStack_8c[-4] = 0;
    piStack_8c[-4] = *(int *)(iVar2 + -0x10);
    *(undefined4 *)(iVar2 + -0x10) = 0;
    piStack_8c[-3] = *(int *)(iVar2 + -0xc);
    iVar9 = *(int *)(iVar2 + -8);
    *(undefined4 *)(iVar2 + -0xc) = 0;
    *(undefined4 *)(iVar2 + -8) = 0;
    piStack_8c[-2] = iVar9;
    *(undefined1 *)(piStack_8c + -1) = *(undefined1 *)(iVar2 + -4);
    piStack_8c = piStack_8c + -7;
  }
  piVar15 = *(int **)(param_1 + 0x278);
  *(int **)(param_1 + 0x278) = piStack_8c;
  piStack_88 = *(int **)(param_1 + 0x27c);
  iVar2 = *(int *)(param_1 + 0x280);
  *(int **)(param_1 + 0x27c) = piVar14 + 7;
  *(int *)(param_1 + 0x280) = iStack_84;
  piStack_90 = piVar15;
  piStack_8c = piVar15;
  iStack_84 = iVar2;
  while (piStack_88 != piVar15) {
    piVar14 = piStack_88 + -4;
    piStack_88 = piStack_88 + -7;
    func_0x0c187518(piVar14);
  }
  if (piVar15 != (int *)0x0) {
    func_0x0c4908d4(piVar15,iVar2 - (int)piVar15);
  }
  goto LAB_0c390c56;
}


