//  @ 0xc31de20  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c31de20(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint *puVar7;
  ushort *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined1 *puVar14;
  short sVar15;
  undefined4 *puVar16;
  uint uVar17;
  ushort *puVar18;
  ushort *puVar19;
  int iVar20;
  uint uStack_6c;
  undefined4 **ppuStack_68;
  uint uStack_5c;
  uint uStack_58;
  ushort *puStack_54;
  ushort uStack_4e;
  ushort uStack_4c;
  ushort uStack_4a;
  uint *puStack_48;
  uint *puStack_44;
  undefined4 *apuStack_40 [2];
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  
  puStack_54 = param_3;
  iVar4 = func_0x0c317350(param_3[2]);
  if (iVar4 == 0) goto LAB_0c31df36;
  uVar17 = (uint)puStack_54[1];
  uVar13 = *puStack_54 - uVar17 & 0xffff;
  if ((*(ushort *)(iVar4 + 0x20) < uVar13) || (uVar13 < 5)) {
LAB_0c31de4a:
    uVar13 = 4;
    uStack_58 = 0;
  }
  else {
    puVar6 = (uint *)((int)puStack_54 + uVar17 + 4);
    puStack_44 = (uint *)((int)puStack_54 + *puStack_54 + 4);
    puStack_48 = puVar6;
    if (uVar13 != ((*(ushort *)((int)puVar6 + 3) & 0xff) << 8 |
                  (uint)(*(ushort *)((int)puVar6 + 3) >> 8)) + 5) goto LAB_0c31de4a;
    bVar1 = *(byte *)((int)puStack_54 + uVar17 + 4);
    uVar13 = (uint)bVar1;
    uVar2 = (ushort)((*(ushort *)((int)puVar6 + 1) & 0xff) << 8) | *(ushort *)((int)puVar6 + 1) >> 8
    ;
    uStack_58 = (uint)uVar2;
    if ((uVar13 - 1 & 0xff) < 7) {
      puStack_48 = (uint *)((int)puVar6 + 5);
      uVar17 = uVar13 & 1;
      if ((bVar1 & 1) == 0) {
        *(ushort *)(iVar4 + 0x22) = uVar2;
        if (uVar13 == 4) {
          uStack_5c = uVar17;
          puVar6 = (uint *)func_0x0c071170(0x24);
          func_0x0c4349c0(puVar6,uStack_5c,0x24);
          puVar7 = puVar6 + 2;
          uVar13 = 4;
          if ((puStack_48 < puStack_44) && (5 < (int)puStack_44 - (int)puStack_48)) {
            uVar13 = *puStack_48;
            *puVar6 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                      uVar13 >> 0x18;
            uVar13 = ((ushort)puStack_48[1] & 0xff) << 8 |
                     (uint)(ushort)((ushort)puStack_48[1] >> 8);
            *(short *)(puVar6 + 1) = (short)uVar13;
            if (uVar13 < 7) {
              uVar13 = 3;
              puStack_48 = puStack_48 + 1;
            }
            else {
              puStack_48 = (uint *)((int)puStack_48 + 6);
              uVar13 = func_0x0c317c68(&puStack_48,puVar7);
              if (uVar13 == 0) {
                uVar13 = func_0x0c317636(&puStack_48,puVar6 + 4);
                if (uVar13 == 0) {
                  uStack_4c = 0;
                  uStack_4a = 0;
                  puVar16 = (undefined4 *)func_0x0c3181dc(*puVar6);
                  if (puVar16 == (undefined4 *)0x0) {
                    uStack_4a = 2;
                    puVar8 = (ushort *)0x0;
                  }
                  else {
                    puVar8 = (ushort *)func_0x0c071170(0x20);
                    puVar18 = puVar8 + 6;
                    func_0x0c4349c0(puVar8,0,0x20);
                    func_0x0c4349f0(puVar18,puVar6 + 4,0x11);
                    uVar13 = puVar6[2];
                    while (uVar13 != 0) {
                      uStack_5c = uVar13;
                      func_0x0c46a32c(uVar13,*puVar16,puVar8 + 2);
                      uVar13 = *(uint *)(uStack_5c - 8);
                    }
                    uVar13 = func_0x0c46a386(*(undefined4 *)(puVar8 + 2));
                    ppuStack_68 = (undefined4 **)&uStack_4c;
                    uStack_6c = (uint)(ushort)puVar6[1];
                    if (uVar13 < 0x100) {
                      sVar15 = (short)uVar13 + 2;
                    }
                    else {
                      sVar15 = (short)uVar13 + 3;
                    }
                    uVar2 = func_0x0c317498(puVar18,&uStack_4a,*(short *)(iVar4 + 0x1e) + -8,0,
                                            sVar15);
                    *puVar8 = uVar2;
                    if (uStack_4a == 0) {
                      apuStack_40[0] = (undefined4 *)CONCAT22(apuStack_40[0]._2_2_,uStack_4c);
                      puVar5 = (undefined1 *)
                               func_0x0c317bb6(5,*(undefined2 *)(iVar4 + 0x22),
                                               uVar2 + (byte)puVar8[6] + 3);
                      *puVar5 = (char)(*puVar8 >> 8);
                      puVar5[1] = (char)*puVar8;
                      puStack_38 = puVar5 + 2;
                      puStack_34 = puStack_38 + *puVar8;
                      func_0x0c31a2ce(&puStack_38,uVar13,apuStack_40);
                      for (iVar20 = *(int *)(puVar8 + 2); iVar20 != 0;
                          iVar20 = *(int *)(iVar20 + -4)) {
                        func_0x0c31767a(&puStack_38,iVar20,apuStack_40);
                      }
                      func_0x0c317622(puStack_38,puVar18);
                      func_0x0c46a3a0(puVar5,*(undefined2 *)(iVar4 + 0x1c));
                      func_0x0c30e9e6(puVar8 + 2);
                      func_0x0c070790(puVar8);
                    }
                  }
                  if ((uStack_4a != 0) && (puVar8 != (ushort *)0x0)) {
                    func_0x0c30e9e6(puVar8 + 2);
                    func_0x0c070790(puVar8);
                  }
                  uVar13 = (uint)uStack_4a;
                }
              }
            }
          }
        }
        else if (uVar13 == 6) {
          uStack_5c = uVar17;
          puVar6 = (uint *)func_0x0c071170(0x28);
          func_0x0c4349c0(puVar6,uStack_5c,0x28);
          uVar13 = FUN_0c31dd44(&puStack_48,puVar6);
          if (uVar13 == 0) {
            if ((puStack_48 < puStack_44) && (1 < (int)puStack_44 - (int)puStack_48)) {
              uVar13 = ((ushort)*puStack_48 & 0xff) << 8 | (uint)(ushort)((ushort)*puStack_48 >> 8);
              *(short *)(puVar6 + 2) = (short)uVar13;
              if (uVar13 < 7) {
                uVar13 = 3;
              }
              else {
                puStack_48 = (uint *)((int)puStack_48 + 2);
                uVar13 = func_0x0c317c68(&puStack_48,puVar6 + 3);
                if (uVar13 == 0) {
                  uVar13 = func_0x0c317636(&puStack_48,puVar6 + 5);
                  if (uVar13 == 0) {
                    uStack_4e = 0;
                    uStack_4c = 0;
                    puVar8 = (ushort *)func_0x0c071170(0x20);
                    puVar18 = puVar8 + 6;
                    func_0x0c4349c0(puVar8,0,0x20);
                    func_0x0c4349f0(puVar18,puVar6 + 5,0x11);
                    func_0x0c4349c0(apuStack_40,0,8);
                    FUN_0c31dd7c(puVar6,apuStack_40,0xffff);
                    uVar2 = 0;
                    for (puVar16 = apuStack_40[0]; puVar16 != (undefined4 *)0x0;
                        puVar16 = (undefined4 *)puVar16[-2]) {
                      piVar10 = (int *)func_0x0c30e954(8);
                      uVar13 = puVar6[3];
                      while (uVar13 != 0) {
                        uStack_5c = uVar13;
                        puVar11 = (undefined4 *)func_0x0c3181dc(*puVar16);
                        func_0x0c46a32c(uStack_5c,*puVar11,piVar10);
                        uVar13 = *(uint *)(uStack_5c - 8);
                      }
                      if (*piVar10 == 0) {
                        func_0x0c070790(piVar10 + -1);
                      }
                      else {
                        func_0x0c30e976(puVar8 + 2,piVar10);
                        uVar17 = func_0x0c46a386(*piVar10);
                        uVar13 = uVar17;
                        if (uVar17 < 0x100) {
                          uVar13 = uVar17 + 2;
                        }
                        sVar15 = (short)uVar13;
                        if (0xff < uVar17) {
                          sVar15 = sVar15 + 3;
                        }
                        uVar2 = sVar15 + uVar2;
                      }
                    }
                    func_0x0c30e936(apuStack_40);
                    ppuStack_68 = (undefined4 **)&uStack_4e;
                    uStack_6c = (uint)(ushort)puVar6[2];
                    if (uVar2 < 0x100) {
                      sVar15 = uVar2 + 2;
                    }
                    else {
                      sVar15 = uVar2 + 3;
                    }
                    uVar3 = func_0x0c317498(puVar18,&uStack_4c,*(short *)(iVar4 + 0x1e) + -8,0,
                                            sVar15);
                    *puVar8 = uVar3;
                    if (uStack_4c == 0) {
                      uStack_4a = uStack_4e;
                      puVar5 = (undefined1 *)
                               func_0x0c317bb6(7,*(undefined2 *)(iVar4 + 0x22),
                                               uVar3 + (byte)puVar8[6] + 3);
                      *puVar5 = (char)(*puVar8 >> 8);
                      puVar5[1] = (char)*puVar8;
                      puStack_38 = puVar5 + 2;
                      puStack_34 = puStack_38 + *puVar8;
                      func_0x0c31a2ce(&puStack_38,uVar2,&uStack_4a);
                      while (puVar16 = (undefined4 *)func_0x0c30e9ca(puVar8 + 2),
                            puVar16 != (undefined4 *)0x0) {
                        uVar12 = func_0x0c46a386(*puVar16);
                        func_0x0c31a2ce(&puStack_38,uVar12,&uStack_4a);
                        while (uVar13 = func_0x0c30e9ca(puVar16), uVar13 != 0) {
                          uStack_5c = uVar13;
                          func_0x0c31767a(&puStack_38,uVar13,&uStack_4a);
                          func_0x0c070790(uStack_5c - 4);
                        }
                        func_0x0c070790(puVar16 + -1);
                      }
                      func_0x0c317622(puStack_38,puVar18);
                      func_0x0c46a3a0(puVar5,*(undefined2 *)(iVar4 + 0x1c));
                    }
                    else {
                      while (iVar20 = func_0x0c30e9ca(puVar8 + 2), iVar20 != 0) {
                        func_0x0c30e9e6();
                        func_0x0c070790(iVar20 + -4);
                      }
                    }
                    func_0x0c070790(puVar8);
                    uVar13 = (uint)uStack_4c;
                  }
                }
              }
            }
            else {
              uVar13 = 4;
            }
          }
          func_0x0c30e936(puVar6);
          puVar7 = puVar6 + 3;
        }
        else {
          if (uVar13 != 2) goto LAB_0c31e586;
          uStack_5c = uVar17;
          puVar7 = (uint *)func_0x0c071170(0x1c);
          func_0x0c4349c0(puVar7,uStack_5c,0x1c);
          uVar13 = FUN_0c31dd44(&puStack_48,puVar7);
          puVar6 = puVar7;
          if (uVar13 == 0) {
            iVar20 = func_0x0c46a728(*puVar7);
            if ((puStack_48 < puStack_44) && (1 < (int)puStack_44 - (int)puStack_48)) {
              if ((iVar20 - 1U < 0xc) &&
                 (uVar13 = ((ushort)*puStack_48 & 0xff) << 8 |
                           (uint)(ushort)((ushort)*puStack_48 >> 8),
                 *(short *)(puVar7 + 2) = (short)uVar13, uVar13 != 0)) {
                puStack_48 = (uint *)((int)puStack_48 + 2);
                uVar13 = func_0x0c317636(&puStack_48,(int)puVar7 + 10);
                if (uVar13 == 0) {
                  apuStack_40[0] = (undefined4 *)((uint)apuStack_40[0] & 0xffff0000);
                  puStack_38 = (undefined1 *)((uint)puStack_38 & 0xffff0000);
                  puVar8 = (ushort *)func_0x0c071170(0x20);
                  puVar19 = puVar8 + 6;
                  func_0x0c4349c0(puVar8,0,0x20);
                  puVar18 = puVar8 + 2;
                  func_0x0c4349f0(puVar19,(int)puVar7 + 10,0x11);
                  FUN_0c31dd7c(puVar7,puVar18,(short)puVar7[2]);
                  uVar2 = func_0x0c46a728(*(undefined4 *)(puVar8 + 2));
                  uStack_6c = (uint)uVar2;
                  *puVar8 = uVar2;
                  ppuStack_68 = apuStack_40;
                  uVar2 = func_0x0c317498(puVar19,&puStack_38,*(short *)(iVar4 + 0x1e) + -10,1,
                                          uStack_6c);
                  puVar8[1] = uVar2;
                  if ((short)puStack_38 == 0) {
                    while (((uint)apuStack_40[0] & 0xffff) != 0) {
                      iVar20 = func_0x0c30e8ce(puVar18);
                      if (iVar20 == 0) {
                        puStack_38 = (undefined1 *)CONCAT22(puStack_38._2_2_,5);
                        break;
                      }
                      func_0x0c070790(iVar20 + -8);
                      apuStack_40[0] =
                           (undefined4 *)CONCAT22(apuStack_40[0]._2_2_,(short)apuStack_40[0] + -1);
                    }
                    iVar20 = func_0x0c46a728(*(undefined4 *)(puVar8 + 2));
                    uVar13 = iVar20 - (uint)puVar8[1];
                    while( true ) {
                      apuStack_40[0] = (undefined4 *)CONCAT22(apuStack_40[0]._2_2_,(short)uVar13);
                      if ((uVar13 & 0xffff) == 0) break;
                      iVar20 = func_0x0c30e914(puVar18);
                      if (iVar20 == 0) {
                        puStack_38 = (undefined1 *)CONCAT22(puStack_38._2_2_,5);
                        goto LAB_0c31e10c;
                      }
                      func_0x0c070790(iVar20 + -8);
                      uVar13 = ((uint)apuStack_40[0] & 0xffff) - 1;
                    }
                    if ((short)puStack_38 == 0) {
                      puVar9 = (undefined1 *)
                               func_0x0c317bb6(3,*(undefined2 *)(iVar4 + 0x22),
                                               (ushort)(byte)puVar8[6] + puVar8[1] * 4 + 5);
                      *puVar9 = (char)(*puVar8 >> 8);
                      puVar9[1] = (char)*puVar8;
                      puVar9[2] = (char)(puVar8[1] >> 8);
                      puVar9[3] = (char)puVar8[1];
                      puVar5 = puVar9;
                      for (puVar16 = *(undefined4 **)(puVar8 + 2); puVar14 = puVar5 + 4,
                          puVar16 != (undefined4 *)0x0; puVar16 = (undefined4 *)puVar16[-2]) {
                        *puVar14 = *(undefined1 *)((int)puVar16 + 3);
                        puVar5[5] = (char)*(undefined2 *)((int)puVar16 + 2);
                        puVar5[6] = (char)((uint)*puVar16 >> 8);
                        puVar5[7] = (char)*puVar16;
                        puVar5 = puVar14;
                      }
                      func_0x0c317622(puVar14,puVar19);
                      func_0x0c46a3a0(puVar9,*(undefined2 *)(iVar4 + 0x1c));
                    }
                  }
LAB_0c31e10c:
                  func_0x0c30e936(puVar18);
                  func_0x0c070790(puVar8);
                  uVar13 = (uint)puStack_38 & 0xffff;
                }
              }
              else {
                uVar13 = 3;
              }
            }
            else {
              uVar13 = 4;
            }
          }
        }
        func_0x0c30e936(puVar7);
        func_0x0c070790(puVar6);
        if (uVar13 == 0) goto LAB_0c31df36;
      }
      else {
        iVar20 = *(int *)(iVar4 + 4);
        if ((iVar20 != 0) && (*(ushort *)(iVar20 + 0xc) == uStack_58)) {
          if (*(byte *)(iVar20 + 0xe) == uVar13) {
            switch(uVar13 - 1) {
            case 0:
              uVar12 = func_0x0c3b4d30();
              *(undefined4 *)(uVar13 + 0x290) = uVar12;
              (**(code **)(**(int **)(uVar13 + 0x2a0) + 0x2c))(*(int **)(uVar13 + 0x2a0),uVar12);
              return;
            case 1:
            case 3:
            case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case 2:
              func_0x0c3b3dcc(&uStack_6c,puVar6[0x9d]);
              _UNK_0c31e598 = func_0x0c37e620(uVar13,&uStack_6c);
                    /* WARNING: Read-only address (ram,0x0c31e598) is written */
              func_0x0c0761d8(&uStack_6c);
              return;
            case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case 6:
              func_0x0c468c68();
              return;
            }
            goto LAB_0c31df36;
          }
          if (uVar13 == 1) {
            if ((puStack_48 < puStack_44) && ((int)puStack_44 - (int)puStack_48 == 2)) {
              uVar13 = (*(ushort *)((int)puVar6 + 5) & 0xff) << 8 |
                       (uint)(*(ushort *)((int)puVar6 + 5) >> 8);
            }
            else {
              uVar13 = 4;
            }
            FUN_0c31d8d8(iVar4,uVar13);
            goto LAB_0c31df36;
          }
        }
LAB_0c31e586:
        uVar13 = 4;
      }
    }
    else {
      uVar13 = 1;
    }
  }
  if (*(int *)(iVar4 + 0x14) == 0) {
    puVar5 = (undefined1 *)func_0x0c317bb6(1,uStack_58,2);
    *puVar5 = (char)(uVar13 >> 8);
    puVar5[1] = (char)uVar13;
    func_0x0c46a3a0(puVar5,*(undefined2 *)(iVar4 + 0x1c));
  }
LAB_0c31df36:
  func_0x0c070790(puStack_54);
  return;
}


