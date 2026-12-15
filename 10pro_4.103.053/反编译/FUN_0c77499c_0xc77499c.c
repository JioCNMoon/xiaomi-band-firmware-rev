// FUN_0c77499c @ 0xc77499c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c77391e) */
/* WARNING: Removing unreachable block (ram,0x0c77392a) */
/* WARNING: Removing unreachable block (ram,0x0c7738ec) */
/* WARNING: Removing unreachable block (ram,0x0c7738f4) */
/* WARNING: Removing unreachable block (ram,0x0c7738f8) */
/* WARNING: Removing unreachable block (ram,0x0c773904) */
/* WARNING: Removing unreachable block (ram,0x0c77390c) */
/* WARNING: Removing unreachable block (ram,0x0c773912) */
/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c77499c(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  undefined1 *puVar16;
  char *pcVar17;
  undefined1 *puVar18;
  undefined8 uVar19;
  undefined8 unaff_d8;
  undefined8 uVar20;
  uint uStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  
  FUN_0ca4ef40(6,0,0x2cc8e420,0x2cca1904,0x2cddcd70,param_2);
  uStack_58 = FUN_0c76ba24(8);
  uStack_54 = FUN_0c76ba24(1);
  uStack_54 = uStack_54 & 0xff;
  uVar6 = FUN_0c76ba24(2);
  uVar20 = FUN_0c76ba24(3);
  iVar10 = func_0x0c596e18(&uStack_50,0,0x28);
  uVar9 = uStack_2c;
  uVar19 = uStack_50;
  uStack_50 = CONCAT71(uStack_50._1_7_,uVar6);
  uVar2 = uStack_50;
  uStack_50._4_4_ = SUB84(uVar19,4);
  uVar3 = uStack_50._4_4_;
  uStack_2c = (uint)unaff_d8;
  uStack_28 = (uint)((ulonglong)unaff_d8 >> 0x20);
  uStack_50 = uVar2;
  uStack_48 = uVar20;
  if (param_1 == 6) {
    if (param_2 == 0) {
      puVar18 = (undefined1 *)0x200e3428;
      puVar16 = (undefined1 *)0x200e3428;
      do {
        iVar10 = FUN_0c773878(*puVar16);
        if (iVar10 != 0) {
          iVar10 = *(int *)(puVar16 + 4);
          goto LAB_0c76cfa8;
        }
        puVar16 = puVar16 + 0x40;
      } while (puVar16 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
      iVar10 = 0;
LAB_0c76cfa8:
      puVar16 = (undefined1 *)0x200e3428;
      do {
        iVar8 = FUN_0c773878(*puVar16);
        if (iVar8 != 0) {
          uVar9 = (uint)(byte)puVar16[1];
          goto LAB_0c76cfd2;
        }
        puVar16 = puVar16 + 0x40;
      } while (puVar16 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
      uVar9 = 0;
LAB_0c76cfd2:
      puVar16 = (undefined1 *)0x200e3428;
      uVar14 = uVar9;
      do {
        iVar8 = FUN_0c773878(*puVar16);
        if (iVar8 != 0) {
          uVar6 = (undefined1)(((uint)*(ushort *)(puVar16 + 0x18) << 0x16) >> 0x18);
          goto LAB_0c76cffe;
        }
        puVar16 = puVar16 + 0x40;
      } while (puVar16 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
      uVar6 = 0;
LAB_0c76cffe:
      puVar16 = (undefined1 *)0x200e3428;
      do {
        iVar8 = FUN_0c773878(*puVar16);
        if (iVar8 != 0) {
          uVar19 = *(undefined8 *)(puVar16 + 0x30);
          goto LAB_0c76d03c;
        }
        puVar16 = puVar16 + 0x40;
      } while (puVar16 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
      uVar19 = 0;
LAB_0c76d03c:
      func_0x0c596e18(&uStack_58,0,0x28);
      uStack_58 = CONCAT31(uStack_58._1_3_,uVar6);
      uStack_50 = uVar19;
      if (iVar10 == 0) {
        iVar10 = FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc49c);
      }
      else {
        puVar16 = (undefined1 *)0x200e3428;
        do {
          iVar8 = FUN_0c773878(*puVar16);
          if (iVar8 != 0) {
            if ((*(ushort *)(puVar16 + 8) - 2 < 2) ||
               ((*(ushort *)(puVar16 + 8) & 0xfffffffd) == 0x81)) goto LAB_0c76d0bc;
            goto LAB_0c76d07a;
          }
          puVar16 = puVar16 + 0x40;
        } while (puVar16 != (undefined1 *)0x200e3568);
        FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76d07a:
        pcVar17 = (char *)0x200e3428;
        do {
          iVar8 = FUN_0c773878(*pcVar17);
          if (iVar8 != 0) {
            if (*pcVar17 == '\x03') {
              iVar10 = FUN_0ca4ef40(4,0,0x2cc8c49c,0x2cca1904,0x2cddc49c);
              return iVar10;
            }
            goto LAB_0c76d130;
          }
          pcVar17 = pcVar17 + 0x40;
        } while (pcVar17 != (char *)0x200e3568);
        FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d130:
        FUN_0c773898(iVar10,uVar9,2);
        FUN_0c76c528(2,iVar10,uStack_58,uStack_54,(undefined4)uStack_50,uStack_50._4_4_,
                     (undefined4)uStack_48,uStack_48._4_4_,uStack_40,uStack_3c,uStack_38,uStack_34,
                     uVar9);
        do {
          iVar10 = FUN_0c773878(*puVar18);
          if (iVar10 != 0) {
            iVar8 = *(int *)(puVar18 + 0x20) + 1;
            goto LAB_0c76d18c;
          }
          puVar18 = puVar18 + 0x40;
        } while (puVar18 != (undefined1 *)0x200e3568);
        iVar10 = FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0x10);
        iVar8 = 1;
LAB_0c76d18c:
        if (4 < uVar9) {
          iVar10 = FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,uVar14);
          return iVar10;
        }
        if (bRam200e3429 == uVar9) {
          iVar7 = 0x200e3428;
        }
        else if (bRam200e3469 == uVar9) {
          iVar7 = 0x200e3468;
        }
        else if (bRam200e34a9 == uVar9) {
          iVar7 = 0x200e34a8;
        }
        else if (bRam200e34e9 == uVar9) {
          iVar7 = 0x200e34e8;
        }
        else {
          if (bRam200e3529 != uVar9) {
            uRam00000020 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc76d204);
            (*pcVar1)();
          }
          iVar7 = 0x200e3528;
        }
        *(int *)(iVar7 + 0x20) = iVar8;
      }
      return iVar10;
    }
    uVar4 = (undefined4)uStack_50;
    iVar10 = FUN_0c76c528(3,uStack_58,uVar4,uVar3,uVar20,uStack_40,uStack_3c,uStack_38,uStack_34,
                          uStack_30,uVar9,uStack_54);
  }
  else {
    if (param_1 == 7) {
      if (param_2 != 0) {
        uVar4 = (undefined4)uStack_50;
        iVar10 = FUN_0c76c528(2,uStack_58,uVar4,uVar3,uVar20,uStack_40,uStack_3c,uStack_38,uStack_34
                              ,uStack_30,uVar9,uStack_54);
        return iVar10;
      }
      pcVar17 = (char *)0x200e3428;
      puVar16 = (undefined1 *)0x200e3428;
      uStack_28 = uStack_2c;
      do {
        uStack_2c = uVar9;
        iVar10 = FUN_0c773878(*puVar16);
        if (iVar10 != 0) {
          iVar10 = *(int *)(puVar16 + 4);
          goto LAB_0c76d45e;
        }
        puVar16 = puVar16 + 0x40;
        uVar9 = uStack_2c;
      } while (puVar16 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
      iVar10 = 0;
LAB_0c76d45e:
      puVar16 = (undefined1 *)0x200e3428;
      do {
        iVar8 = FUN_0c773878(*puVar16);
        if (iVar8 != 0) {
          uVar9 = (uint)(byte)puVar16[1];
          goto LAB_0c76d48a;
        }
        puVar16 = puVar16 + 0x40;
      } while (puVar16 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
      uVar9 = 0;
LAB_0c76d48a:
      puVar16 = (undefined1 *)0x200e3428;
      do {
        iVar8 = FUN_0c773878(*puVar16);
        if (iVar8 != 0) {
          uVar6 = (undefined1)(((uint)*(ushort *)(puVar16 + 0x18) << 0x16) >> 0x18);
          goto LAB_0c76d4ba;
        }
        puVar16 = puVar16 + 0x40;
      } while (puVar16 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
      uVar6 = 0;
LAB_0c76d4ba:
      puVar16 = (undefined1 *)0x200e3428;
      do {
        iVar8 = FUN_0c773878(*puVar16);
        if (iVar8 != 0) {
          uVar19 = *(undefined8 *)(puVar16 + 0x30);
          goto LAB_0c76d4e8;
        }
        puVar16 = puVar16 + 0x40;
      } while (puVar16 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
      uVar19 = 0;
LAB_0c76d4e8:
      func_0x0c596e18(&uStack_50,0,0x28);
      uStack_50 = CONCAT71(uStack_50._1_7_,uVar6);
      uStack_48 = uVar19;
      if (iVar10 == 0) {
        iVar10 = FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc458);
        return iVar10;
      }
      do {
        iVar8 = FUN_0c773878(*pcVar17);
        if (iVar8 != 0) {
          if (*pcVar17 == '\x02') {
            iVar10 = FUN_0ca4ef40(4,0,0x2cc8c4e0,0x2cca1904,0x2cddc458);
            return iVar10;
          }
          goto LAB_0c76d524;
        }
        pcVar17 = pcVar17 + 0x40;
      } while (pcVar17 != (char *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d524:
      uStack_58 = uVar9;
      FUN_0c76c528(3,iVar10,(undefined4)uStack_50,uStack_50._4_4_,(undefined4)uStack_48,
                   uStack_48._4_4_,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c);
      if (uVar9 == 2) {
        return iVar10;
      }
      if (iVar10 == 0x32b) {
        return 0x32b;
      }
      cVar5 = FUN_0c76ba24(2);
      if ((byte)(cVar5 - 1U) < 10) {
        FUN_0c76ba24(2);
      }
      else {
        FUN_0c76ba24(2);
      }
      uVar9 = FUN_0c76a8b0(1,3);
      FUN_0c79d984();
      if ((iRam2010e0bc != 0) && (*(uint *)(iRam2010e0bc + 4) != 0)) {
        uVar14 = 0;
        do {
          iVar8 = iRam2010e0bc + 8 + uVar14 * 8;
          iVar10 = uVar14 * 8;
          uVar14 = uVar14 + 1 & 0xff;
          if (uVar9 == ((uint)*(byte *)(iVar8 + 1) << 8 |
                        (uint)*(byte *)(iRam2010e0bc + 8 + iVar10) << 0x10 |
                       (uint)*(byte *)(iVar8 + 2))) {
            iVar10 = *(int *)(iVar8 + 4);
            if (iVar10 != 0) {
              iVar7 = func_0x0c5975d8(iVar10);
              iVar8 = (int)&uStack_28 - (iVar7 + 8U & 0xfffffff8);
              func_0x0c596e18(iVar8,0,iVar7 + 1);
              FUN_0ca46ac0(iVar8,iVar7 + 1,iVar10);
              iVar10 = FUN_0c793d9c(0x2cc8c294,0x2cc8c294,iVar8,0);
              return iVar10;
            }
            break;
          }
        } while (uVar14 < *(uint *)(iRam2010e0bc + 4));
      }
      uStack_30 = 0x2cddc1e8;
      uStack_2c = uVar9;
      iVar10 = FUN_0ca4ef40(3,0,0x2cc8c268,0x2cca1904);
      return iVar10;
    }
    if (param_1 == 5) {
      if (param_2 == 0) {
        uStack_2c = uVar9;
        if (*(char *)(param_3 + 8) != '\0') {
          FUN_0c7733b8(param_3 + 0x10);
        }
        uVar19 = uStack_50;
        uStack_50 = CONCAT71(uStack_50._1_7_,*(undefined1 *)(param_3 + 0x48));
        uVar2 = uStack_50;
        uStack_48 = *(undefined8 *)(param_3 + 0x50);
        if (*(short *)(param_3 + 0x10) != 0) {
          uStack_50._4_4_ = SUB84(uVar19,4);
          uVar3 = uStack_50._4_4_;
          uVar4 = (undefined4)uStack_50;
          uStack_50 = uVar2;
          FUN_0c76cd38(*(short *)(param_3 + 0x10),uStack_34,uVar4,uVar3,
                       *(undefined4 *)(param_3 + 0x50),*(undefined4 *)(param_3 + 0x54),uStack_40,
                       uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c,4);
          piVar11 = (int *)(**(code **)(iRam200eb21c + 0xb4))(0x2cc6a5f0,0x2cc6b3a8,0);
          if (piVar11 == (int *)0x0) {
            return 0;
          }
          do {
            iVar10 = piVar11[3];
            piVar15 = (int *)*piVar11;
            if (-1 < iVar10 << 0x17) {
              if (piVar11[2] != 0) {
                FUN_0c1feff0();
                iVar10 = piVar11[3];
                if (iVar10 << 0x17 < 0) goto LAB_0c1ff01c;
              }
              if (piVar11[4] != 0) {
                (*pcRam200d2c80)();
                iVar10 = piVar11[3];
              }
            }
LAB_0c1ff01c:
            if ((-1 < iVar10 << 0x16) && (piVar11[10] != 0)) {
              (*pcRam200d2c80)();
            }
            iVar10 = (*pcRam200d2c80)(piVar11);
            piVar11 = piVar15;
            if (piVar15 == (int *)0x0) {
              return iVar10;
            }
          } while( true );
        }
        FUN_0ca4ef40(4,0,0x2cc8e440,0x2cca1904,0x2cddcd70);
      }
      else {
        uVar4 = (undefined4)uStack_50;
        FUN_0c76c528(0x10,0,uVar4,uVar3,uVar20,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,
                     uVar9,4);
      }
      puVar12 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar12 == (undefined4 *)0x0) {
        iVar10 = -1;
      }
      else {
        *puVar12 = 0xf0018;
        puVar12[1] = param_2;
        puVar12[2] = 0;
        puVar13 = (undefined4 *)FUN_0ca57fd4(0xc);
        cVar5 = cRam20118b18;
        if (puVar13 != (undefined4 *)0x0) {
          puVar13[1] = puRam200eb418;
          puVar13[2] = puVar12;
          *puVar13 = 0x200eb414;
          *puRam200eb418 = puVar13;
          puRam200eb418 = puVar13;
          if (cVar5 == '\0') {
            cRam20118b18 = '\x01';
            FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
          }
          FUN_0c27ea2c(0x20118ad4);
          return 0;
        }
        FUN_0ca57f88(puVar12);
        iVar10 = -2;
      }
      return iVar10;
    }
  }
  return iVar10;
  while (puVar18 = puVar18 + 0x40, puVar18 != (undefined1 *)0x200e3568) {
LAB_0c76d0bc:
    iVar10 = FUN_0c773878(*puVar18);
    if (iVar10 != 0) goto LAB_0c76d10a;
  }
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76d10a:
  iVar10 = FUN_0ca4ef40(4,0,0x2cc8c468,0x2cca1904,0x2cddc49c);
  return iVar10;
}


