// FUN_0c7f3918 @ 0xc7f3918  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0c7f3918(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  byte bVar14;
  ulonglong uVar15;
  uint uStack_10c;
  undefined1 auStack_108 [8];
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  
  uVar5 = param_4;
  FUN_0ca4ef40(6,0,0x2cca66c4,0x2cca65c0,0x2cde9648);
  FUN_0ca4ef40(6,0,0x2cca708c,0x2cca65c0,0x2cde9648,*(undefined4 *)(param_5 + 4),
               *(undefined4 *)(param_5 + 8),uVar5);
  FUN_0ca4ef40(6,0,0x2cca70a8,0x2cca65c0,0x2cde9648,*(undefined4 *)(param_5 + 0xc));
  if (0 < *(int *)(param_5 + 0xc)) {
    iVar7 = 0;
    uVar10 = 0;
    do {
      while( true ) {
        uVar15 = (ulonglong)uVar10;
        uVar5 = *(undefined4 *)(*(int *)(param_5 + 0x10) + iVar7);
        FUN_0ca4ef40(6,0,0x2cca70c4,0x2cca65c0,0x2cde9648,uVar5,uVar10);
        iVar6 = *(int *)(param_5 + 0x10) + iVar7;
        cVar1 = *(char *)(iVar6 + 8);
        if (cVar1 != '\x01') break;
        FUN_0ca4ef40(6,0,0x2cca68d0,0x2cca65c0,0x2cde9648,*(undefined1 *)(iVar6 + 0x10),uVar15);
        uVar10 = uVar10 + 1;
        iVar7 = iVar7 + 0x18;
        if (*(int *)(param_5 + 0xc) <= (int)uVar10) goto LAB_0c7f39dc;
      }
      if (cVar1 == '\x02') {
        uVar3 = FUN_0ca9de14(*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14));
        FUN_0ca4ef40(6,0,0x2cca68ec,0x2cca65c0,0x2cde9648,uVar5,uVar3);
      }
      else if (cVar1 == '\x03') {
        FUN_0ca4ef40(6,0,0x2cc4e764,0x2cca65c0,0x2cde9648,*(undefined4 *)(iVar6 + 0x10),uVar15);
      }
      uVar10 = uVar10 + 1;
      iVar7 = iVar7 + 0x18;
    } while ((int)uVar10 < *(int *)(param_5 + 0xc));
  }
LAB_0c7f39dc:
  iVar6 = *(int *)(param_5 + 4);
  iVar7 = FUN_0c925c80();
  if (iVar6 == *(int *)(iVar7 + 0x98)) {
    iVar6 = *(int *)(param_5 + 8);
    iVar7 = FUN_0c925c80();
    if (iVar6 != *(int *)(iVar7 + 0xb8)) {
      iVar6 = *(int *)(param_5 + 8);
      iVar7 = FUN_0c925c80();
      if (iVar6 == *(int *)(iVar7 + 0xbc)) {
        FUN_0c7f5250(0,0xd);
      }
LAB_0c7f3c74:
      uStack_e8 = *(undefined4 *)(param_5 + 8);
      uStack_ec = *(undefined4 *)(param_5 + 4);
      uStack_e4 = 0;
      uStack_e0 = 0;
      piStack_dc = &iStack_100;
      uStack_f0 = 0;
      uVar5 = (**(code **)(iRam20113d40 + 0x18))
                        (param_1,*(code **)(iRam20113d40 + 0x18),param_3,param_4,&uStack_f0);
      return uVar5;
    }
    puVar4 = (undefined1 *)func_0x0c596660(0xc);
    if (puVar4 == (undefined1 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cca70e0,0x2cca65c0,0x2cde9648);
    }
    else {
      func_0x0c595e00(puVar4,0,0xc);
      if (*(int *)(param_5 + 0xc) < 1) {
        bVar14 = 0;
      }
      else {
        iVar7 = 0;
        bVar9 = 0;
        do {
          iVar12 = *(int *)(*(int *)(param_5 + 0x10) + iVar7 * 0x18);
          iVar6 = FUN_0c925c80();
          iVar8 = iVar7 * 0x18;
          if (iVar12 == *(int *)(iVar6 + 0x9c)) {
            iVar8 = *(int *)(param_5 + 0x10) + iVar8;
            bVar14 = *(byte *)(iVar8 + 8);
            if ((bVar14 != 3) || (*(int *)(iVar8 + 0x10) == 0)) {
              uVar5 = 0x2cca7108;
              goto LAB_0c7f3f9c;
            }
            iVar6 = func_0x0c595f48();
            *(int *)(puVar4 + 8) = iVar6;
            if (iVar6 == 0) {
              FUN_0ca4ef40(3,0,0x2cca7130,0x2cca65c0,0x2cde9648);
              iVar7 = *(int *)(puVar4 + 8);
              goto joined_r0x0c7f4262;
            }
            bVar14 = bVar9 | 2;
          }
          else {
            iVar12 = *(int *)(*(int *)(param_5 + 0x10) + iVar7 * 0x18);
            iVar6 = FUN_0c925c80();
            if (iVar12 == *(int *)(iVar6 + 0xa0)) {
              iVar8 = *(int *)(param_5 + 0x10) + iVar8;
              bVar14 = *(byte *)(iVar8 + 8);
              if (bVar14 != 2) {
                uVar5 = 0x2cca7158;
                goto LAB_0c7f3f9c;
              }
              uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
              *puVar4 = uVar2;
              bVar14 = bVar9 | 1;
            }
            else {
              iVar12 = *(int *)(*(int *)(param_5 + 0x10) + iVar7 * 0x18);
              iVar6 = FUN_0c925c80();
              if (iVar12 == *(int *)(iVar6 + 0xa4)) {
                iVar8 = *(int *)(param_5 + 0x10) + iVar8;
                bVar14 = *(byte *)(iVar8 + 8);
                if (bVar14 != 2) {
                  uVar5 = 0x2cca7180;
                  goto LAB_0c7f3f9c;
                }
                uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
                puVar4[1] = uVar2;
                bVar14 = bVar9 | 4;
              }
              else {
                iVar12 = *(int *)(*(int *)(param_5 + 0x10) + iVar7 * 0x18);
                iVar6 = FUN_0c925c80();
                if (iVar12 == *(int *)(iVar6 + 0xa8)) {
                  iVar8 = *(int *)(param_5 + 0x10) + iVar8;
                  uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
                  puVar4[2] = uVar2;
                  bVar14 = bVar9 | 8;
                }
                else {
                  iVar12 = *(int *)(*(int *)(param_5 + 0x10) + iVar7 * 0x18);
                  iVar6 = FUN_0c925c80();
                  if (iVar12 == *(int *)(iVar6 + 0xac)) {
                    iVar8 = *(int *)(param_5 + 0x10) + iVar8;
                    bVar14 = *(byte *)(iVar8 + 8);
                    if (bVar14 != 1) {
                      uVar5 = 0x2cca71a8;
                      goto LAB_0c7f3f9c;
                    }
                    puVar4[4] = *(undefined1 *)(iVar8 + 0x10);
                    bVar14 = bVar9;
                  }
                  else {
                    iVar12 = *(int *)(*(int *)(param_5 + 0x10) + iVar7 * 0x18);
                    iVar6 = FUN_0c925c80();
                    if (iVar12 == *(int *)(iVar6 + 0xb0)) {
                      iVar8 = *(int *)(param_5 + 0x10) + iVar8;
                      cVar1 = *(char *)(iVar8 + 8);
                      if (cVar1 != '\x01') {
                        FUN_0ca4ef40(3,0,0x2cca71d0,0x2cca65c0,0x2cde9648,cVar1);
                        FUN_0c7f22cc(puVar4);
                        return 0xffffffff;
                      }
                      bVar14 = bVar9 | 0x10;
                      puVar4[5] = *(undefined1 *)(iVar8 + 0x10);
                    }
                    else {
                      iVar12 = *(int *)(*(int *)(param_5 + 0x10) + iVar7 * 0x18);
                      iVar6 = FUN_0c925c80();
                      if (iVar12 != *(int *)(iVar6 + 0xb4)) {
                        FUN_0ca4ef40(3,0,0x2cca7228,0x2cca65c0,0x2cde9648);
                        FUN_0c7f22cc(puVar4);
                        return 0xffffffff;
                      }
                      iVar8 = *(int *)(param_5 + 0x10) + iVar8;
                      if (*(char *)(iVar8 + 8) != '\x02') {
                        FUN_0ca4ef40(3,0,0x2cca71fc,0x2cca65c0,0x2cde9648,*(char *)(iVar8 + 8));
                        FUN_0c7f22cc(puVar4);
                        return 0xffffffff;
                      }
                      uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar8 + 0x10),
                                           *(undefined4 *)(iVar8 + 0x14));
                      bVar14 = bVar9 | 0x20;
                      puVar4[3] = uVar2;
                    }
                  }
                }
              }
            }
          }
          iVar7 = iVar7 + 1;
          bVar9 = bVar14;
        } while (iVar7 < *(int *)(param_5 + 0xc));
        if ((bVar14 & 0x37) == 0x37) {
          iVar7 = FUN_0c8fb718();
          if (iVar7 == 0) {
            FUN_0c7f5158(puVar4,0xd);
          }
          else {
            if (*(int *)(puVar4 + 8) != 0) {
              func_0x0c596b38();
            }
            func_0x0c596b38(puVar4);
          }
          goto LAB_0c7f3c74;
        }
      }
      uVar5 = 0x2cca723c;
LAB_0c7f3f9c:
      FUN_0ca4ef40(3,0,uVar5,0x2cca65c0,0x2cde9648,bVar14);
      iVar7 = *(int *)(puVar4 + 8);
joined_r0x0c7f4262:
      if (iVar7 != 0) {
        func_0x0c596b38();
      }
      func_0x0c596b38(puVar4);
    }
  }
  else {
    iVar6 = *(int *)(param_5 + 4);
    iVar7 = FUN_0c925c80();
    if (iVar6 == *(int *)(iVar7 + 8)) {
      iVar6 = *(int *)(param_5 + 8);
      uStack_fc = 0;
      uStack_f8 = 0;
      iStack_100 = iVar6;
      iVar7 = FUN_0c925c80();
      if (iVar6 == *(int *)(iVar7 + 0x1c)) {
        iVar7 = *(int *)(param_5 + 0x10);
        FUN_0ca4ef40(6,0,0x2cca7270,0x2cca65c0,0x2cde9648,*(undefined1 *)(iVar7 + 8),
                     *(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14));
        uStack_fc = FUN_0ca9d9bc(*(undefined4 *)(*(int *)(param_5 + 0x10) + 0x10),
                                 *(undefined4 *)(*(int *)(param_5 + 0x10) + 0x14));
        func_0x0c596e18(&uStack_f0,0,200);
        uStack_e8 = CONCAT31(uStack_e8._1_3_,1);
        uStack_f0 = CONCAT31(uStack_f0._1_3_,2);
        FUN_0c903338(&uStack_f0);
        if (iRam20113d34 == 0) {
          FUN_0ca4ef40(6,0,0x2cca6f5c,0x2cca65c0,0x2cde95a0,0);
          iRam20113d34 = FUN_0c8ee548(0x2cd80e48,0,0xc7f36c1,0);
        }
      }
      else {
        iVar6 = *(int *)(param_5 + 8);
        iVar7 = FUN_0c925c80();
        if (iVar6 == *(int *)(iVar7 + 0x20)) {
          uRam20113d38 = param_3;
          uRam20113d3c = param_4;
          FUN_0c8ee498(0x2cde9890,0xc7f2091,0);
          func_0x0c596e18(&uStack_f0,0,200);
          uStack_f0 = CONCAT31(uStack_f0._1_3_,2);
          uStack_e8 = CONCAT22(uStack_e8._2_2_,0x101);
          FUN_0c903338(&uStack_f0);
          if (iRam20113d34 != 0) {
            FUN_0ca4ef40(6,0,0x2cca6f00,0x2cca65c0,0x2cde957c);
            FUN_0c8ee588(iRam20113d34);
            iRam20113d34 = 0;
          }
        }
      }
      uStack_f0 = 0;
      iRam200e7b30 = FUN_0c287824(0x2cde9888,0,&uStack_f0,1,0);
      if (-1 < iRam200e7b30) {
        FUN_0c287554(iRam200e7b30,&iStack_100,uRam2cde988c);
      }
      iVar6 = *(int *)(param_5 + 8);
      iVar7 = FUN_0c925c80();
      if (iVar6 == *(int *)(iVar7 + 0x20)) {
        uRam20113b48 = 0;
        FUN_0c280a18(0x20113b50);
        FUN_0c280bc0(0x20113b50,0xc7f2225,5000,0,0,0);
        return 0xffffffff;
      }
      uStack_f0 = 0;
      uStack_ec = *(undefined4 *)(param_5 + 4);
      uStack_e8 = *(undefined4 *)(param_5 + 8);
      uStack_e4 = 0;
      uStack_e0 = 0;
      piStack_dc = (int *)auStack_108;
      uVar5 = (**(code **)(iRam20113d40 + 0x18))
                        (param_1,*(code **)(iRam20113d40 + 0x18),param_3,param_4,&uStack_f0);
      return uVar5;
    }
    iVar6 = *(int *)(param_5 + 4);
    iVar7 = FUN_0c925c80();
    if (iVar6 == *(int *)(iVar7 + 0x34)) {
      iVar6 = *(int *)(param_5 + 8);
      iVar7 = FUN_0c925c80();
      if (iVar6 == *(int *)(iVar7 + 0x54)) {
        if (*(int *)(param_5 + 0xc) < 1) {
          uVar11 = 0;
          uStack_10c = 0;
          uVar10 = uVar11;
        }
        else {
          iVar6 = 0;
          iVar7 = *(int *)(param_5 + 0x10);
          uVar10 = 0;
          uStack_10c = 0;
          do {
            while( true ) {
              iVar12 = *(int *)(iVar7 + iVar6 * 0x18);
              iVar7 = FUN_0c925c80();
              iVar8 = iVar6 * 0x18;
              if (iVar12 == *(int *)(iVar7 + 0x3c)) {
                iVar7 = *(int *)(param_5 + 0x10) + iVar8;
                FUN_0ca4ef40(6,0,0x2cca728c,0x2cca65c0,0x2cde9648,*(undefined1 *)(iVar7 + 8),
                             *(undefined4 *)(iVar7 + 0x10));
                piVar13 = (int *)(*(int *)(param_5 + 0x10) + iVar8);
                uVar10 = FUN_0ca9d9bc(piVar13[4],piVar13[5]);
                uVar10 = uVar10 & 0xffff;
              }
              else {
                piVar13 = (int *)(*(int *)(param_5 + 0x10) + iVar8);
              }
              iVar12 = *piVar13;
              iVar7 = FUN_0c925c80();
              if (iVar12 == *(int *)(iVar7 + 0x40)) break;
              iVar6 = iVar6 + 1;
              if (*(int *)(param_5 + 0xc) <= iVar6) goto LAB_0c7f3ddc;
              iVar7 = *(int *)(param_5 + 0x10);
            }
            iVar7 = *(int *)(param_5 + 0x10) + iVar8;
            FUN_0ca4ef40(6,0,0x2cca72b0,0x2cca65c0,0x2cde9648,*(undefined1 *)(iVar7 + 8),
                         *(undefined8 *)(iVar7 + 0x10));
            iVar7 = *(int *)(param_5 + 0x10);
            iVar6 = iVar6 + 1;
            uStack_10c = FUN_0ca9d9bc(*(undefined4 *)(iVar8 + iVar7 + 0x10),
                                      *(undefined4 *)(iVar8 + iVar7 + 0x14));
            uStack_10c = uStack_10c & 0xffff;
          } while (iVar6 < *(int *)(param_5 + 0xc));
LAB_0c7f3ddc:
          uStack_10c = uStack_10c * 1000;
          uVar11 = uVar10 * 1000;
        }
        func_0x0c596e18(&uStack_f0,0,200);
        uStack_f0 = CONCAT31(uStack_f0._1_3_,2);
        uStack_e8 = CONCAT31(uStack_e8._1_3_,1);
        FUN_0c903338(&uStack_f0);
        if (iRam20113d34 == 0) {
          FUN_0ca4ef40(6,0,0x2cca6f5c,0x2cca65c0,0x2cde95a0,uVar10);
          iRam20113d34 = FUN_0c8ee548(0x2cd80e48,0,0xc7f36c1,uVar10);
        }
        FUN_0c280a18(0x20113c70);
        FUN_0c280bc0(0x20113c70,0xc7f34dd,uStack_10c,0,0,0);
        FUN_0c280a18(0x20113c10);
        uRam20113c10 = uVar10;
        FUN_0c280bc0(0x20113c10,0xc7f3561,uVar11,0,uVar11,0);
      }
      else {
        iVar6 = *(int *)(param_5 + 8);
        iVar7 = FUN_0c925c80();
        if (iVar6 == *(int *)(iVar7 + 0x58)) {
          func_0x0c596e18(&uStack_f0,0,200);
          uStack_f0 = CONCAT31(uStack_f0._1_3_,2);
          uStack_e8 = CONCAT22(uStack_e8._2_2_,0x101);
          FUN_0c903338(&uStack_f0);
          if (iRam20113d34 != 0) {
            FUN_0ca4ef40(6,0,0x2cca6f00,0x2cca65c0,0x2cde957c);
            FUN_0c8ee588(iRam20113d34);
            iRam20113d34 = 0;
          }
          FUN_0c280a18(0x20113c70);
          FUN_0c280a18(0x20113c10);
        }
        else {
          iVar6 = *(int *)(param_5 + 8);
          iVar7 = FUN_0c925c80();
          if (iVar6 == *(int *)(iVar7 + 0x5c)) {
            uVar5 = 1;
            FUN_0ca4ef40(6,0,0x2cca6fc0,0x2cca65c0,0x2cde9538,1);
            func_0x0c596e18(&uStack_f0,0,200);
            uStack_f0 = CONCAT31(uStack_f0._1_3_,2);
            uStack_e8 = CONCAT22(uStack_e8._2_2_,0x102);
            FUN_0c903338(&uStack_f0);
            if (iRam20113d30 != 0) {
              FUN_0ca4ef40(6,0,0x2cca6fec,0x2cca65c0,0x2cde9520,uVar5);
              FUN_0c8ee588(iRam20113d30);
              iRam20113d30 = 0;
            }
            uRam200e7b34 = 0x19;
            uRam20113b38 = 0;
            uRam20113b3c = 0;
            if (0 < *(int *)(param_5 + 0xc)) {
              iVar6 = 0;
              iVar8 = 0;
              iVar7 = *(int *)(param_5 + 0x10);
              uStack_10c = 0;
LAB_0c7f403c:
              iVar12 = *(int *)(iVar7 + iVar6);
              iVar7 = FUN_0c925c80();
              if (iVar12 == *(int *)(iVar7 + 0x48)) goto LAB_0c7f4074;
LAB_0c7f4048:
              piVar13 = (int *)(*(int *)(param_5 + 0x10) + iVar6);
              do {
                iVar12 = *piVar13;
                iVar7 = FUN_0c925c80();
                if (iVar12 == *(int *)(iVar7 + 0x4c)) {
                  iVar7 = *(int *)(param_5 + 0x10) + iVar6;
                  FUN_0ca4ef40(6,0,0x2cca7304,0x2cca65c0,0x2cde9648,*(undefined1 *)(iVar7 + 8),
                               *(undefined8 *)(iVar7 + 0x10));
                  iVar7 = *(int *)(param_5 + 0x10);
                  iVar8 = iVar8 + 1;
                  uStack_10c = FUN_0ca9d9bc(*(undefined4 *)(iVar7 + iVar6 + 0x10),
                                            *(undefined4 *)(iVar7 + iVar6 + 0x14));
                  uStack_10c = uStack_10c & 0xffff;
                  iVar6 = iVar6 + 0x18;
                  if (iVar8 < *(int *)(param_5 + 0xc)) goto LAB_0c7f403c;
LAB_0c7f40e4:
                  iVar7 = uStack_10c * 1000;
                  goto LAB_0c7f40f2;
                }
                iVar8 = iVar8 + 1;
                iVar6 = iVar6 + 0x18;
                if (*(int *)(param_5 + 0xc) <= iVar8) goto LAB_0c7f40e4;
                iVar12 = *(int *)(*(int *)(param_5 + 0x10) + iVar6);
                iVar7 = FUN_0c925c80();
                if (iVar12 != *(int *)(iVar7 + 0x48)) goto LAB_0c7f4048;
LAB_0c7f4074:
                iVar7 = *(int *)(param_5 + 0x10) + iVar6;
                FUN_0ca4ef40(6,0,0x2cca72dc,0x2cca65c0,0x2cde9648,*(undefined1 *)(iVar7 + 8),
                             *(undefined8 *)(iVar7 + 0x10));
                piVar13 = (int *)(*(int *)(param_5 + 0x10) + iVar6);
                uRam20113b40 = FUN_0ca9d9bc(piVar13[4],piVar13[5]);
              } while( true );
            }
            iVar7 = 0;
LAB_0c7f40f2:
            FUN_0c280a18(0x20113bb0);
            FUN_0c280bc0(0x20113bb0,0xc7f3621,iVar7,0,0,0);
            if (iRam20113d30 == 0) {
              FUN_0ca4ef40(6,0,0x2cca706c,0x2cca65c0,0x2cde9568);
              iRam20113d30 = FUN_0c8ee548(0x2ce0a750,1,0xc7f2b4d,0);
            }
            FUN_0ca4ef40(6,0,0x2cca6fc0,0x2cca65c0,0x2cde9538,0);
            func_0x0c596e18(&uStack_f0,0,200);
            uStack_f0 = CONCAT31(uStack_f0._1_3_,2);
            uStack_e8 = CONCAT31(uStack_e8._1_3_,2);
            FUN_0c903338(&uStack_f0);
            FUN_0c280a18(0x20113cd0);
            uRam20113cd0 = (uint)uRam20113b40;
            FUN_0c280bc0(0x20113cd0,0xc7f37d5,1000,0,1000,0);
          }
          else {
            iVar6 = *(int *)(param_5 + 8);
            iVar7 = FUN_0c925c80();
            if (iVar6 == *(int *)(iVar7 + 0x60)) {
              uVar5 = 1;
              FUN_0ca4ef40(6,0,0x2cca6fc0,0x2cca65c0,0x2cde9538,1);
              func_0x0c596e18(&uStack_f0,0,200);
              uStack_f0 = CONCAT31(uStack_f0._1_3_,2);
              uStack_e8 = CONCAT22(uStack_e8._2_2_,0x102);
              FUN_0c903338(&uStack_f0);
              if (iRam20113d30 != 0) {
                FUN_0ca4ef40(6,0,0x2cca6fec,0x2cca65c0,0x2cde9520,uVar5);
                FUN_0c8ee588(iRam20113d30);
                iRam20113d30 = 0;
              }
              FUN_0c280a18(0x20113bb0);
              FUN_0c280a18(0x20113cd0);
            }
          }
        }
      }
      uStack_f0 = 0;
      uStack_ec = *(undefined4 *)(param_5 + 4);
      uStack_e8 = *(undefined4 *)(param_5 + 8);
      piStack_dc = &iStack_100;
      uVar5 = (**(code **)(iRam20113d40 + 0x18))
                        (param_1,*(code **)(iRam20113d40 + 0x18),param_3,param_4,&uStack_f0);
      return uVar5;
    }
    FUN_0ca4ef40(3,0,0x2cca732c,0x2cca65c0,0x2cde9648);
  }
  return 0xffffffff;
}


