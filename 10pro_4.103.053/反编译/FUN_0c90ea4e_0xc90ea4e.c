// FUN_0c90ea4e @ 0xc90ea4e  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8dab80) */
/* WARNING: Removing unreachable block (ram,0x0c911efe) */
/* WARNING: Removing unreachable block (ram,0x0c911f08) */
/* WARNING: Removing unreachable block (ram,0x0c911f96) */
/* WARNING: Removing unreachable block (ram,0x0c911f0e) */
/* WARNING: Removing unreachable block (ram,0x0c911fa8) */
/* WARNING: Removing unreachable block (ram,0x0c911f14) */
/* WARNING: Removing unreachable block (ram,0x0c911fba) */
/* WARNING: Removing unreachable block (ram,0x0c911f1a) */
/* WARNING: Removing unreachable block (ram,0x0c911fcc) */
/* WARNING: Removing unreachable block (ram,0x0c911f22) */
/* WARNING: Removing unreachable block (ram,0x0c911fde) */
/* WARNING: Removing unreachable block (ram,0x0c911f2a) */
/* WARNING: Removing unreachable block (ram,0x0c911ff0) */
/* WARNING: Removing unreachable block (ram,0x0c911f32) */
/* WARNING: Removing unreachable block (ram,0x0c912002) */
/* WARNING: Removing unreachable block (ram,0x0c911f3a) */
/* WARNING: Removing unreachable block (ram,0x0c912014) */
/* WARNING: Removing unreachable block (ram,0x0c911f42) */
/* WARNING: Removing unreachable block (ram,0x0c911f4a) */
/* WARNING: Removing unreachable block (ram,0x0c911f4e) */
/* WARNING: Removing unreachable block (ram,0x0c911f5c) */
/* WARNING: Removing unreachable block (ram,0x0c911f64) */
/* WARNING: Removing unreachable block (ram,0x0c911f66) */

void FUN_0c90ea4e(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar10;
  undefined4 unaff_r8;
  undefined8 unaff_d8;
  undefined8 uVar11;
  
  if (param_1 == 1) {
    if (param_2 == 2) {
      if (cRam200eb6c1 == '\0') {
        if (iRam200eb6bc != 0) {
          return;
        }
        iVar4 = func_0x0c597308(0x200eb6ec);
        iVar7 = 0;
        if (iVar4 != 0) {
          do {
            if (*(char *)(iVar4 + 0x28) != '\0') {
              iVar7 = iVar7 + 1;
            }
            iVar4 = func_0x0c597628(0x200eb6ec);
          } while (iVar4 != 0);
          if (0 < iVar7) {
            uVar6 = unaff_r7[2];
            uVar8 = unaff_r7[3];
            uVar10 = unaff_r7[4];
            unaff_r7[5] = unaff_r7[5];
            unaff_r7[4] = unaff_r8;
            unaff_r7[3] = uVar10;
            unaff_r7[2] = unaff_r6;
            unaff_r7[1] = uVar8;
            *unaff_r7 = uVar6;
            func_0x0c5974a8();
            func_0x0c596320();
            iRam200eb6bc = func_0x0c595bb0();
            func_0x0c597388();
            func_0x0c597290(iRam200eb6bc,2,0,6);
            func_0x0c596248(iRam200eb6bc,0x30);
            iVar7 = func_0x0c597308(0x200eb6ec);
            if (iVar7 != 0) {
              iVar4 = 0;
              do {
                if (*(char *)(iVar7 + 0x28) != '\0') {
                  iVar4 = iVar7;
                }
                iVar7 = func_0x0c597628(0x200eb6ec,iVar7);
              } while (iVar7 != 0);
              if (iVar4 != 0) {
                iVar7 = func_0x0c5965a8(iRam200eb6bc);
                func_0x0c597290(iVar7,9,0,0);
                func_0x0c5963e8(iVar7,*(undefined4 *)(iVar4 + 0x2c));
                if (*(int *)(iVar7 + 0x44) != 0) {
                  func_0x0c597708(iVar7,0x3000 / *(int *)(iVar7 + 0x44));
                  func_0x0c596248(iVar7,0x30);
                  func_0x0c597290(iVar7,9,0,0);
                }
                if (*(int *)(iVar4 + 0x10) == 0) {
                  return;
                }
                func_0x0c596cf0(iVar7,2);
                (*(code *)0x2c6c0d)(iVar7,*(undefined4 *)(iVar4 + 0x10),4,iVar4);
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
        FUN_0ca4ef40(6,0,0x2ccd9e8c,0x2ccd9a68);
        return;
      }
      uVar6 = unaff_r7[2];
      uVar8 = unaff_r7[3];
      uVar10 = unaff_r7[4];
      unaff_r7[5] = unaff_r7[5];
      unaff_r7[4] = unaff_r8;
      unaff_r7[3] = uVar10;
      unaff_r7[2] = unaff_r6;
      unaff_r7[1] = uVar8;
      *unaff_r7 = uVar6;
      puVar1 = unaff_r7 + -0x1e;
      if (cRam200eb6d4 != '\0') {
        FUN_0c90e078();
      }
      iVar7 = FUN_0c86fa5c();
      if (iVar7 != 0) {
        unaff_r7[-0x20] = 0x2ce06524;
        FUN_0ca4ef40(6,0,0x2ccd9d9c,0x2ccd9a68);
        return;
      }
      iVar7 = FUN_0c8a68b8();
      if (iVar7 != 0) {
        unaff_r7[-0x20] = 0x2ce06524;
        FUN_0ca4ef40(6,0,0x2ccd9dc4,0x2ccd9a68);
        return;
      }
      iVar7 = func_0x0c597308(0x200eb6ec);
      while (iVar7 != 0) {
        if (*(int *)(iVar7 + 8) - 1U < 2) {
          unaff_r7[-0x20] = 0x2ce06524;
          FUN_0ca4ef40(6,0,0x2ccd9e64,0x2ccd9a68);
          return;
        }
        iVar7 = func_0x0c597628(0x200eb6ec);
      }
      pcRam200eb6e4 = (char *)0x0;
      cRam200eb6e8 = '\0';
      pcVar3 = (char *)func_0x0c597308(0x200eb6ec);
      while (pcVar3 != (char *)0x0) {
        while( true ) {
          iVar7 = *(int *)(pcVar3 + 8);
          if (iVar7 == 4) {
            iVar7 = *(int *)(pcVar3 + 8);
            pcRam200eb6e4 = pcVar3;
          }
          if (iVar7 == 6) break;
          pcVar3 = (char *)func_0x0c597628(0x200eb6ec);
          if (pcVar3 == (char *)0x0) goto LAB_0c90e87a;
        }
        cRam200eb6e8 = '\x01';
        pcVar3 = (char *)func_0x0c597628(0x200eb6ec);
      }
LAB_0c90e87a:
      pcVar3 = (char *)func_0x0c597308(0x200eb6ec);
      if (pcVar3 == (char *)0x0) {
        unaff_r7[-0x20] = 0x2ce06524;
        unaff_r7[-0x1f] = 0;
        FUN_0ca4ef40(6,0,0x2ccd9dec,0x2ccd9a68);
      }
      else {
        uVar9 = 0;
        do {
          while (((*pcVar3 != '\0' || (iVar7 = *(int *)(pcVar3 + 8), iVar7 == 0xc)) ||
                 (*(int *)(pcVar3 + 0x34) == 0))) {
LAB_0c90e898:
            pcVar3 = (char *)func_0x0c597628(0x200eb6ec,pcVar3);
            if (pcVar3 == (char *)0x0) goto LAB_0c90e8ce;
          }
          if (iVar7 != 4) {
            if ((iVar7 != 7) || (cRam200eb6e8 == '\0')) goto LAB_0c90e896;
            goto LAB_0c90e898;
          }
          if (pcRam200eb6e4 == pcVar3) {
LAB_0c90e896:
            uVar9 = uVar9 + 1;
            goto LAB_0c90e898;
          }
          pcVar3 = (char *)func_0x0c597628(0x200eb6ec,pcVar3);
        } while (pcVar3 != (char *)0x0);
LAB_0c90e8ce:
        unaff_r7[-0x20] = 0x2ce06524;
        unaff_r7[-0x1f] = uVar9;
        FUN_0ca4ef40(6,0,0x2ccd9dec,0x2ccd9a68);
        if (1 < uVar9) {
          pcVar3 = (char *)func_0x0c597308(0x200eb6ec);
          while( true ) {
            if (pcVar3 == (char *)0x0) {
              unaff_r7[-0x20] = 0x2ce06524;
              FUN_0ca4ef40(6,0,0x2ccd9e3c,0x2ccd9a68);
              return;
            }
            if ((*pcVar3 == '\0') && (*(int *)(pcVar3 + 8) != 0xc)) break;
            pcVar3 = (char *)func_0x0c597628(0x200eb6ec,pcVar3);
          }
          if ((iRam200eb6c4 != 0) &&
             ((*(int *)(iRam200eb6c4 + 0x34) != 0 &&
              (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)))) {
            func_0x0c596038();
          }
          pcRam200eb6dc = pcVar3;
          func_0x0c595d30(puVar1);
          *puVar1 = pcVar3;
          unaff_r7[-0x14] = 0;
          unaff_r7[-0x11] = 0x5dc;
          unaff_r7[-0x1a] = 0xc90d6e9;
          unaff_r7[-0x13] = 0xcf000000;
          unaff_r7[-0x12] = 0x44bb8000;
          unaff_r7[-0x1d] = 0xc90e5e5;
          func_0x0c597680(puVar1);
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
          unaff_r7[5] = unaff_r7[5];
          unaff_r7[4] = unaff_r7[3];
          unaff_r7[3] = unaff_r7[2];
          unaff_r7[2] = unaff_r7[1];
          unaff_r7[1] = *unaff_r7;
          iVar7 = FUN_0c8fcb78();
          uVar11 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
          if ((iVar7 == 0) &&
             (uVar11 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02'
             )) {
            if (cRam2ccd9c9c != '\0') {
              unaff_r7[-4] = 0x2ce005fc;
              unaff_r7[-3] = 0x2ccd9c9c;
              FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978);
            }
            uRam20117b73 = 1;
            FUN_0ca4ee20(0x20117cc4,0x2ccd9c9c,0x21);
            uRam20117ce4 = 0;
            uRam20117ce8 = FUN_0c8facbc();
            uVar11 = FUN_0c8fad24();
            iRam20117be0 = uRam201179d8 + (uint)uVar11;
            iRam20117be4 = (int)((ulonglong)uVar11 >> 0x20) +
                           ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar11);
            iVar7 = FUN_0c278a10(0x20117be8);
            uVar11 = uRam20117ce8;
            if (iVar7 == 0) {
              iRam201179e4 = iRam201179e4 + 1;
              unaff_r7[-3] = 0x2ccccc8c;
              unaff_r7[-2] = iRam201179e4;
              unaff_r7[-4] = 0x2ce00878;
              cVar2 = cRam20117d59;
              FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
              if (iRam201179e4 == 1) {
                FUN_0c8d6d14(cVar2,2,uRam20117aa0);
              }
              FUN_0c2789f0(uRam20117810);
              uVar9 = uRam201179d8;
              *(undefined8 *)(unaff_r7 + -4) = 0;
              FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uVar9,(int)uVar9 >> 0x1f);
              return;
            }
          }
          uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar11 >> 0x20);
          uRam20117ce8._0_4_ = (undefined4)uVar11;
          return;
        }
      }
      unaff_r7[-0x20] = 0x2ce06524;
      FUN_0ca4ef40(6,0,0x2ccd9e10,0x2ccd9a68);
      unaff_r7[5] = unaff_r7[5];
      unaff_r7[4] = unaff_r7[3];
      unaff_r7[3] = unaff_r7[2];
      unaff_r7[2] = unaff_r7[1];
      unaff_r7[1] = *unaff_r7;
      *(undefined8 *)(unaff_r7 + -1) = unaff_d8;
      iVar7 = func_0x0c595b18(0x200eb6ec);
      if (iVar7 == 1) {
        for (iVar7 = func_0x0c597308(0x200eb6ec); iVar7 != 0;
            iVar7 = func_0x0c597628(0x200eb6ec,iVar7)) {
          if (*(int *)(iVar7 + 4) == 2) {
            if (((iRam200eb6c4 != 0) && (*(int *)(iRam200eb6c4 + 0x34) != 0)) &&
               (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)) {
              func_0x0c596038();
            }
            iRam200eb6c4 = iVar7;
            if (*(int *)(iVar7 + 0x34) != 0) {
              func_0x0c596708(*(int *)(iVar7 + 0x34),0xff,0);
              if ((*(int *)(iVar7 + 0x34) != 0) &&
                 (func_0x0c5964b8(*(int *)(iVar7 + 0x34),1), iRam200eb6b8 != 0)) {
                func_0x0c596038();
              }
            }
            unaff_r7[-0x22] = 0x2ce06504;
            FUN_0ca4ef40(6,0,0x2ccd9bcc,0x2ccd9a68);
            iVar4 = *(int *)(iVar7 + 0x34);
            uRam200eb6d0 = 0;
            if (iVar4 == 0) {
              unaff_r7[-0x22] = 0x2ce064e8;
              unaff_r7[-0x21] = 0x2ccd9bf0;
              FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68);
              return;
            }
            if (iRam200eb6c8 != 0) {
              func_0x0c596ec8(iRam200eb6c8);
              iVar4 = *(int *)(iVar7 + 0x34);
              iRam200eb6c8 = 0;
            }
            func_0x0c5970e8(iVar4,0xffffffb0);
            iVar4 = *(int *)(iVar7 + 0x34);
            if (iVar4 != 0) {
              func_0x0c5964b8(iVar4,1);
              if (iRam200eb6b8 != 0) {
                func_0x0c596038();
              }
              iVar4 = *(int *)(iVar7 + 0x34);
            }
            func_0x0c596708(iVar4,0xff,0);
            func_0x0c595d30(unaff_r7 + -0x20);
            unaff_r7[-0x20] = *(undefined4 *)(iVar7 + 0x34);
            unaff_r7[-0x13] = 60000;
            unaff_r7[-0x18] = 0xc38ee7d;
            FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f800000,unaff_r7 + -0x20);
            unaff_r7[-0x14] = 0;
            unaff_r7[-0x16] = 0xc2a00000;
            unaff_r7[-0x15] = 0xcf000000;
            unaff_r7[-0x1f] = &UNK_0c90d85d;
            unaff_r7[-0x1c] = 0xc90d79d;
            func_0x0c597680(unaff_r7 + -0x20);
            return;
          }
        }
        unaff_r7[-0x22] = 0x2ce06504;
        FUN_0ca4ef40(6,0,0x2ccd9bb0,0x2ccd9a68);
      }
      else {
        uVar6 = func_0x0c595b18();
        unaff_r7[-0x22] = 0x2ce06504;
        unaff_r7[-0x21] = uVar6;
        FUN_0ca4ef40(6,0,0x2ccd9b8c,0x2ccd9a68);
      }
      return;
    }
    if (param_2 == 0) {
      if (iRam200eb6c8 == 0) {
        return;
      }
      func_0x0c596ec8();
      iRam200eb6c8 = 0;
      return;
    }
  }
  else if (param_2 == 0) {
    if (iRam200eb6c8 != 0) {
      unaff_r7[1] = 0;
      func_0x0c596ec8();
      iRam200eb6c8 = unaff_r7[1];
    }
    if (unaff_r4 != 2) {
      return;
    }
    uVar6 = unaff_r7[2];
    uVar8 = unaff_r7[3];
    uVar10 = unaff_r7[4];
    unaff_r7[5] = unaff_r7[5];
    unaff_r7[4] = unaff_r8;
    unaff_r7[3] = uVar10;
    unaff_r7[2] = unaff_r6;
    unaff_r7[1] = uVar8;
    *unaff_r7 = uVar6;
    iVar7 = func_0x0c597308();
    do {
      if (iVar7 == 0) {
        return;
      }
      iVar4 = *(int *)(iVar7 + 4);
      if (iRam200eb704 == iVar4) {
        iVar4 = 0;
LAB_0c911ec0:
        iVar4 = iVar4 * 0x20;
        if (*(int *)(iVar4 + 0x200eb718) == 0 && *(int *)(iVar4 + 0x200eb71c) == 0) {
          if (*(int *)(iVar4 + 0x200eb710) == 0 && *(int *)(iVar4 + 0x200eb714) == 0) {
            *(undefined4 *)(iVar4 + 0x200eb708) = 0;
          }
          else {
            iVar5 = FUN_0ca4fa14(0);
            *(int *)(iVar4 + 0x200eb708) =
                 *(int *)(iVar4 + 0x200eb708) + (iVar5 - *(int *)(iVar4 + 0x200eb710));
          }
        }
        else {
          iVar5 = FUN_0ca4fa14(0);
          *(int *)(iVar4 + 0x200eb708) =
               *(int *)(iVar4 + 0x200eb708) + (iVar5 - *(int *)(iVar4 + 0x200eb718));
        }
      }
      else {
        if (iVar4 == iRam200eb724) {
          iVar4 = 1;
          goto LAB_0c911ec0;
        }
        if (iVar4 == iRam200eb744) {
          iVar4 = 2;
          goto LAB_0c911ec0;
        }
        if (iVar4 == iRam200eb764) {
          iVar4 = 3;
          goto LAB_0c911ec0;
        }
        if (iVar4 == iRam200eb784) {
          iVar4 = 4;
          goto LAB_0c911ec0;
        }
        if (iVar4 == iRam200eb7a4) {
          iVar4 = 5;
          goto LAB_0c911ec0;
        }
        if (iVar4 == iRam200eb7c4) {
          iVar4 = 6;
          goto LAB_0c911ec0;
        }
        if (iVar4 == iRam200eb7e4) {
          iVar4 = 7;
          goto LAB_0c911ec0;
        }
        if (iVar4 == iRam200eb804) {
          iVar4 = 8;
          goto LAB_0c911ec0;
        }
        if (iVar4 == iRam200eb824) {
          iVar4 = 9;
          goto LAB_0c911ec0;
        }
      }
      iVar7 = func_0x0c597628(0x200eb6ec,iVar7);
    } while( true );
  }
  if ((param_2 == 1) && (iRam200eb6bc != 0)) {
    func_0x0c596cf0();
    func_0x0c597748(iRam200eb6bc);
    iRam200eb6bc = 0;
  }
  return;
}


