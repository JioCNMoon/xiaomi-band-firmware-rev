// FUN_0c770e50 @ 0xc770e50  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c770e50(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined1 uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined1 uVar14;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 in_stack_ffffffd4;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    return 0;
  }
  piVar8 = *(int **)(param_1 + 0x114);
  if ((piVar8 != (int *)0x0) && (*(int *)(param_1 + 0x118) != 0)) {
    FUN_0ca4ef40(6,0,0x2cc8d0f8,0x2cca1904,0x2cddc84c,*piVar8,piVar8[1]);
    iVar4 = FUN_0c925c80();
    if (*(int *)(iVar4 + 0x1c) == *piVar8) {
      iVar4 = piVar8[1];
      func_0x0c596e18(&uStack_40,0,0x28);
      uStack_48 = 0;
      uStack_58 = (undefined4)((ulonglong)in_stack_ffffffd4 >> 0x20);
      iVar4 = FUN_0c76cd38(iVar4,uStack_24,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,
                           (int)in_stack_ffffffd4);
      return iVar4;
    }
    iVar4 = FUN_0c925c80();
    if (*(int *)(iVar4 + 0x24) == *piVar8) {
      puVar12 = (undefined1 *)0x200e3428;
      puVar11 = (undefined1 *)0x200e3428;
      do {
        iVar4 = FUN_0c773878(*puVar11);
        if (iVar4 != 0) {
          iVar4 = *(int *)(puVar11 + 4);
          goto LAB_0c76cfa8;
        }
        puVar11 = puVar11 + 0x40;
      } while (puVar11 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
      iVar4 = 0;
LAB_0c76cfa8:
      puVar11 = (undefined1 *)0x200e3428;
      do {
        iVar2 = FUN_0c773878(*puVar11);
        if (iVar2 != 0) {
          uVar7 = (uint)(byte)puVar11[1];
          goto LAB_0c76cfd2;
        }
        puVar11 = puVar11 + 0x40;
      } while (puVar11 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
      uVar7 = 0;
LAB_0c76cfd2:
      puVar11 = (undefined1 *)0x200e3428;
      uVar13 = uVar7;
      do {
        iVar2 = FUN_0c773878(*puVar11);
        if (iVar2 != 0) {
          uVar9 = (undefined1)(((uint)*(ushort *)(puVar11 + 0x18) << 0x16) >> 0x18);
          goto LAB_0c76cffe;
        }
        puVar11 = puVar11 + 0x40;
      } while (puVar11 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
      uVar9 = 0;
LAB_0c76cffe:
      puVar11 = (undefined1 *)0x200e3428;
      do {
        iVar2 = FUN_0c773878(*puVar11);
        if (iVar2 != 0) {
          uStack_50 = *(undefined8 *)(puVar11 + 0x30);
          goto LAB_0c76d03c;
        }
        puVar11 = puVar11 + 0x40;
      } while (puVar11 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
      uStack_50 = 0;
LAB_0c76d03c:
      func_0x0c596e18(&uStack_58,0,0x28);
      uStack_58 = CONCAT31(uStack_58._1_3_,uVar9);
      if (iVar4 == 0) {
        iVar4 = FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc49c);
      }
      else {
        puVar11 = (undefined1 *)0x200e3428;
        do {
          iVar2 = FUN_0c773878(*puVar11);
          if (iVar2 != 0) {
            if ((*(ushort *)(puVar11 + 8) - 2 < 2) ||
               ((*(ushort *)(puVar11 + 8) & 0xfffffffd) == 0x81)) goto LAB_0c76d0bc;
            goto LAB_0c76d07a;
          }
          puVar11 = puVar11 + 0x40;
        } while (puVar11 != (undefined1 *)0x200e3568);
        FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76d07a:
        pcVar10 = (char *)0x200e3428;
        do {
          iVar2 = FUN_0c773878(*pcVar10);
          if (iVar2 != 0) {
            if (*pcVar10 == '\x03') {
              iVar4 = FUN_0ca4ef40(4,0,0x2cc8c49c,0x2cca1904,0x2cddc49c);
              return iVar4;
            }
            goto LAB_0c76d130;
          }
          pcVar10 = pcVar10 + 0x40;
        } while (pcVar10 != (char *)0x200e3568);
        FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d130:
        FUN_0c773898(iVar4,uVar7,2);
        FUN_0c76c528(2,iVar4,uStack_58,uStack_54,(undefined4)uStack_50,uStack_50._4_4_,uStack_48,
                     uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,uVar7);
        do {
          iVar4 = FUN_0c773878(*puVar12);
          if (iVar4 != 0) {
            iVar2 = *(int *)(puVar12 + 0x20) + 1;
            goto LAB_0c76d18c;
          }
          puVar12 = puVar12 + 0x40;
        } while (puVar12 != (undefined1 *)0x200e3568);
        iVar4 = FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0x10);
        iVar2 = 1;
LAB_0c76d18c:
        if (4 < uVar7) {
          iVar4 = FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,uVar13);
          return iVar4;
        }
        if (bRam200e3429 == uVar7) {
          iVar6 = 0x200e3428;
        }
        else if (bRam200e3469 == uVar7) {
          iVar6 = 0x200e3468;
        }
        else if (bRam200e34a9 == uVar7) {
          iVar6 = 0x200e34a8;
        }
        else if (bRam200e34e9 == uVar7) {
          iVar6 = 0x200e34e8;
        }
        else {
          if (bRam200e3529 != uVar7) {
            uRam00000020 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc76d204);
            (*pcVar1)();
          }
          iVar6 = 0x200e3528;
        }
        *(int *)(iVar6 + 0x20) = iVar2;
      }
      return iVar4;
    }
    iVar4 = FUN_0c925c80();
    if (*(int *)(iVar4 + 0x28) == *piVar8) {
      FUN_0c76d420();
      puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar5 == (undefined4 *)0x0) {
        iVar4 = -1;
      }
      else {
        *puVar5 = 0xf0008;
        puVar5[1] = 0;
        puVar5[2] = 0;
        iVar4 = FUN_0c8f71f0();
        FUN_0ca57f88(puVar5);
      }
      return iVar4;
    }
    param_1 = FUN_0c925c80();
    if (*(int *)(param_1 + 0x20) == *piVar8) {
      puVar12 = (undefined1 *)0x200e3428;
      puVar11 = (undefined1 *)0x200e3428;
      do {
        iVar4 = FUN_0c773878(*puVar11);
        if (iVar4 != 0) {
          iVar4 = *(int *)(puVar11 + 4);
          goto LAB_0c76d8b6;
        }
        puVar11 = puVar11 + 0x40;
      } while (puVar11 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
      iVar4 = 0;
LAB_0c76d8b6:
      puVar11 = (undefined1 *)0x200e3428;
      do {
        iVar2 = FUN_0c773878(*puVar11);
        if (iVar2 != 0) {
          uVar9 = puVar11[1];
          goto LAB_0c76d8e6;
        }
        puVar11 = puVar11 + 0x40;
      } while (puVar11 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
      uVar9 = 0;
LAB_0c76d8e6:
      puVar11 = (undefined1 *)0x200e3428;
      do {
        iVar2 = FUN_0c773878(*puVar11);
        if (iVar2 != 0) {
          uVar14 = (undefined1)(((uint)*(ushort *)(puVar11 + 0x18) << 0x16) >> 0x18);
          goto LAB_0c76d912;
        }
        puVar11 = puVar11 + 0x40;
      } while (puVar11 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
      uVar14 = 0;
LAB_0c76d912:
      puVar11 = (undefined1 *)0x200e3428;
      do {
        iVar2 = FUN_0c773878(*puVar11);
        if (iVar2 != 0) {
          uStack_50 = *(undefined8 *)(puVar11 + 0x30);
          goto LAB_0c76d950;
        }
        puVar11 = puVar11 + 0x40;
      } while (puVar11 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
      uStack_50 = 0;
LAB_0c76d950:
      func_0x0c596e18(&uStack_58,0,0x28);
      uStack_58 = CONCAT31(uStack_58._1_3_,uVar14);
      if (iVar4 == 0) {
        iVar4 = FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc448);
        return iVar4;
      }
      uVar3 = func_0x0c596bc8();
      puVar11 = (undefined1 *)0x200e3428;
      do {
        iVar2 = FUN_0c773878(*puVar11);
        if (iVar2 != 0) {
          iVar2 = -((int)((uint)(byte)puVar11[0x19] << 0x1b) >> 0x1f);
          FUN_0ca4ef40(6,0,0x2cc8c998,0x2cca1904,0x2cddc448,iVar2);
          if (iVar2 != 0) {
            FUN_0c773898(iVar4,uVar9,4);
          }
          goto LAB_0c76d9b8;
        }
        puVar11 = puVar11 + 0x40;
      } while (puVar11 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0x15);
      FUN_0ca4ef40(6,0,0x2cc8c998,0x2cca1904,0x2cddc448,0);
LAB_0c76d9b8:
      puVar11 = (undefined1 *)0x200e3428;
      do {
        iVar2 = FUN_0c773878(*puVar11);
        if (iVar2 != 0) {
          if (-1 < (int)((uint)(byte)puVar11[0x18] << 0x1f)) goto LAB_0c76d9e4;
          puVar11 = (undefined1 *)0x200e3428;
          goto LAB_0c76da70;
        }
        puVar11 = puVar11 + 0x40;
      } while (puVar11 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xd);
      goto LAB_0c76d9e4;
    }
  }
  return param_1;
  while (puVar12 = puVar12 + 0x40, puVar12 != (undefined1 *)0x200e3568) {
LAB_0c76d0bc:
    iVar4 = FUN_0c773878(*puVar12);
    if (iVar4 != 0) goto LAB_0c76d10a;
  }
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76d10a:
  iVar4 = FUN_0ca4ef40(4,0,0x2cc8c468,0x2cca1904,0x2cddc49c);
  return iVar4;
  while (puVar11 = puVar11 + 0x40, puVar11 != (undefined1 *)0x200e3568) {
LAB_0c76da70:
    iVar2 = FUN_0c773878(*puVar11);
    if (iVar2 != 0) {
      uVar7 = (uint)*(ushort *)(puVar11 + 0x14);
      goto LAB_0c76da9e;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xb);
  uVar7 = 0;
LAB_0c76da9e:
  puVar11 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar11);
    if (iVar2 != 0) {
      uVar13 = (uint)*(ushort *)(puVar11 + 0x16);
      goto LAB_0c76dacc;
    }
    puVar11 = puVar11 + 0x40;
  } while (puVar11 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0xc);
  uVar13 = 0;
LAB_0c76dacc:
  do {
    iVar2 = FUN_0c773878(*puVar12);
    if (iVar2 != 0) {
      if (uVar13 != uVar7) goto LAB_0c76d9e4;
      if (*(short *)(puVar12 + 8) != 3) goto LAB_0c76dafa;
      goto LAB_0c76db04;
    }
    puVar12 = puVar12 + 0x40;
  } while (puVar12 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
  if (uVar13 == uVar7) {
LAB_0c76dafa:
    iVar2 = FUN_0c7973a4();
    if (iVar2 != 0) {
LAB_0c76db04:
      FUN_0c796820(0x4e,0,0,0,0);
    }
  }
LAB_0c76d9e4:
  FUN_0c76c528(4,iVar4,uStack_58,uStack_54,(undefined4)uStack_50,uStack_50._4_4_,uStack_48,uStack_44
               ,uStack_40,uStack_3c,uStack_38,uStack_34,uVar9);
  uVar3 = func_0x0c596b50(uVar3);
  iVar4 = FUN_0ca4ef40(6,0,0x2cc8c974,0x2cca1904,0x2cddc448,uVar3);
  return iVar4;
}


