// FUN_0c520694 @ 0xc520694  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c520694(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined8 uVar14;
  uint uStack_114;
  undefined1 auStack_100 [8];
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  
  FUN_0c130d20(6,0x2cbc6098,0x2cbc5fe8,0x2cd2db84,param_3,param_4);
  uVar8 = *(undefined4 *)(param_5 + 8);
  FUN_0c130d20(6,0x2cbc6ae8,0x2cbc5fe8,0x2cd2db84,*(undefined4 *)(param_5 + 4),uVar8);
  uVar9 = *(undefined4 *)(param_5 + 0xc);
  FUN_0c130d20(6,0x2cbc6b04,0x2cbc5fe8,0x2cd2db84,uVar9);
  uVar14 = CONCAT44(uVar8,uVar9);
  if (0 < *(int *)(param_5 + 0xc)) {
    iVar10 = 0;
    iVar11 = 0;
    do {
      while( true ) {
        uVar8 = *(undefined4 *)(*(int *)(param_5 + 0x10) + iVar10);
        iVar13 = iVar11;
        FUN_0c130d20(6,0x2cbc6b20,0x2cbc5fe8,0x2cd2db84,uVar8,iVar11);
        uVar14 = CONCAT44(iVar13,uVar8);
        iVar7 = *(int *)(param_5 + 0x10) + iVar10;
        cVar1 = *(char *)(iVar7 + 8);
        if (cVar1 != '\x01') break;
        uVar6 = (uint)*(byte *)(iVar7 + 0x10);
        FUN_0c130d20(6,0x2cbc62a4,0x2cbc5fe8,0x2cd2db84,uVar6,iVar13);
        uVar14 = CONCAT44(iVar13,uVar6);
        iVar11 = iVar11 + 1;
        iVar10 = iVar10 + 0x18;
        if (*(int *)(param_5 + 0xc) <= iVar11) goto LAB_0c520746;
      }
      if (cVar1 == '\x02') {
        uVar14 = _fusion_center_update_device
                           (*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14));
        FUN_0c130d20(6,0x2cbc62c0,0x2cbc5fe8,0x2cd2db84,uVar14);
      }
      else if (cVar1 == '\x03') {
        uVar8 = *(undefined4 *)(iVar7 + 0x10);
        FUN_0c130d20(6,0x2cbc62e0,0x2cbc5fe8,0x2cd2db84,uVar8,iVar13);
        uVar14 = CONCAT44(iVar13,uVar8);
      }
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 0x18;
    } while (iVar11 < *(int *)(param_5 + 0xc));
  }
LAB_0c520746:
  iVar11 = *(int *)(param_5 + 4);
  iVar10 = FUN_0c603830();
  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar6 = (uint)uVar14;
  if (iVar11 == *(int *)(iVar10 + 0x98)) {
    iVar11 = *(int *)(param_5 + 8);
    iVar10 = FUN_0c603830();
    if (iVar11 != *(int *)(iVar10 + 0xb8)) {
      iVar11 = *(int *)(param_5 + 8);
      iVar10 = FUN_0c603830();
      if (iVar11 == *(int *)(iVar10 + 0xbc)) {
        FUN_0c5220e8();
      }
LAB_0c5209b0:
      uStack_e0 = *(undefined4 *)(param_5 + 8);
      uStack_e4 = *(undefined4 *)(param_5 + 4);
      uStack_dc = 0;
      uStack_d8 = 0;
      piStack_d4 = &iStack_f8;
      uStack_e8 = 0;
      uVar8 = (**(code **)(iRam20118cb8 + 0x18))
                        (param_1,*(code **)(iRam20118cb8 + 0x18),param_3,param_4,&uStack_e8);
      return uVar8;
    }
    puVar4 = (undefined4 *)func_0x0c4c7a40(0xc);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cbaa278,0x2cbc5fe8,0x2cd2db84);
    }
    else {
      FUN_0c130d20(3,0x2cbc6b3c,0x2cbc5fe8,0x2cd2dac4);
      *puVar4 = 0;
      *(undefined2 *)(puVar4 + 1) = 0;
      puVar4[2] = 0;
      if (*(int *)(param_5 + 0xc) < 5) {
        FUN_0c130d20(3,0x2cbc6b5c,0x2cbc5fe8,0x2cd2db84);
      }
      else {
        iVar11 = **(int **)(param_5 + 0x10);
        iVar10 = FUN_0c603830();
        if (iVar11 == *(int *)(iVar10 + 0x9c)) {
          iVar11 = *(int *)(*(int *)(param_5 + 0x10) + 0x18);
          iVar10 = FUN_0c603830();
          if (iVar11 == *(int *)(iVar10 + 0xa0)) {
            iVar11 = *(int *)(*(int *)(param_5 + 0x10) + 0x30);
            iVar10 = FUN_0c603830();
            if (iVar11 == *(int *)(iVar10 + 0xa4)) {
              iVar11 = *(int *)(*(int *)(param_5 + 0x10) + 0x48);
              iVar10 = FUN_0c603830();
              if (iVar11 == *(int *)(iVar10 + 0xa8)) {
                iVar11 = *(int *)(*(int *)(param_5 + 0x10) + 0x48);
                iVar10 = FUN_0c603830();
                if ((iVar11 == *(int *)(iVar10 + 0xa8)) &&
                   (iVar11 = *(int *)(*(int *)(param_5 + 0x10) + 0x60), iVar10 = FUN_0c603830(),
                   iVar11 != *(int *)(iVar10 + 0xb0))) {
                  FUN_0c130d20(3,_FUN_0c5212f8,0x2cbc5fe8,0x2cd2db84);
                  return 0xffffffff;
                }
              }
              else {
                FUN_0c130d20(3,0x2cbc6bc0,0x2cbc5fe8,0x2cd2db84);
                iVar11 = *(int *)(*(int *)(param_5 + 0x10) + 0x48);
                iVar10 = FUN_0c603830();
                if (iVar11 != *(int *)(iVar10 + 0xb0)) {
                  FUN_0c130d20(3,0x2cbc6be8,0x2cbc5fe8,0x2cd2db84);
                  return 0xffffffff;
                }
              }
              iVar10 = *(int *)(param_5 + 0x10);
              iVar11 = *(int *)(iVar10 + 0x48);
              if (*(int *)(param_5 + 0xc) == 5) {
                iVar13 = FUN_0c603830();
                iVar10 = *(int *)(param_5 + 0x10);
                if (*(int *)(iVar13 + 0xa8) == iVar11) {
                  iVar11 = *(int *)(iVar10 + 0x60);
                  iVar10 = FUN_0c603830();
                  if (iVar11 == *(int *)(iVar10 + 0xb0)) {
                    FUN_0c130d20(3,0x2cbc6c40,0x2cbc5fe8,0x2cd2db84);
                    return 0xffffffff;
                  }
                  iVar10 = *(int *)(param_5 + 0x10);
                }
              }
              iVar11 = *(int *)(iVar10 + 0x48);
              iVar10 = FUN_0c603830();
              if ((iVar11 == *(int *)(iVar10 + 0xa8)) &&
                 (iVar11 = *(int *)(*(int *)(param_5 + 0x10) + 0x60), iVar10 = FUN_0c603830(),
                 iVar11 == *(int *)(iVar10 + 0xb0))) {
                FUN_0c130d20(3,0x2cbc6c74,0x2cbc5fe8,0x2cd2db84);
                iVar11 = *(int *)(*(int *)(param_5 + 0x10) + 0x78);
                iVar10 = FUN_0c603830();
                if (iVar11 != *(int *)(iVar10 + 0xb4)) {
                  FUN_0c130d20(3,0x2cbc6c94,0x2cbc5fe8,0x2cd2db84);
                  return 0xffffffff;
                }
              }
              else {
                iVar11 = *(int *)(*(int *)(param_5 + 0x10) + 0x48);
                iVar10 = FUN_0c603830();
                if ((iVar11 == *(int *)(iVar10 + 0xa8)) &&
                   (iVar11 = *(int *)(*(int *)(param_5 + 0x10) + 0x60), iVar10 = FUN_0c603830(),
                   iVar11 != *(int *)(iVar10 + 0xb0))) {
                  FUN_0c130d20(3,0x2cbc6cc0,0x2cbc5fe8,0x2cd2db84);
                  iVar11 = *(int *)(*(int *)(param_5 + 0x10) + 0x60);
                  iVar10 = FUN_0c603830();
                  if (iVar11 != *(int *)(iVar10 + 0xb4)) {
                    FUN_0c130d20(3,0x2cbc6cd8,0x2cbc5fe8,0x2cd2db84);
                    return 0xffffffff;
                  }
                }
              }
              iVar10 = *(int *)(param_5 + 0x10);
              if (0 < *(int *)(param_5 + 0xc)) {
                iVar11 = 0;
                do {
                  iVar7 = *(int *)(iVar10 + iVar11 * 0x18);
                  iVar10 = FUN_0c603830();
                  iVar13 = iVar11 * 0x18;
                  if (iVar7 == *(int *)(iVar10 + 0x9c)) {
                    iVar10 = *(int *)(param_5 + 0x10) + iVar13;
                    cVar1 = *(char *)(iVar10 + 8);
                    if (cVar1 == '\x03') {
                      puVar4[2] = *(undefined4 *)(iVar10 + 0x10);
                      iVar10 = *(int *)(param_5 + 0x10);
                    }
                    else {
                      if (cVar1 != '\x02') {
                        FUN_0c130d20(3,0x2cbc6d20,0x2cbc5fe8,0x2cd2db84,uVar6);
                        func_0x0c4c7aa8(puVar4);
                        return 0xffffffff;
                      }
                      iVar10 = func_0x0c4c7a40(0x20);
                      if (iVar10 == 0) {
                        FUN_0c130d20(3,0x2cbc6cf8,0x2cbc5fe8,0x2cd2db84);
                        func_0x0c4c7aa8(puVar4);
                        return 0xffffffff;
                      }
                      iVar13 = *(int *)(param_5 + 0x10) + iVar13;
                      uVar6 = *(uint *)(iVar13 + 0x10);
                      uVar8 = *(undefined4 *)(iVar13 + 0x14);
                      FUN_0c12a8bc(iVar10,0x20,0x2cbc6d1c,uVar8,uVar6,uVar8);
                      puVar4[2] = iVar10;
                      iVar10 = *(int *)(param_5 + 0x10);
                    }
                  }
                  else {
                    iVar7 = *(int *)(*(int *)(param_5 + 0x10) + iVar11 * 0x18);
                    iVar10 = FUN_0c603830();
                    if (iVar7 == *(int *)(iVar10 + 0xa0)) {
                      iVar13 = *(int *)(param_5 + 0x10) + iVar13;
                      uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar13 + 0x10),
                                           *(undefined4 *)(iVar13 + 0x14));
                      *(undefined1 *)puVar4 = uVar2;
                      iVar10 = *(int *)(param_5 + 0x10);
                    }
                    else {
                      iVar7 = *(int *)(*(int *)(param_5 + 0x10) + iVar11 * 0x18);
                      iVar10 = FUN_0c603830();
                      if (iVar7 == *(int *)(iVar10 + 0xa4)) {
                        iVar13 = *(int *)(param_5 + 0x10) + iVar13;
                        bVar3 = FUN_0c67e45c(*(undefined4 *)(iVar13 + 0x10),
                                             *(undefined4 *)(iVar13 + 0x14));
                        uVar6 = (uint)bVar3;
                        *(byte *)((int)puVar4 + 1) = bVar3;
                        FUN_0c130d20(3,0x2cbc6d50,0x2cbc5fe8,0x2cd2db84,uVar6);
                        iVar10 = *(int *)(param_5 + 0x10);
                      }
                      else {
                        iVar7 = *(int *)(*(int *)(param_5 + 0x10) + iVar11 * 0x18);
                        iVar10 = FUN_0c603830();
                        if (iVar7 == *(int *)(iVar10 + 0xa8)) {
                          iVar13 = *(int *)(param_5 + 0x10) + iVar13;
                          uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar13 + 0x10),
                                               *(undefined4 *)(iVar13 + 0x14));
                          *(undefined1 *)((int)puVar4 + 2) = uVar2;
                          iVar10 = *(int *)(param_5 + 0x10);
                        }
                        else {
                          iVar7 = *(int *)(*(int *)(param_5 + 0x10) + iVar11 * 0x18);
                          iVar10 = FUN_0c603830();
                          if (iVar7 == *(int *)(iVar10 + 0xac)) {
                            *(undefined1 *)(puVar4 + 1) =
                                 *(undefined1 *)(*(int *)(param_5 + 0x10) + iVar13 + 0x10);
                            iVar10 = *(int *)(param_5 + 0x10);
                          }
                          else {
                            iVar7 = *(int *)(*(int *)(param_5 + 0x10) + iVar11 * 0x18);
                            iVar10 = FUN_0c603830();
                            if (iVar7 == *(int *)(iVar10 + 0xb0)) {
                              uVar6 = (uint)*(byte *)(*(int *)(param_5 + 0x10) + iVar13 + 0x10);
                              FUN_0c130d20(3,0x2cbc6d7c,0x2cbc5fe8,0x2cd2db84,uVar6);
                              iVar13 = *(int *)(param_5 + 0x10) + iVar13;
                              if (*(char *)(iVar13 + 8) != '\x01') {
                                FUN_0c130d20(3,0x2cbc6d9c,0x2cbc5fe8,0x2cd2db84,uVar6);
                                return 0xffffffff;
                              }
                              *(undefined1 *)((int)puVar4 + 5) = *(undefined1 *)(iVar13 + 0x10);
                              iVar10 = *(int *)(param_5 + 0x10);
                            }
                            else {
                              iVar7 = *(int *)(*(int *)(param_5 + 0x10) + iVar11 * 0x18);
                              iVar10 = FUN_0c603830();
                              if (iVar7 != *(int *)(iVar10 + 0xb4)) {
                                FUN_0c130d20(3,0x2cbc6dd0,0x2cbc5fe8,0x2cd2db84);
LAB_0c5213ea:
                                func_0x0c4c7aa8(puVar4);
                                return 0xffffffff;
                              }
                              iVar10 = *(int *)(param_5 + 0x10) + iVar13;
                              uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar10 + 0x10),
                                                   *(undefined4 *)(iVar10 + 0x14));
                              *(undefined1 *)((int)puVar4 + 3) = uVar2;
                              iVar10 = *(int *)(param_5 + 0x10);
                              iVar13 = iVar13 + iVar10;
                              if (*(char *)(iVar13 + 8) != '\x02') goto LAB_0c5213ea;
                              uVar5 = FUN_0c67e40c(*(undefined4 *)(iVar13 + 0x10),
                                                   *(undefined4 *)(iVar13 + 0x14));
                              if (uVar5 < 5) {
                                *(char *)((int)puVar4 + 3) = (char)uVar5;
                                iVar10 = *(int *)(param_5 + 0x10);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  iVar11 = iVar11 + 1;
                } while (iVar11 < *(int *)(param_5 + 0xc));
              }
              if ((*(char *)(iVar10 + 0x20) == '\x02') && (*(char *)(iVar10 + 0x38) == '\x02')) {
                iVar10 = FUN_0c9e0c68();
                if (iVar10 == 0) {
                  FUN_0c521fbc(puVar4);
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
    iVar11 = *(int *)(param_5 + 4);
    iVar10 = FUN_0c603830();
    if (iVar11 == *(int *)(iVar10 + 8)) {
      iVar11 = *(int *)(param_5 + 8);
      uStack_f4 = 0;
      uStack_f0 = 0;
      iStack_f8 = iVar11;
      iVar10 = FUN_0c603830();
      if (iVar11 == *(int *)(iVar10 + 0x1c)) {
        iVar10 = *(int *)(param_5 + 0x10);
        uVar6 = (uint)*(byte *)(iVar10 + 8);
        FUN_0c130d20(6,0x2cbc6de4,0x2cbc5fe8,0x2cd2db84,uVar6,uVar8,*(undefined4 *)(iVar10 + 0x10),
                     *(undefined4 *)(iVar10 + 0x14));
        uStack_f4 = FUN_0c67e45c(*(undefined4 *)(*(int *)(param_5 + 0x10) + 0x10),
                                 *(undefined4 *)(*(int *)(param_5 + 0x10) + 0x14));
        func_0x0c4c8980(&uStack_e8,0,0xc0);
        uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
        uStack_e0 = CONCAT31(uStack_e0._1_3_,1);
        PcCmd(&uStack_e8);
        if (iRam20118cb4 != 0) {
          FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c,uVar6);
          FUN_0c9e5108(iRam20118cb4);
          iRam20118cb4 = 0;
        }
        FUN_0c2239dc(0x20118ba0);
        FUN_0c2239dc(0x20118b18);
        func_0x0c4c8980(&uStack_e8,0,0xc0);
        uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
        uStack_e0 = CONCAT22(uStack_e0._2_2_,0x101);
        PcCmd(&uStack_e8);
        if (iRam20118cb4 == 0) {
          uRam20118958 = 0;
          FUN_0c130d20(6,0x2cbc6a1c,0x2cbc5fe8,0x2cd2dab0,0);
          iRam20118cb4 = MOVE_REL(0x2ccdb8c0,0,&UNK_0c5e05a5,0x20118958);
        }
      }
      else {
        iVar11 = *(int *)(param_5 + 8);
        iVar10 = FUN_0c603830();
        if (iVar11 == *(int *)(iVar10 + 0x20)) {
          uRam20118cc0 = param_3;
          uRam20118cc4 = param_4;
          FUN_0c9e5048(0x2cd27ecc,&UNK_0c5defd5,0);
          func_0x0c4c8980(&uStack_e8,0,0xc0);
          uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
          uStack_e0 = CONCAT31(uStack_e0._1_3_,1);
          PcCmd(&uStack_e8);
          if (iRam20118cb4 != 0) {
            FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c);
            FUN_0c9e5108(iRam20118cb4);
            iRam20118cb4 = 0;
          }
        }
      }
      uStack_e8 = 0;
      iRam200d8850 = FUN_0c22965c(0x2cd2d8d0,0,&uStack_e8,1,0);
      if (-1 < iRam200d8850) {
        FUN_0c2297a0(iRam200d8850,&iStack_f8,uRam2cd2d8d4);
      }
      iVar11 = *(int *)(param_5 + 8);
      iVar10 = FUN_0c603830();
      if (iVar11 != *(int *)(iVar10 + 0x20)) {
        uStack_e8 = 0;
        uStack_e4 = *(undefined4 *)(param_5 + 4);
        uStack_e0 = *(undefined4 *)(param_5 + 8);
        uStack_dc = 0;
        uStack_d8 = 0;
        piStack_d4 = (int *)auStack_100;
        uVar8 = (**(code **)(iRam20118cb8 + 0x18))
                          (param_1,*(code **)(iRam20118cb8 + 0x18),param_3,param_4,&uStack_e8);
        return uVar8;
      }
      uRam20118974 = 0;
      FUN_0c2239dc(0x20118978);
      FUN_0c223b84(0x20118978,&UNK_0c5df0a1,5000,0,0,0);
      return 0xffffffff;
    }
    iVar11 = *(int *)(param_5 + 4);
    iVar10 = FUN_0c603830();
    if (iVar11 == *(int *)(iVar10 + 0x34)) {
      iVar11 = *(int *)(param_5 + 8);
      iVar10 = FUN_0c603830();
      if (iVar11 == *(int *)(iVar10 + 0x54)) {
        if (*(int *)(param_5 + 0xc) < 1) {
          iVar10 = 0;
        }
        else {
          iVar11 = 0;
          iVar10 = *(int *)(param_5 + 0x10);
          iVar13 = 0;
          uStack_114 = 0;
          do {
            while( true ) {
              iVar7 = *(int *)(iVar10 + iVar11);
              iVar10 = FUN_0c603830();
              piVar12 = (int *)(*(int *)(param_5 + 0x10) + iVar11);
              if (iVar7 == *(int *)(iVar10 + 0x3c)) {
                FUN_0c130d20(6,0x2cbc6e00,0x2cbc5fe8,0x2cd2db84,(char)piVar12[2],uVar8,
                             *(undefined8 *)(piVar12 + 4));
                piVar12 = (int *)(*(int *)(param_5 + 0x10) + iVar11);
                uRam2011895a = FUN_0c67e45c(piVar12[4],piVar12[5]);
              }
              iVar7 = *piVar12;
              iVar10 = FUN_0c603830();
              if (iVar7 == *(int *)(iVar10 + 0x40)) break;
              iVar13 = iVar13 + 1;
              iVar11 = iVar11 + 0x18;
              if (*(int *)(param_5 + 0xc) <= iVar13) goto LAB_0c520b28;
              iVar10 = *(int *)(param_5 + 0x10);
            }
            iVar10 = *(int *)(param_5 + 0x10) + iVar11;
            FUN_0c130d20(6,0x2cbc6e24,0x2cbc5fe8,0x2cd2db84,*(undefined1 *)(iVar10 + 8),uVar8,
                         *(undefined8 *)(iVar10 + 0x10));
            iVar10 = *(int *)(param_5 + 0x10);
            iVar13 = iVar13 + 1;
            uStack_114 = FUN_0c67e45c(*(undefined4 *)(iVar10 + iVar11 + 0x10),
                                      *(undefined4 *)(iVar10 + iVar11 + 0x14));
            uStack_114 = uStack_114 & 0xffff;
            iVar11 = iVar11 + 0x18;
          } while (iVar13 < *(int *)(param_5 + 0xc));
LAB_0c520b28:
          iVar10 = uStack_114 * 1000;
        }
        func_0x0c4c8980(&uStack_e8,0,0xc0);
        uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
        uStack_e0 = CONCAT31(uStack_e0._1_3_,1);
        PcCmd(&uStack_e8);
        if (iRam20118cb4 != 0) {
          FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c);
          FUN_0c9e5108(iRam20118cb4);
          iRam20118cb4 = 0;
        }
        func_0x0c4c8980(&uStack_e8,0,0xc0);
        uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
        uStack_e0 = CONCAT22(uStack_e0._2_2_,0x101);
        PcCmd(&uStack_e8);
        if (iRam20118cb4 == 0) {
          uRam20118958 = uRam2011895a;
          FUN_0c130d20(6,0x2cbc6a1c,0x2cbc5fe8,0x2cd2dab0,uRam2011895a);
          iRam20118cb4 = MOVE_REL(0x2ccdb8c0,0,&UNK_0c5e05a5,0x20118958);
        }
        FUN_0c2239dc(0x20118ba0);
        FUN_0c223b84(0x20118ba0,&UNK_0c5e038d,iVar10,0,0,0);
        FUN_0c2239dc(0x20118b18);
        uRam20118b18 = 0x2011895a;
        FUN_0c223b84(0x20118b18,&UNK_0c5e0405,(uint)uRam2011895a * 1000,0,(uint)uRam2011895a * 1000,
                     0);
      }
      else {
        iVar11 = *(int *)(param_5 + 8);
        iVar10 = FUN_0c603830();
        if (iVar11 == *(int *)(iVar10 + 0x58)) {
          func_0x0c4c8980(&uStack_e8,0,0xc0);
          uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
          uStack_e0 = CONCAT31(uStack_e0._1_3_,1);
          PcCmd(&uStack_e8);
          if (iRam20118cb4 != 0) {
            FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8,0x2cd2da8c);
            FUN_0c9e5108(iRam20118cb4);
            iRam20118cb4 = 0;
          }
          FUN_0c2239dc(0x20118ba0);
          FUN_0c2239dc(0x20118b18);
        }
        else {
          iVar11 = *(int *)(param_5 + 8);
          iVar10 = FUN_0c603830();
          if (iVar11 == *(int *)(iVar10 + 0x5c)) {
            iVar10 = 1;
            FUN_0c130d20(6,0x2cbc63c4,0x2cbc5fe8,0x2cd2da48,1);
            if (iRam200d881c == 1) {
              iVar10 = iRam200d881c;
              FUN_0c130d20(6,0x2cbc63f0,0x2cbc5fe8,_FUN_0c5212e8,1);
            }
            else {
              func_0x0c4c8980(&uStack_e8,0,0xc0);
              uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
              uStack_e0 = CONCAT22(uStack_e0._2_2_,0x102);
              PcCmd(&uStack_e8);
              iRam200d881c = 1;
            }
            if (iRam20118cb0 == 0) {
              FUN_0c130d20(6,0x2cbc6970,0x2cbc5fe8,0x2cd2da30,iVar10);
            }
            FUN_0c9e5108(iRam20118cb0);
            iVar10 = 0;
            iRam20118cb0 = 0;
            uRam200d8854 = 0x1f;
            if (0 < *(int *)(param_5 + 0xc)) {
              iVar13 = 0;
              uVar6 = 0;
              iVar11 = *(int *)(param_5 + 0x10);
              do {
                while( true ) {
                  iVar7 = *(int *)(iVar11 + iVar10);
                  iVar11 = FUN_0c603830();
                  if (iVar7 == *(int *)(iVar11 + 0x48)) {
                    iVar11 = *(int *)(param_5 + 0x10) + iVar10;
                    FUN_0c130d20(6,0x2cbc6e50,0x2cbc5fe8,0x2cd2db84,*(undefined1 *)(iVar11 + 8),
                                 uVar8,*(undefined8 *)(iVar11 + 0x10));
                    piVar12 = (int *)(*(int *)(param_5 + 0x10) + iVar10);
                    uRam20118a88 = FUN_0c67e45c(piVar12[4],piVar12[5]);
                  }
                  else {
                    piVar12 = (int *)(*(int *)(param_5 + 0x10) + iVar10);
                  }
                  iVar7 = *piVar12;
                  iVar11 = FUN_0c603830();
                  if (iVar7 == *(int *)(iVar11 + 0x4c)) break;
                  iVar13 = iVar13 + 1;
                  iVar10 = iVar10 + 0x18;
                  if (*(int *)(param_5 + 0xc) <= iVar13) goto LAB_0c520d9a;
                  iVar11 = *(int *)(param_5 + 0x10);
                }
                iVar11 = *(int *)(param_5 + 0x10) + iVar10;
                FUN_0c130d20(6,0x2cbc6e78,0x2cbc5fe8,0x2cd2db84,*(undefined1 *)(iVar11 + 8),uVar8,
                             *(undefined8 *)(iVar11 + 0x10));
                iVar11 = *(int *)(param_5 + 0x10);
                iVar13 = iVar13 + 1;
                uVar6 = FUN_0c67e45c(*(undefined4 *)(iVar11 + iVar10 + 0x10),
                                     *(undefined4 *)(iVar11 + iVar10 + 0x14));
                uVar6 = uVar6 & 0xffff;
                iVar10 = iVar10 + 0x18;
              } while (iVar13 < *(int *)(param_5 + 0xc));
LAB_0c520d9a:
              iVar10 = uVar6 * 1000;
            }
            iVar11 = 0;
            FUN_0c130d20(6,0x2cbc63c4,0x2cbc5fe8,0x2cd2da48,0);
            if (iRam200d881c == 0) {
              iVar11 = iRam200d881c;
              FUN_0c130d20(6,0x2cbc63f0,0x2cbc5fe8,_FUN_0c5212e8,0);
            }
            else {
              func_0x0c4c8980(&uStack_e8,0,0xc0);
              uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
              uStack_e0 = CONCAT31(uStack_e0._1_3_,2);
              PcCmd(&uStack_e8);
              iRam200d881c = 0;
            }
            if (iRam20118cb0 == 0) {
              iRam20118cb0 = MOVE_REL(0x2cd46404,1,&UNK_0c5df9c1);
            }
            else {
              FUN_0c130d20(6,0x2cbc6924,0x2cbc5fe8,0x2cd2da78,iVar11);
            }
            FUN_0c2239dc(0x20118a90);
            FUN_0c223b84(0x20118a90,&UNK_0c5e0321,iVar10,0,0,0);
            FUN_0c2239dc(0x20118c28);
            FUN_0c223b84(0x20118c28,&UNK_0c5e04cd,1000,0,1000,0);
          }
          else {
            iVar11 = *(int *)(param_5 + 8);
            iVar10 = FUN_0c603830();
            if (iVar11 == *(int *)(iVar10 + 0x60)) {
              iVar10 = 1;
              FUN_0c130d20(6,0x2cbc63c4,0x2cbc5fe8,0x2cd2da48,1);
              if (iRam200d881c == 1) {
                iVar10 = iRam200d881c;
                FUN_0c130d20(6,0x2cbc63f0,0x2cbc5fe8,_FUN_0c5212e8,1);
              }
              else {
                func_0x0c4c8980(&uStack_e8,0,0xc0);
                uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
                uStack_e0 = CONCAT22(uStack_e0._2_2_,0x102);
                PcCmd(&uStack_e8);
                iRam200d881c = 1;
              }
              if (iRam20118cb0 == 0) {
                FUN_0c130d20(6,0x2cbc6970,0x2cbc5fe8,0x2cd2da30,iVar10);
              }
              FUN_0c9e5108(iRam20118cb0);
              iRam20118cb0 = 0;
              FUN_0c2239dc(0x20118a90);
              FUN_0c2239dc(0x20118c28);
              FUN_0c2239dc(0x20118a00);
            }
          }
        }
      }
      uStack_e8 = 0;
      uStack_e4 = *(undefined4 *)(param_5 + 4);
      uStack_e0 = *(undefined4 *)(param_5 + 8);
      piStack_d4 = &iStack_f8;
      uVar8 = (**(code **)(iRam20118cb8 + 0x18))
                        (param_1,*(code **)(iRam20118cb8 + 0x18),param_3,param_4,&uStack_e8);
      return uVar8;
    }
    FUN_0c130d20(3,0x2cbc6ea0,0x2cbc5fe8,0x2cd2db84);
  }
  return 0xffffffff;
}


