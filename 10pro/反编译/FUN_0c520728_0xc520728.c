// FUN_0c520728 @ 0xc520728  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c520728(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int unaff_r4;
  int unaff_r5;
  int iVar9;
  int unaff_r6;
  int iVar10;
  int *piVar11;
  int unaff_r7;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      if (param_3 == 2) {
        _fusion_center_update_device
                  (*(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14));
        FUN_0c130d20(6,0x2cbc62c0);
      }
      else if (param_3 == 3) {
        FUN_0c130d20(6,0x2cbc62e0);
      }
      if (*(int *)(unaff_r4 + 0xc) <= unaff_r6 + 1) break;
    }
    else {
      FUN_0c130d20(6,0x2cbc62a4);
      if (*(int *)(unaff_r4 + 0xc) <= unaff_r6 + 1) break;
    }
    unaff_r5 = unaff_r5 + 0x18;
    unaff_r6 = unaff_r6 + 1;
    FUN_0c130d20(6);
    param_4 = *(int *)(unaff_r4 + 0x10) + unaff_r5;
    param_3 = (uint)*(byte *)(param_4 + 8);
    in_ZR = param_3 == 1;
  } while( true );
  iVar9 = *(int *)(unaff_r4 + 4);
  iVar4 = FUN_0c603830();
  if (iVar9 == *(int *)(iVar4 + 0x98)) {
    iVar9 = *(int *)(unaff_r4 + 8);
    iVar4 = FUN_0c603830();
    if (iVar9 != *(int *)(iVar4 + 0xb8)) {
      iVar9 = *(int *)(unaff_r4 + 8);
      iVar4 = FUN_0c603830();
      if (iVar9 == *(int *)(iVar4 + 0xbc)) {
        FUN_0c5220e8();
      }
LAB_0c5209b0:
      *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r4 + 4);
      iVar4 = iRam20118cb8;
      *(undefined4 *)(unaff_r7 + 0x3c) = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x20;
      uVar7 = (**(code **)(iVar4 + 0x18))
                        (*(undefined4 *)(unaff_r7 + 0xc),*(code **)(iVar4 + 0x18),
                         *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
      return uVar7;
    }
    puVar5 = (undefined4 *)func_0x0c4c7a40(0xc);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cbaa278,0x2cbc5fe8,0x2cd2db84);
    }
    else {
      FUN_0c130d20(3,0x2cbc6b3c,0x2cbc5fe8,0x2cd2dac4);
      *puVar5 = 0;
      *(undefined2 *)(puVar5 + 1) = 0;
      puVar5[2] = 0;
      if (*(int *)(unaff_r4 + 0xc) < 5) {
        FUN_0c130d20(3,0x2cbc6b5c,0x2cbc5fe8,0x2cd2db84);
      }
      else {
        iVar9 = **(int **)(unaff_r4 + 0x10);
        iVar4 = FUN_0c603830();
        if (iVar9 == *(int *)(iVar4 + 0x9c)) {
          iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x18);
          iVar4 = FUN_0c603830();
          if (iVar9 == *(int *)(iVar4 + 0xa0)) {
            iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x30);
            iVar4 = FUN_0c603830();
            if (iVar9 == *(int *)(iVar4 + 0xa4)) {
              iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x48);
              iVar4 = FUN_0c603830();
              if (iVar9 == *(int *)(iVar4 + 0xa8)) {
                iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x48);
                iVar4 = FUN_0c603830();
                if ((iVar9 == *(int *)(iVar4 + 0xa8)) &&
                   (iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x60), iVar4 = FUN_0c603830(),
                   iVar9 != *(int *)(iVar4 + 0xb0))) {
                  FUN_0c130d20(3,_FUN_0c5212f8,0x2cbc5fe8,0x2cd2db84);
                  return 0xffffffff;
                }
              }
              else {
                FUN_0c130d20(3,0x2cbc6bc0,0x2cbc5fe8,0x2cd2db84);
                iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x48);
                iVar4 = FUN_0c603830();
                if (iVar9 != *(int *)(iVar4 + 0xb0)) {
                  FUN_0c130d20(3,0x2cbc6be8,0x2cbc5fe8,0x2cd2db84);
                  return 0xffffffff;
                }
              }
              iVar4 = *(int *)(unaff_r4 + 0x10);
              iVar9 = *(int *)(iVar4 + 0x48);
              if (*(int *)(unaff_r4 + 0xc) == 5) {
                iVar12 = FUN_0c603830();
                iVar4 = *(int *)(unaff_r4 + 0x10);
                if (*(int *)(iVar12 + 0xa8) == iVar9) {
                  iVar9 = *(int *)(iVar4 + 0x60);
                  iVar4 = FUN_0c603830();
                  if (iVar9 == *(int *)(iVar4 + 0xb0)) {
                    FUN_0c130d20(3,0x2cbc6c40,0x2cbc5fe8,0x2cd2db84);
                    return 0xffffffff;
                  }
                  iVar4 = *(int *)(unaff_r4 + 0x10);
                }
              }
              iVar9 = *(int *)(iVar4 + 0x48);
              iVar4 = FUN_0c603830();
              if ((iVar9 == *(int *)(iVar4 + 0xa8)) &&
                 (iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x60), iVar4 = FUN_0c603830(),
                 iVar9 == *(int *)(iVar4 + 0xb0))) {
                FUN_0c130d20(3,0x2cbc6c74,0x2cbc5fe8,0x2cd2db84);
                iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x78);
                iVar4 = FUN_0c603830();
                if (iVar9 != *(int *)(iVar4 + 0xb4)) {
                  FUN_0c130d20(3,0x2cbc6c94,0x2cbc5fe8,0x2cd2db84);
                  return 0xffffffff;
                }
              }
              else {
                iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x48);
                iVar4 = FUN_0c603830();
                if ((iVar9 == *(int *)(iVar4 + 0xa8)) &&
                   (iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x60), iVar4 = FUN_0c603830(),
                   iVar9 != *(int *)(iVar4 + 0xb0))) {
                  FUN_0c130d20(3,0x2cbc6cc0,0x2cbc5fe8,0x2cd2db84);
                  iVar9 = *(int *)(*(int *)(unaff_r4 + 0x10) + 0x60);
                  iVar4 = FUN_0c603830();
                  if (iVar9 != *(int *)(iVar4 + 0xb4)) {
                    FUN_0c130d20(3,0x2cbc6cd8,0x2cbc5fe8,0x2cd2db84);
                    return 0xffffffff;
                  }
                }
              }
              iVar4 = *(int *)(unaff_r4 + 0x10);
              if (0 < *(int *)(unaff_r4 + 0xc)) {
                iVar9 = 0;
                do {
                  iVar10 = *(int *)(iVar4 + iVar9 * 0x18);
                  iVar4 = FUN_0c603830();
                  iVar12 = iVar9 * 0x18;
                  if (iVar10 == *(int *)(iVar4 + 0x9c)) {
                    iVar12 = *(int *)(unaff_r4 + 0x10) + iVar12;
                    cVar1 = *(char *)(iVar12 + 8);
                    if (cVar1 == '\x03') {
                      puVar5[2] = *(undefined4 *)(iVar12 + 0x10);
                      iVar4 = *(int *)(unaff_r4 + 0x10);
                    }
                    else {
                      if (cVar1 != '\x02') {
                        FUN_0c130d20(3,0x2cbc6d20,0x2cbc5fe8,0x2cd2db84);
                        func_0x0c4c7aa8(puVar5);
                        return 0xffffffff;
                      }
                      iVar4 = func_0x0c4c7a40(0x20);
                      if (iVar4 == 0) {
                        FUN_0c130d20(3,0x2cbc6cf8,0x2cbc5fe8,0x2cd2db84);
                        func_0x0c4c7aa8(puVar5);
                        return 0xffffffff;
                      }
                      FUN_0c12a8bc(iVar4,0x20,0x2cbc6d1c);
                      puVar5[2] = iVar4;
                      iVar4 = *(int *)(unaff_r4 + 0x10);
                    }
                  }
                  else {
                    iVar10 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar9 * 0x18);
                    iVar4 = FUN_0c603830();
                    if (iVar10 == *(int *)(iVar4 + 0xa0)) {
                      iVar12 = *(int *)(unaff_r4 + 0x10) + iVar12;
                      uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar12 + 0x10),
                                           *(undefined4 *)(iVar12 + 0x14));
                      *(undefined1 *)puVar5 = uVar2;
                      iVar4 = *(int *)(unaff_r4 + 0x10);
                    }
                    else {
                      iVar10 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar9 * 0x18);
                      iVar4 = FUN_0c603830();
                      if (iVar10 == *(int *)(iVar4 + 0xa4)) {
                        iVar12 = *(int *)(unaff_r4 + 0x10) + iVar12;
                        uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar12 + 0x10),
                                             *(undefined4 *)(iVar12 + 0x14));
                        *(undefined1 *)((int)puVar5 + 1) = uVar2;
                        FUN_0c130d20(3,0x2cbc6d50,0x2cbc5fe8,0x2cd2db84);
                        iVar4 = *(int *)(unaff_r4 + 0x10);
                      }
                      else {
                        iVar10 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar9 * 0x18);
                        iVar4 = FUN_0c603830();
                        if (iVar10 == *(int *)(iVar4 + 0xa8)) {
                          iVar12 = *(int *)(unaff_r4 + 0x10) + iVar12;
                          uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar12 + 0x10),
                                               *(undefined4 *)(iVar12 + 0x14));
                          *(undefined1 *)((int)puVar5 + 2) = uVar2;
                          iVar4 = *(int *)(unaff_r4 + 0x10);
                        }
                        else {
                          iVar10 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar9 * 0x18);
                          iVar4 = FUN_0c603830();
                          if (iVar10 == *(int *)(iVar4 + 0xac)) {
                            *(undefined1 *)(puVar5 + 1) =
                                 *(undefined1 *)(*(int *)(unaff_r4 + 0x10) + iVar12 + 0x10);
                            iVar4 = *(int *)(unaff_r4 + 0x10);
                          }
                          else {
                            iVar10 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar9 * 0x18);
                            iVar4 = FUN_0c603830();
                            if (iVar10 == *(int *)(iVar4 + 0xb0)) {
                              FUN_0c130d20(3,0x2cbc6d7c,0x2cbc5fe8,0x2cd2db84);
                              iVar12 = *(int *)(unaff_r4 + 0x10) + iVar12;
                              if (*(char *)(iVar12 + 8) != '\x01') {
                                FUN_0c130d20(3,0x2cbc6d9c,0x2cbc5fe8,0x2cd2db84);
                                return 0xffffffff;
                              }
                              *(undefined1 *)((int)puVar5 + 5) = *(undefined1 *)(iVar12 + 0x10);
                              iVar4 = *(int *)(unaff_r4 + 0x10);
                            }
                            else {
                              iVar10 = *(int *)(*(int *)(unaff_r4 + 0x10) + iVar9 * 0x18);
                              iVar4 = FUN_0c603830();
                              if (iVar10 != *(int *)(iVar4 + 0xb4)) {
                                FUN_0c130d20(3,0x2cbc6dd0,0x2cbc5fe8,0x2cd2db84);
LAB_0c5213ea:
                                func_0x0c4c7aa8(puVar5);
                                return 0xffffffff;
                              }
                              iVar4 = *(int *)(unaff_r4 + 0x10) + iVar12;
                              uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar4 + 0x10),
                                                   *(undefined4 *)(iVar4 + 0x14));
                              *(undefined1 *)((int)puVar5 + 3) = uVar2;
                              iVar12 = iVar12 + *(int *)(unaff_r4 + 0x10);
                              cVar1 = *(char *)(iVar12 + 8);
                              *(int *)(unaff_r7 + 8) = *(int *)(unaff_r4 + 0x10);
                              if (cVar1 != '\x02') goto LAB_0c5213ea;
                              uVar6 = FUN_0c67e40c(*(undefined4 *)(iVar12 + 0x10),
                                                   *(undefined4 *)(iVar12 + 0x14));
                              iVar4 = *(int *)(unaff_r7 + 8);
                              if (uVar6 < 5) {
                                *(char *)((int)puVar5 + 3) = (char)uVar6;
                                iVar4 = *(int *)(unaff_r4 + 0x10);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  iVar9 = iVar9 + 1;
                } while (iVar9 < *(int *)(unaff_r4 + 0xc));
              }
              if ((*(char *)(iVar4 + 0x20) == '\x02') && (*(char *)(iVar4 + 0x38) == '\x02')) {
                iVar4 = FUN_0c9e0c68();
                if (iVar4 == 0) {
                  FUN_0c521fbc(puVar5);
                }
                goto LAB_0c5209b0;
              }
            }
            else {
              FUN_0c130d20(3,0x2cbc6ba8,0x2cbc5fe8,0x2cd2db84);
            }
          }
          else {
            FUN_0c130d20(3,0x2cbc6b90,0x2cbc5fe8,0x2cd2db84);
          }
        }
        else {
          FUN_0c130d20(3,0x2cbc6b78,0x2cbc5fe8,0x2cd2db84);
        }
      }
    }
  }
  else {
    iVar9 = *(int *)(unaff_r4 + 4);
    iVar4 = FUN_0c603830();
    if (iVar9 == *(int *)(iVar4 + 8)) {
      iVar9 = *(int *)(unaff_r4 + 8);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(int *)(unaff_r7 + 0x20) = iVar9;
      iVar4 = FUN_0c603830();
      if (iVar9 == *(int *)(iVar4 + 0x1c)) {
        FUN_0c130d20(6,0x2cbc6de4,0x2cbc5fe8,0x2cd2db84);
        iVar4 = unaff_r7 + 0x30;
        uVar7 = FUN_0c67e45c(*(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x10),
                             *(undefined4 *)(*(int *)(unaff_r4 + 0x10) + 0x14));
        *(undefined4 *)(unaff_r7 + 0x24) = uVar7;
        func_0x0c4c8980(iVar4,0,0xc0);
        *(undefined1 *)(unaff_r7 + 0x30) = 2;
        *(undefined1 *)(unaff_r7 + 0x38) = 1;
        PcCmd(iVar4);
        if (iRam20118cb4 != 0) {
          FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c);
          FUN_0c9e5108(iRam20118cb4);
          iRam20118cb4 = 0;
        }
        FUN_0c2239dc(0x20118ba0);
        FUN_0c2239dc(0x20118b18);
        func_0x0c4c8980(iVar4,0,0xc0);
        *(undefined1 *)(unaff_r7 + 0x30) = 2;
        *(undefined2 *)(unaff_r7 + 0x38) = 0x101;
        PcCmd(iVar4);
        if (iRam20118cb4 == 0) {
          uRam20118958 = 0;
          FUN_0c130d20(6,0x2cbc6a1c,0x2cbc5fe8,0x2cd2dab0);
          iRam20118cb4 = MOVE_REL(0x2ccdb8c0,0,&UNK_0c5e05a5,0x20118958);
        }
      }
      else {
        iVar9 = *(int *)(unaff_r4 + 8);
        iVar4 = FUN_0c603830();
        if (iVar9 == *(int *)(iVar4 + 0x20)) {
          uRam20118cc0 = *(undefined4 *)(unaff_r7 + 0x14);
          uRam20118cc4 = *(undefined4 *)(unaff_r7 + 0x10);
          FUN_0c9e5048(0x2cd27ecc,&UNK_0c5defd5,0);
          func_0x0c4c8980(unaff_r7 + 0x30,0,0xc0);
          *(undefined1 *)(unaff_r7 + 0x30) = 2;
          *(undefined1 *)(unaff_r7 + 0x38) = 1;
          PcCmd(unaff_r7 + 0x30);
          if (iRam20118cb4 != 0) {
            FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c);
            FUN_0c9e5108(iRam20118cb4);
            iRam20118cb4 = 0;
          }
        }
      }
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      iRam200d8850 = FUN_0c22965c(0x2cd2d8d0,0,unaff_r7 + 0x30,1);
      if (-1 < iRam200d8850) {
        FUN_0c2297a0(iRam200d8850,unaff_r7 + 0x20,uRam2cd2d8d4);
      }
      iVar9 = *(int *)(unaff_r4 + 8);
      iVar4 = FUN_0c603830();
      if (iVar9 != *(int *)(iVar4 + 0x20)) {
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        uVar7 = *(undefined4 *)(unaff_r4 + 4);
        uVar8 = *(undefined4 *)(unaff_r4 + 8);
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
        iVar4 = iRam20118cb8;
        *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x18;
        uVar7 = (**(code **)(iVar4 + 0x18))
                          (*(undefined4 *)(unaff_r7 + 0xc),*(code **)(iVar4 + 0x18),
                           *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
        return uVar7;
      }
      uRam20118974 = 0;
      FUN_0c2239dc(0x20118978);
      FUN_0c223b84(0x20118978,&UNK_0c5df0a1,5000,0);
      return 0xffffffff;
    }
    iVar9 = *(int *)(unaff_r4 + 4);
    iVar4 = FUN_0c603830();
    if (iVar9 == *(int *)(iVar4 + 0x34)) {
      iVar9 = *(int *)(unaff_r4 + 8);
      iVar4 = FUN_0c603830();
      if (iVar9 == *(int *)(iVar4 + 0x54)) {
        if (*(int *)(unaff_r4 + 0xc) < 1) {
          iVar9 = 0;
          *(undefined4 *)(unaff_r7 + 8) = 0x2011895a;
        }
        else {
          iVar9 = 0;
          iVar4 = *(int *)(unaff_r4 + 0x10);
          iVar12 = 0;
          *(undefined4 *)(unaff_r7 + 8) = 0x2011895a;
          *(undefined4 *)(unaff_r7 + 4) = 0;
          do {
            while( true ) {
              iVar10 = *(int *)(iVar4 + iVar9);
              iVar4 = FUN_0c603830();
              piVar11 = (int *)(*(int *)(unaff_r4 + 0x10) + iVar9);
              if (iVar10 == *(int *)(iVar4 + 0x3c)) {
                FUN_0c130d20(6,0x2cbc6e00,0x2cbc5fe8,0x2cd2db84);
                piVar11 = (int *)(*(int *)(unaff_r4 + 0x10) + iVar9);
                uVar3 = FUN_0c67e45c(piVar11[4],piVar11[5]);
                **(undefined2 **)(unaff_r7 + 8) = uVar3;
              }
              iVar10 = *piVar11;
              iVar4 = FUN_0c603830();
              if (iVar10 == *(int *)(iVar4 + 0x40)) break;
              iVar12 = iVar12 + 1;
              iVar9 = iVar9 + 0x18;
              if (*(int *)(unaff_r4 + 0xc) <= iVar12) goto LAB_0c520b28;
              iVar4 = *(int *)(unaff_r4 + 0x10);
            }
            FUN_0c130d20(6,0x2cbc6e24,0x2cbc5fe8,0x2cd2db84);
            iVar4 = *(int *)(unaff_r4 + 0x10);
            iVar12 = iVar12 + 1;
            uVar6 = FUN_0c67e45c(*(undefined4 *)(iVar4 + iVar9 + 0x10),
                                 *(undefined4 *)(iVar4 + iVar9 + 0x14));
            *(uint *)(unaff_r7 + 4) = uVar6 & 0xffff;
            iVar9 = iVar9 + 0x18;
          } while (iVar12 < *(int *)(unaff_r4 + 0xc));
LAB_0c520b28:
          iVar9 = *(int *)(unaff_r7 + 4) * 1000;
        }
        iVar4 = unaff_r7 + 0x30;
        func_0x0c4c8980(iVar4,0,0xc0);
        *(undefined1 *)(unaff_r7 + 0x30) = 2;
        *(undefined1 *)(unaff_r7 + 0x38) = 1;
        PcCmd(iVar4);
        if (iRam20118cb4 != 0) {
          FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c);
          FUN_0c9e5108(iRam20118cb4);
          iRam20118cb4 = 0;
        }
        func_0x0c4c8980(iVar4,0,0xc0);
        *(undefined1 *)(unaff_r7 + 0x30) = 2;
        *(undefined2 *)(unaff_r7 + 0x38) = 0x101;
        PcCmd(iVar4);
        if (iRam20118cb4 == 0) {
          uRam20118958 = **(undefined2 **)(unaff_r7 + 8);
          FUN_0c130d20(6,0x2cbc6a1c,0x2cbc5fe8,0x2cd2dab0);
          iRam20118cb4 = MOVE_REL(0x2ccdb8c0,0,&UNK_0c5e05a5,0x20118958);
        }
        FUN_0c2239dc(0x20118ba0);
        FUN_0c223b84(0x20118ba0,&UNK_0c5e038d,iVar9,0);
        FUN_0c2239dc(0x20118b18);
        uRam20118b18 = *(undefined4 *)(unaff_r7 + 8);
        FUN_0c223b84(0x20118b18,&UNK_0c5e0405);
      }
      else {
        iVar9 = *(int *)(unaff_r4 + 8);
        iVar4 = FUN_0c603830();
        if (iVar9 == *(int *)(iVar4 + 0x58)) {
          iVar4 = unaff_r7 + 0x30;
          func_0x0c4c8980(iVar4,0,0xc0);
          *(undefined1 *)(unaff_r7 + 0x30) = 2;
          *(undefined1 *)(unaff_r7 + 0x38) = 1;
          PcCmd(iVar4);
          if (iRam20118cb4 != 0) {
            FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c);
            FUN_0c9e5108(iRam20118cb4);
            iRam20118cb4 = 0;
          }
          FUN_0c2239dc(0x20118ba0);
          FUN_0c2239dc(0x20118b18);
        }
        else {
          iVar9 = *(int *)(unaff_r4 + 8);
          iVar4 = FUN_0c603830();
          if (iVar9 == *(int *)(iVar4 + 0x5c)) {
            FUN_0c130d20(6,0x2cbc63c4,0x2cbc5fe8,0x2cd2da48);
            if (iRam200d881c == 1) {
              FUN_0c130d20(6,0x2cbc63f0,0x2cbc5fe8,_FUN_0c5212e8);
            }
            else {
              func_0x0c4c8980(unaff_r7 + 0x30,0,0xc0);
              *(undefined1 *)(unaff_r7 + 0x30) = 2;
              *(undefined2 *)(unaff_r7 + 0x38) = 0x102;
              PcCmd(unaff_r7 + 0x30);
              iRam200d881c = 1;
            }
            iVar4 = unaff_r7 + 0x30;
            if (iRam20118cb0 == 0) {
              FUN_0c130d20(6,0x2cbc6970,0x2cbc5fe8,0x2cd2da30);
            }
            FUN_0c9e5108(iRam20118cb0);
            iVar9 = 0;
            iRam20118cb0 = 0;
            uRam200d8854 = 0x1f;
            if (0 < *(int *)(unaff_r4 + 0xc)) {
              iVar10 = 0;
              uVar6 = 0;
              iVar12 = *(int *)(unaff_r4 + 0x10);
              *(int *)(unaff_r7 + 4) = iVar4;
              do {
                while( true ) {
                  iVar12 = *(int *)(iVar12 + iVar9);
                  iVar4 = FUN_0c603830();
                  if (iVar12 == *(int *)(iVar4 + 0x48)) {
                    FUN_0c130d20(6,0x2cbc6e50,0x2cbc5fe8,0x2cd2db84);
                    piVar11 = (int *)(*(int *)(unaff_r4 + 0x10) + iVar9);
                    uRam20118a88 = FUN_0c67e45c(piVar11[4],piVar11[5]);
                  }
                  else {
                    piVar11 = (int *)(*(int *)(unaff_r4 + 0x10) + iVar9);
                  }
                  iVar12 = *piVar11;
                  iVar4 = FUN_0c603830();
                  if (iVar12 == *(int *)(iVar4 + 0x4c)) break;
                  iVar10 = iVar10 + 1;
                  iVar9 = iVar9 + 0x18;
                  if (*(int *)(unaff_r4 + 0xc) <= iVar10) goto LAB_0c520d9a;
                  iVar12 = *(int *)(unaff_r4 + 0x10);
                }
                FUN_0c130d20(6,0x2cbc6e78,0x2cbc5fe8,0x2cd2db84);
                iVar10 = iVar10 + 1;
                iVar4 = *(int *)(unaff_r4 + 0x10) + iVar9;
                uVar7 = *(undefined4 *)(iVar4 + 0x10);
                uVar8 = *(undefined4 *)(iVar4 + 0x14);
                *(int *)(unaff_r7 + 8) = *(int *)(unaff_r4 + 0x10);
                uVar6 = FUN_0c67e45c(uVar7,uVar8);
                iVar12 = *(int *)(unaff_r7 + 8);
                uVar6 = uVar6 & 0xffff;
                iVar9 = iVar9 + 0x18;
              } while (iVar10 < *(int *)(unaff_r4 + 0xc));
LAB_0c520d9a:
              iVar9 = uVar6 * 1000;
              iVar4 = *(int *)(unaff_r7 + 4);
            }
            FUN_0c130d20(6,0x2cbc63c4,0x2cbc5fe8,0x2cd2da48);
            if (iRam200d881c == 0) {
              FUN_0c130d20(6,0x2cbc63f0,0x2cbc5fe8,_FUN_0c5212e8);
            }
            else {
              func_0x0c4c8980(iVar4,0,0xc0);
              *(undefined1 *)(unaff_r7 + 0x30) = 2;
              *(undefined1 *)(unaff_r7 + 0x38) = 2;
              PcCmd(iVar4);
              iRam200d881c = 0;
            }
            if (iRam20118cb0 == 0) {
              iRam20118cb0 = MOVE_REL(0x2cd46404,1,&UNK_0c5df9c1);
            }
            else {
              FUN_0c130d20(6,0x2cbc6924,0x2cbc5fe8,0x2cd2da78);
            }
            FUN_0c2239dc(0x20118a90);
            FUN_0c223b84(0x20118a90,&UNK_0c5e0321,iVar9,0);
            FUN_0c2239dc(0x20118c28);
            FUN_0c223b84(0x20118c28,&UNK_0c5e04cd);
          }
          else {
            iVar9 = *(int *)(unaff_r4 + 8);
            iVar4 = FUN_0c603830();
            if (iVar9 == *(int *)(iVar4 + 0x60)) {
              FUN_0c130d20(6,0x2cbc63c4,0x2cbc5fe8,0x2cd2da48);
              if (iRam200d881c == 1) {
                FUN_0c130d20(6,0x2cbc63f0,0x2cbc5fe8,_FUN_0c5212e8);
              }
              else {
                func_0x0c4c8980(unaff_r7 + 0x30,0,0xc0);
                *(undefined1 *)(unaff_r7 + 0x30) = 2;
                *(undefined2 *)(unaff_r7 + 0x38) = 0x102;
                PcCmd(unaff_r7 + 0x30);
                iRam200d881c = 1;
              }
              iVar4 = unaff_r7 + 0x30;
              if (iRam20118cb0 == 0) {
                FUN_0c130d20(6,0x2cbc6970,0x2cbc5fe8,0x2cd2da30);
              }
              FUN_0c9e5108(iRam20118cb0);
              iRam20118cb0 = 0;
              FUN_0c2239dc(0x20118a90);
              FUN_0c2239dc(0x20118c28);
              FUN_0c2239dc(0x20118a00);
            }
            else {
              iVar4 = unaff_r7 + 0x30;
            }
          }
        }
      }
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      uVar14 = *(undefined4 *)(unaff_r4 + 4);
      uVar13 = *(undefined4 *)(unaff_r4 + 8);
      *(undefined4 *)(iVar4 + 4) = 0;
      *(undefined4 *)(iVar4 + 8) = 0;
      uVar8 = *(undefined4 *)(unaff_r7 + 0x10);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x14);
      *(undefined4 *)(iVar4 + 0xc) = 0;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar14;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar13;
      iVar4 = iRam20118cb8;
      *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x20;
      uVar7 = (**(code **)(iVar4 + 0x18))
                        (*(undefined4 *)(unaff_r7 + 0xc),*(code **)(iVar4 + 0x18),uVar7,uVar8);
      return uVar7;
    }
    FUN_0c130d20(3,0x2cbc6ea0,0x2cbc5fe8,0x2cd2db84);
  }
  return 0xffffffff;
}


