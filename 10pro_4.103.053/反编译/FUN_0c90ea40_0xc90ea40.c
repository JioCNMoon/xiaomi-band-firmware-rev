// FUN_0c90ea40 @ 0xc90ea40  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8dab80) */

void FUN_0c90ea40(int param_1,int param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_98;
  char *pcStack_94;
  char *pcStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_28;
  int iStack_20;
  
  if (param_2 == param_1) {
    return;
  }
  if (param_1 == 0) {
    if (param_2 == 2) {
      if (cRam200eb6c1 != '\0') {
        FUN_0c90e7bc();
      }
      bVar1 = true;
LAB_0c90ea72:
      iVar12 = func_0x0c597308();
      uVar14 = uRam200eb738;
      uVar15 = uRam200eb758;
      uVar2 = uRam200eb778;
      uVar3 = uRam200eb798;
      uVar4 = uRam200eb7b8;
      uVar5 = uRam200eb7d8;
      uVar6 = uRam200eb7f8;
      if (iVar12 != 0) {
        if (bVar1) {
          iVar10 = *(int *)(iVar12 + 4);
          if (iVar10 == iRam200eb704) goto LAB_0c911f64;
          do {
            if (iVar10 == iRam200eb724) {
              uVar14 = FUN_0ca4fa14(0);
            }
            else if (iVar10 == iRam200eb744) {
              uVar15 = FUN_0ca4fa14(0);
              uVar14 = uRam200eb738;
              uRam200eb758 = uVar15;
            }
            else if (iVar10 == iRam200eb764) {
              uVar15 = FUN_0ca4fa14(0);
              uVar14 = uRam200eb738;
              uRam200eb778 = uVar15;
            }
            else if (iVar10 == iRam200eb784) {
              uVar15 = FUN_0ca4fa14(0);
              uVar14 = uRam200eb738;
              uRam200eb798 = uVar15;
            }
            else if (iVar10 == iRam200eb7a4) {
              uVar15 = FUN_0ca4fa14(0);
              uVar14 = uRam200eb738;
              uRam200eb7b8 = uVar15;
            }
            else if (iVar10 == iRam200eb7c4) {
              uVar15 = FUN_0ca4fa14(0);
              uVar14 = uRam200eb738;
              uRam200eb7d8 = uVar15;
            }
            else if (iVar10 == iRam200eb7e4) {
              uVar15 = FUN_0ca4fa14(0);
              uVar14 = uRam200eb738;
              uRam200eb7f8 = uVar15;
            }
            else {
              if (iVar10 == iRam200eb804) {
                iVar10 = 8;
                goto LAB_0c911f66;
              }
              uVar14 = uRam200eb738;
              if (iVar10 == iRam200eb824) {
                iVar10 = 9;
                goto LAB_0c911f66;
              }
            }
            while( true ) {
              uRam200eb738 = uVar14;
              iVar12 = func_0x0c597628(0x200eb6ec,iVar12);
              uVar14 = uRam200eb738;
              uVar15 = uRam200eb758;
              uVar2 = uRam200eb778;
              uVar3 = uRam200eb798;
              uVar4 = uRam200eb7b8;
              uVar5 = uRam200eb7d8;
              uVar6 = uRam200eb7f8;
              if (iVar12 == 0) goto LAB_0c911eba;
              iVar10 = *(int *)(iVar12 + 4);
              if (iVar10 != iRam200eb704) break;
LAB_0c911f64:
              iVar10 = 0;
LAB_0c911f66:
              uVar14 = FUN_0ca4fa14(0);
              *(undefined8 *)(iVar10 * 0x20 + 0x200eb718) = uVar14;
              uVar14 = uRam200eb738;
            }
          } while( true );
        }
        do {
          iVar10 = *(int *)(iVar12 + 4);
          if (iRam200eb704 == iVar10) {
            iVar10 = 0;
LAB_0c911ec0:
            iVar10 = iVar10 * 0x20;
            if (*(int *)(iVar10 + 0x200eb718) == 0 && *(int *)(iVar10 + 0x200eb71c) == 0) {
              if (*(int *)(iVar10 + 0x200eb710) == 0 && *(int *)(iVar10 + 0x200eb714) == 0) {
                *(undefined4 *)(iVar10 + 0x200eb708) = 0;
              }
              else {
                iVar11 = FUN_0ca4fa14(0);
                *(int *)(iVar10 + 0x200eb708) =
                     *(int *)(iVar10 + 0x200eb708) + (iVar11 - *(int *)(iVar10 + 0x200eb710));
              }
            }
            else {
              iVar11 = FUN_0ca4fa14(0);
              *(int *)(iVar10 + 0x200eb708) =
                   *(int *)(iVar10 + 0x200eb708) + (iVar11 - *(int *)(iVar10 + 0x200eb718));
            }
          }
          else {
            if (iVar10 == iRam200eb724) {
              iVar10 = 1;
              goto LAB_0c911ec0;
            }
            if (iVar10 == iRam200eb744) {
              iVar10 = 2;
              goto LAB_0c911ec0;
            }
            if (iVar10 == iRam200eb764) {
              iVar10 = 3;
              goto LAB_0c911ec0;
            }
            if (iVar10 == iRam200eb784) {
              iVar10 = 4;
              goto LAB_0c911ec0;
            }
            if (iVar10 == iRam200eb7a4) {
              iVar10 = 5;
              goto LAB_0c911ec0;
            }
            if (iVar10 == iRam200eb7c4) {
              iVar10 = 6;
              goto LAB_0c911ec0;
            }
            if (iVar10 == iRam200eb7e4) {
              iVar10 = 7;
              goto LAB_0c911ec0;
            }
            if (iVar10 == iRam200eb804) {
              iVar10 = 8;
              goto LAB_0c911ec0;
            }
            if (iVar10 == iRam200eb824) {
              iVar10 = 9;
              goto LAB_0c911ec0;
            }
          }
          iVar12 = func_0x0c597628(0x200eb6ec,iVar12);
          uVar14 = CONCAT44(uRam200eb738._4_4_,(undefined4)uRam200eb738);
          uVar15 = CONCAT44(uRam200eb758._4_4_,(undefined4)uRam200eb758);
          uVar2 = CONCAT44(uRam200eb778._4_4_,(undefined4)uRam200eb778);
          uVar3 = CONCAT44(uRam200eb798._4_4_,(undefined4)uRam200eb798);
          uVar4 = CONCAT44(uRam200eb7b8._4_4_,(undefined4)uRam200eb7b8);
          uVar5 = CONCAT44(uRam200eb7d8._4_4_,(undefined4)uRam200eb7d8);
          uVar6 = CONCAT44(uRam200eb7f8._4_4_,(undefined4)uRam200eb7f8);
        } while (iVar12 != 0);
      }
LAB_0c911eba:
      uRam200eb7f8._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
      uRam200eb7f8._0_4_ = (undefined4)uVar6;
      uRam200eb7d8._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
      uRam200eb7d8._0_4_ = (undefined4)uVar5;
      uRam200eb7b8._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
      uRam200eb7b8._0_4_ = (undefined4)uVar4;
      uRam200eb798._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
      uRam200eb798._0_4_ = (undefined4)uVar3;
      uRam200eb778._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
      uRam200eb778._0_4_ = (undefined4)uVar2;
      uRam200eb758._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
      uRam200eb758._0_4_ = (undefined4)uVar15;
      uRam200eb738._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
      uRam200eb738._0_4_ = (undefined4)uVar14;
      return;
    }
  }
  else {
    if (param_1 != 1) {
      if (param_2 == 0) {
        if (iRam200eb6c8 != 0) {
          func_0x0c596ec8();
          iRam200eb6c8 = 0;
        }
        if (param_1 != 2) {
          return;
        }
        bVar1 = false;
        goto LAB_0c90ea72;
      }
      goto LAB_0c90ea58;
    }
    if (param_2 == 2) {
      if (cRam200eb6c1 == '\0') {
        if (iRam200eb6bc != 0) {
          return;
        }
        iVar10 = func_0x0c597308(0x200eb6ec);
        iVar12 = 0;
        if (iVar10 != 0) {
          do {
            if (*(char *)(iVar10 + 0x28) != '\0') {
              iVar12 = iVar12 + 1;
            }
            iVar10 = func_0x0c597628(0x200eb6ec);
          } while (iVar10 != 0);
          if (0 < iVar12) {
            func_0x0c5974a8();
            func_0x0c596320();
            iRam200eb6bc = func_0x0c595bb0();
            func_0x0c597388();
            func_0x0c597290(iRam200eb6bc,2,0,6);
            func_0x0c596248(iRam200eb6bc,0x30);
            iVar12 = func_0x0c597308(0x200eb6ec);
            if (iVar12 != 0) {
              iVar10 = 0;
              do {
                if (*(char *)(iVar12 + 0x28) != '\0') {
                  iVar10 = iVar12;
                }
                iVar12 = func_0x0c597628(0x200eb6ec,iVar12);
              } while (iVar12 != 0);
              if (iVar10 != 0) {
                iVar12 = func_0x0c5965a8(iRam200eb6bc);
                func_0x0c597290(iVar12,9,0,0);
                func_0x0c5963e8(iVar12,*(undefined4 *)(iVar10 + 0x2c));
                if (*(int *)(iVar12 + 0x44) != 0) {
                  func_0x0c597708(iVar12,0x3000 / *(int *)(iVar12 + 0x44));
                  func_0x0c596248(iVar12,0x30);
                  func_0x0c597290(iVar12,9,0,0);
                }
                if (*(int *)(iVar10 + 0x10) == 0) {
                  return;
                }
                func_0x0c596cf0(iVar12,2);
                (*(code *)0x2c6c0d)(iVar12,*(undefined4 *)(iVar10 + 0x10),4,iVar10);
                return;
              }
            }
            if (iRam200eb6bc != 0) {
              func_0x0c596cf0(iRam200eb6bc,1);
              func_0x0c597748(iRam200eb6bc);
              iRam200eb6bc = 0;
            }
            return;
          }
        }
        iStack_20 = 0x2ce0653c;
        FUN_0ca4ef40(6,0,0x2ccd9e8c,0x2ccd9a68);
        return;
      }
      if (cRam200eb6d4 != '\0') {
        FUN_0c90e078();
      }
      iVar12 = FUN_0c86fa5c();
      if (iVar12 != 0) {
        uStack_98 = 0x2ce06524;
        FUN_0ca4ef40(6,0,0x2ccd9d9c,0x2ccd9a68);
        return;
      }
      iVar12 = FUN_0c8a68b8();
      if (iVar12 != 0) {
        uStack_98 = 0x2ce06524;
        FUN_0ca4ef40(6,0,0x2ccd9dc4,0x2ccd9a68);
        return;
      }
      iVar12 = func_0x0c597308(0x200eb6ec);
      while (iVar12 != 0) {
        if (*(int *)(iVar12 + 8) - 1U < 2) {
          uStack_98 = 0x2ce06524;
          FUN_0ca4ef40(6,0,0x2ccd9e64,0x2ccd9a68);
          return;
        }
        iVar12 = func_0x0c597628(0x200eb6ec);
      }
      pcRam200eb6e4 = (char *)0x0;
      cRam200eb6e8 = '\0';
      pcVar9 = (char *)func_0x0c597308(0x200eb6ec);
      while (pcVar9 != (char *)0x0) {
        while( true ) {
          iVar12 = *(int *)(pcVar9 + 8);
          if (iVar12 == 4) {
            iVar12 = *(int *)(pcVar9 + 8);
            pcRam200eb6e4 = pcVar9;
          }
          if (iVar12 == 6) break;
          pcVar9 = (char *)func_0x0c597628(0x200eb6ec);
          if (pcVar9 == (char *)0x0) goto LAB_0c90e87a;
        }
        cRam200eb6e8 = '\x01';
        pcVar9 = (char *)func_0x0c597628(0x200eb6ec);
      }
LAB_0c90e87a:
      pcVar9 = (char *)func_0x0c597308(0x200eb6ec);
      if (pcVar9 == (char *)0x0) {
        uStack_98 = 0x2ce06524;
        pcStack_94 = pcVar9;
        FUN_0ca4ef40(6,0,0x2ccd9dec,0x2ccd9a68);
      }
      else {
        pcVar13 = (char *)0x0;
        do {
          while (((*pcVar9 != '\0' || (iVar12 = *(int *)(pcVar9 + 8), iVar12 == 0xc)) ||
                 (*(int *)(pcVar9 + 0x34) == 0))) {
LAB_0c90e898:
            pcVar9 = (char *)func_0x0c597628(0x200eb6ec,pcVar9);
            if (pcVar9 == (char *)0x0) goto LAB_0c90e8ce;
          }
          if (iVar12 != 4) {
            if ((iVar12 != 7) || (cRam200eb6e8 == '\0')) goto LAB_0c90e896;
            goto LAB_0c90e898;
          }
          if (pcRam200eb6e4 == pcVar9) {
LAB_0c90e896:
            pcVar13 = pcVar13 + 1;
            goto LAB_0c90e898;
          }
          pcVar9 = (char *)func_0x0c597628(0x200eb6ec,pcVar9);
        } while (pcVar9 != (char *)0x0);
LAB_0c90e8ce:
        uStack_98 = 0x2ce06524;
        pcStack_94 = pcVar13;
        FUN_0ca4ef40(6,0,0x2ccd9dec,0x2ccd9a68);
        if ((char *)0x1 < pcVar13) {
          pcVar9 = (char *)func_0x0c597308(0x200eb6ec);
          while( true ) {
            if (pcVar9 == (char *)0x0) {
              uStack_98 = 0x2ce06524;
              FUN_0ca4ef40(6,0,0x2ccd9e3c,0x2ccd9a68);
              return;
            }
            if ((*pcVar9 == '\0') && (*(int *)(pcVar9 + 8) != 0xc)) break;
            pcVar9 = (char *)func_0x0c597628(0x200eb6ec,pcVar9);
          }
          if ((iRam200eb6c4 != 0) &&
             ((*(int *)(iRam200eb6c4 + 0x34) != 0 &&
              (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)))) {
            func_0x0c596038();
          }
          pcRam200eb6dc = pcVar9;
          func_0x0c595d30(&pcStack_90);
          uStack_68 = 0;
          uStack_5c = 0x5dc;
          uStack_80 = 0xc90d6e9;
          uStack_64 = 0xcf000000;
          uStack_60 = 0x44bb8000;
          uStack_8c = 0xc90e5e5;
          pcStack_90 = pcVar9;
          func_0x0c597680(&pcStack_90);
          if (cRam200eb6d4 != '\x01') {
            if ((cRam200eb6d4 == '\x02') && (func_0x0c5966b0(0,0xc90e5e5), iRam200eb6d8 != 0)) {
              func_0x0c596ec8();
              iRam200eb6d8 = 0;
            }
            uRam200eb6e0 = 0;
            uRam200eb6e9 = 0;
            cRam200eb6d4 = '\x01';
          }
          iRam200eb6d8 = func_0x0c596ed8(0xc90e139,0x5dc,0);
          uRam200eb6d0 = 0;
          iVar12 = FUN_0c8fcb78();
          uVar14 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
          if ((iVar12 == 0) &&
             (uVar14 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02'
             )) {
            if (cRam2ccd9c9c != '\0') {
              uStack_28 = 0x2ccd9c9c2ce005fc;
              FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978);
            }
            uRam20117b73 = 1;
            FUN_0ca4ee20(0x20117cc4,0x2ccd9c9c,0x21);
            uRam20117ce4 = 0;
            uRam20117ce8 = FUN_0c8facbc();
            uVar14 = FUN_0c8fad24();
            iRam20117be0 = uRam201179d8 + (uint)uVar14;
            iRam20117be4 = (int)((ulonglong)uVar14 >> 0x20) +
                           ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar14);
            iVar12 = FUN_0c278a10(0x20117be8);
            cVar7 = cRam20117d59;
            uVar14 = uRam20117ce8;
            if (iVar12 == 0) {
              iRam201179e4 = iRam201179e4 + 1;
              uStack_28 = 0x2ccccc8c2ce00878;
              iStack_20 = iRam201179e4;
              FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
              if (iRam201179e4 == 1) {
                FUN_0c8d6d14(cVar7,2,uRam20117aa0);
              }
              FUN_0c2789f0(uRam20117810);
              uStack_28 = 0;
              FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f);
              return;
            }
          }
          uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
          uRam20117ce8._0_4_ = (undefined4)uVar14;
          return;
        }
      }
      uStack_98 = 0x2ce06524;
      FUN_0ca4ef40(6,0,0x2ccd9e10,0x2ccd9a68);
      iVar12 = func_0x0c595b18(0x200eb6ec);
      if (iVar12 == 1) {
        for (iVar12 = func_0x0c597308(0x200eb6ec); iVar12 != 0;
            iVar12 = func_0x0c597628(0x200eb6ec,iVar12)) {
          if (*(int *)(iVar12 + 4) == 2) {
            if (((iRam200eb6c4 != 0) && (*(int *)(iRam200eb6c4 + 0x34) != 0)) &&
               (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)) {
              func_0x0c596038();
            }
            iRam200eb6c4 = iVar12;
            if (*(int *)(iVar12 + 0x34) != 0) {
              func_0x0c596708(*(int *)(iVar12 + 0x34),0xff,0);
              if ((*(int *)(iVar12 + 0x34) != 0) &&
                 (func_0x0c5964b8(*(int *)(iVar12 + 0x34),1), iRam200eb6b8 != 0)) {
                func_0x0c596038();
              }
            }
            FUN_0ca4ef40(6,0,0x2ccd9bcc,0x2ccd9a68,0x2ce06504);
            iVar10 = *(int *)(iVar12 + 0x34);
            uRam200eb6d0 = 0;
            if (iVar10 == 0) {
              FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce064e8,0x2ccd9bf0);
              return;
            }
            if (iRam200eb6c8 != 0) {
              func_0x0c596ec8(iRam200eb6c8);
              iVar10 = *(int *)(iVar12 + 0x34);
              iRam200eb6c8 = 0;
            }
            func_0x0c5970e8(iVar10,0xffffffb0);
            iVar10 = *(int *)(iVar12 + 0x34);
            if (iVar10 != 0) {
              func_0x0c5964b8(iVar10,1);
              if (iRam200eb6b8 != 0) {
                func_0x0c596038();
              }
              iVar10 = *(int *)(iVar12 + 0x34);
            }
            func_0x0c596708(iVar10,0xff,0);
            func_0x0c595d30(&uStack_98);
            uStack_98 = *(undefined4 *)(iVar12 + 0x34);
            uStack_64 = 60000;
            uStack_78 = 0xc38ee7d;
            FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f800000,&uStack_98);
            uStack_68 = 0;
            uStack_70 = 0xc2a00000;
            uStack_6c = 0xcf000000;
            pcStack_94 = &UNK_0c90d85d;
            uStack_88 = 0xc90d79d;
            func_0x0c597680(&uStack_98);
            return;
          }
        }
        FUN_0ca4ef40(6,0,0x2ccd9bb0,0x2ccd9a68,0x2ce06504);
      }
      else {
        uVar8 = func_0x0c595b18();
        FUN_0ca4ef40(6,0,0x2ccd9b8c,0x2ccd9a68,0x2ce06504,uVar8);
      }
      return;
    }
  }
  if (param_2 == 0) {
    if (iRam200eb6c8 == 0) {
      return;
    }
    func_0x0c596ec8();
    iRam200eb6c8 = 0;
    return;
  }
LAB_0c90ea58:
  if ((param_2 == 1) && (iRam200eb6bc != 0)) {
    func_0x0c596cf0();
    func_0x0c597748(iRam200eb6bc);
    iRam200eb6bc = 0;
  }
  return;
}


