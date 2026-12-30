// FUN_0c0a363c @ 0xc0a363c  (thumb)

int FUN_0c0a363c(undefined4 param_1,int param_2)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  
  if (*(char *)(param_2 + 0x10) != '\x01') {
    if (*(char *)(param_2 + 0x10) != '\0') {
LAB_0c0a3796:
      piVar11 = *(int **)(param_2 + 0x48);
      goto LAB_0c0a3798;
    }
    iVar10 = *(int *)(param_2 + 0xc);
    if (*(int *)(iVar10 + 0x10) == 0) {
      return 0;
    }
    if ((int)((uint)*(ushort *)(param_2 + 0x22) << 0x1c) < 0) {
      iVar3 = FUN_0c0a3204(param_2);
      uVar8 = 0;
LAB_0c0a368a:
      if (iVar3 == 1) goto LAB_0c0a37d8;
    }
    else {
      iVar9 = *(int *)(param_2 + 0x48);
      if (*(byte *)(iVar10 + 1) - 7 < 4) {
        if (iVar9 == 0) {
          iVar10 = FUN_0c0adabc(0x44);
          if (iVar10 == 0) {
LAB_0c0a38fe:
            FUN_0c0a9fa0(3,0x2cb380cc,0x220,0x2cce4fa8,0x2cb38174);
            return 0;
          }
          *(int *)(param_2 + 0x48) = iVar10;
        }
        uVar8 = (ushort)*(byte *)(param_2 + 7);
        uVar2 = uVar8;
        if (uVar8 == 0) {
LAB_0c0a37b2:
          uVar8 = uVar2;
          iVar3 = FUN_0c0a2954(param_2);
        }
        else {
          iVar3 = FUN_0c0a300c();
        }
        goto LAB_0c0a368a;
      }
      if (*(byte *)(iVar10 + 1) - 0xb < 4) {
        if (iVar9 == 0) {
          iVar10 = FUN_0c0adabc(0x44);
          if (iVar10 == 0) goto LAB_0c0a38fe;
          *(int *)(param_2 + 0x48) = iVar10;
        }
        iVar3 = FUN_0c0a278c(param_2);
        uVar8 = 0;
        goto LAB_0c0a368a;
      }
      if (iVar9 == 0) {
        iVar9 = FUN_0c0adabc(0x44);
        if (iVar9 == 0) {
          FUN_0c0a9fa0(3,0x2cb380cc,0x220,0x2cce4fa8,0x2cb38174);
        }
        else {
          *(int *)(param_2 + 0x48) = iVar9;
        }
      }
      iVar12 = iVar10;
      if ((int)((uint)*(ushort *)(iVar10 + 2) << 0x1b) < 0) {
LAB_0c0a37c8:
        *(int *)(param_2 + 0x2c) = iVar12;
        if (*(short *)(iVar12 + 8) == 0) {
          uVar8 = 1;
          *(undefined2 *)(iVar12 + 8) = *(undefined2 *)(param_2 + 0x28);
          goto LAB_0c0a37d8;
        }
        uVar8 = 1;
        goto LAB_0c0a37de;
      }
      uVar7 = (uint)*(ushort *)(iVar10 + 8);
      iVar12 = iVar9 + 0x24;
      if (uVar7 == 0) {
        uVar8 = *(ushort *)(iVar10 + 4);
        iVar3 = FUN_0c0a9518(*(undefined1 *)(iVar10 + 1));
        uVar7 = (int)((uint)uVar8 * iVar3 + 7) >> 3;
      }
      iVar3 = FUN_0c07e9c4(iVar12,*(undefined2 *)(iVar10 + 4),*(undefined2 *)(iVar10 + 6),
                           *(undefined1 *)(iVar10 + 1),uVar7,*(undefined4 *)(iVar10 + 0x10),
                           *(undefined4 *)(iVar10 + 0xc));
      if (iVar3 == 1) {
        *(undefined2 *)(iVar9 + 0x26) = *(undefined2 *)(iVar10 + 2);
        goto LAB_0c0a37c8;
      }
    }
    piVar11 = *(int **)(param_2 + 0x48);
LAB_0c0a3694:
    if (piVar11 != (int *)0x0) {
      if (*piVar11 != 0) {
        FZh();
        FUN_0c0adae4(*piVar11);
      }
      if (piVar11[7] != 0) {
        FUN_0c07ee04();
      }
      if (piVar11[8] != 0) {
        FUN_0c07ee04();
      }
      FUN_0c0adae4(piVar11[1]);
      FUN_0c0adae4(piVar11);
      *(undefined4 *)(param_2 + 0x48) = 0;
      return iVar3;
    }
    return iVar3;
  }
  piVar11 = *(int **)(param_2 + 0x48);
  if ((piVar11 == (int *)0x0) && (piVar11 = (int *)FUN_0c0adabc(0x44), piVar11 == (int *)0x0))
  goto LAB_0c0a38fe;
  *(int **)(param_2 + 0x48) = piVar11;
  iVar10 = FUN_0c0adaa8(0xc);
  if (iVar10 != 0) {
    iVar3 = FUN_0c0a9624(iVar10,*(undefined4 *)(param_2 + 0xc),2);
    if (iVar3 != 0) {
      FUN_0c0a9fa0(2,0x2cb380cc,0xd0,0x2cce5024,0x2cb38434,iVar3);
      FUN_0c0adae4(iVar10);
      piVar11 = *(int **)(param_2 + 0x48);
      goto joined_r0x0c0a39b6;
    }
    *piVar11 = iVar10;
    uVar7 = (uint)*(byte *)(param_2 + 0x21);
    uVar8 = *(ushort *)(param_2 + 0x22) & 8;
    if ((*(ushort *)(param_2 + 0x22) & 8) != 0) {
      iVar3 = FUN_0c0a3204(param_2);
      uVar8 = 0;
      goto LAB_0c0a368a;
    }
    if (uVar7 - 7 < 4) {
      uVar2 = (ushort)*(byte *)(param_2 + 7);
      if (*(byte *)(param_2 + 7) == 0) goto LAB_0c0a37b2;
      iVar3 = FUN_0c0a300c(param_2);
      goto LAB_0c0a368a;
    }
    if (uVar7 - 0xb < 4) {
      iVar3 = FUN_0c0a278c(param_2);
      goto LAB_0c0a368a;
    }
    piVar11 = *(int **)(param_2 + 0x48);
    if (3 < uVar7 - 0xf) {
      if (uVar7 == 0x14) {
        uVar5 = (uint)*(ushort *)(param_2 + 0x28);
        uVar6 = (uint)*(ushort *)(param_2 + 0x26);
        iVar10 = *piVar11;
        iVar3 = uVar6 * uVar5 + uVar6 * (*(ushort *)(param_2 + 0x28) >> 1);
        goto LAB_0c0a3736;
      }
      if (uVar7 == 0x13) goto LAB_0c0a372c;
LAB_0c0a3798:
      iVar3 = 0;
      goto LAB_0c0a3694;
    }
LAB_0c0a372c:
    uVar5 = (uint)*(ushort *)(param_2 + 0x28);
    uVar6 = (uint)*(ushort *)(param_2 + 0x26);
    iVar10 = *piVar11;
    iVar3 = uVar6 * uVar5;
LAB_0c0a3736:
    iVar9 = FUN_0c07eba4(0x20103274,*(undefined2 *)(param_2 + 0x24),uVar6,uVar7,uVar5);
    if (iVar9 == 0) {
      FUN_0c0a9fa0(3,0x2cb380cc,0x328,0x2cce5018,0x2cb3844c);
      piVar11 = *(int **)(param_2 + 0x48);
      goto LAB_0c0a3798;
    }
    uVar13 = *(undefined4 *)(iVar9 + 0x10);
    uVar4 = FUN_0c083584(param_2 + 0x20);
    iStack_40 = 0;
    iVar12 = jSE(iVar10,uVar4);
    if (((iVar12 != 0) || (iVar12 = FUN_0c0a97b8(iVar10,uVar13,iVar3,&iStack_40), iVar12 != 0)) ||
       (iVar3 != iStack_40)) {
      FUN_0c0a9fa0(2,0x2cb380cc,0x331,0x2cce5018,0x2cb38468,iVar12);
      FUN_0c07ee04(iVar9);
      goto LAB_0c0a3796;
    }
    *(int *)(param_2 + 0x2c) = iVar9;
    piVar11[7] = iVar9;
    uVar8 = 0;
LAB_0c0a37d8:
    iVar12 = *(int *)(param_2 + 0x2c);
    if (iVar12 == 0) {
      return 1;
    }
LAB_0c0a37de:
    uVar7 = (uint)*(ushort *)(param_2 + 0x22);
    if ((int)(uVar7 << 0x1f) < 0) {
      *(ushort *)(iVar12 + 2) = *(ushort *)(iVar12 + 2) | 1;
      uVar7 = (uint)*(ushort *)(param_2 + 0x22);
    }
    if ((int)(uVar7 << 0x17) < 0) {
      *(ushort *)(iVar12 + 2) = *(ushort *)(iVar12 + 2) | 0x100;
    }
    iVar10 = FUN_0c0839f0(param_2,iVar12);
    if (iVar10 != 0) {
      if (iVar10 == iVar12) {
        *(int *)(param_2 + 0x2c) = iVar12;
        if (0xff < *(ushort *)(param_2 + 0x22)) {
          *(ushort *)(iVar12 + 2) = *(ushort *)(param_2 + 0x22) & 0xff00 | *(ushort *)(iVar12 + 2);
        }
        if (uVar8 != 0) {
          if (*(char *)(param_2 + 8) != '\0') {
            *(undefined1 *)(param_2 + 8) = 0;
            return 1;
          }
          return 1;
        }
      }
      else {
        piVar11 = *(int **)(param_2 + 0x48);
        if (piVar11 != (int *)0x0) {
          if (*piVar11 != 0) {
            FZh();
            FUN_0c0adae4(*piVar11);
          }
          if (piVar11[7] != 0) {
            FUN_0c07ee04();
          }
          if (piVar11[8] != 0) {
            FUN_0c07ee04();
          }
          FUN_0c0adae4(piVar11[1]);
          FUN_0c0adae4(piVar11);
          *(undefined4 *)(param_2 + 0x48) = 0;
        }
        iVar3 = FUN_0c0adabc(0x44);
        if (iVar3 == 0) {
          FUN_0c0a9fa0(3,0x2cb380cc,0x220,0x2cce4fa8,0x2cb38174);
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc0a3aa8);
          iRam0000001c = iVar10;
          (*pcVar1)();
        }
        *(int *)(param_2 + 0x48) = iVar3;
        *(int *)(iVar3 + 0x1c) = iVar10;
        *(int *)(param_2 + 0x2c) = iVar10;
        if (0xff < *(ushort *)(param_2 + 0x22)) {
          *(ushort *)(iVar10 + 2) = *(ushort *)(param_2 + 0x22) & 0xff00 | *(ushort *)(iVar10 + 2);
        }
      }
      if ((*(char *)(param_2 + 6) != '\0') || (iVar10 = disturb_view_repeate_reflush(), iVar10 == 0)
         ) {
        return 1;
      }
      uStack_38 = *(undefined1 *)(param_2 + 0x10);
      uStack_3c = *(undefined4 *)(param_2 + 0xc);
      iStack_40 = *(int *)(*(int *)(param_2 + 0x2c) + 0xc);
      iVar10 = FUN_0c0839ac(param_1,&iStack_40,*(int *)(param_2 + 0x2c),
                            *(undefined4 *)(param_2 + 0x48));
      piVar11 = *(int **)(param_2 + 0x48);
      if (iVar10 != 0) {
        *(int *)(param_2 + 0x44) = iVar10;
        if (piVar11 == (int *)0x0) {
          piVar11 = (int *)FUN_0c0adabc(0x44);
          if (piVar11 == (int *)0x0) {
            FUN_0c0a9fa0(3,0x2cb380cc,0x220,0x2cce4fa8,0x2cb38174);
            iRam0000001c = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc0a3a90);
            (*pcVar1)();
          }
          *(int **)(param_2 + 0x48) = piVar11;
        }
        piVar11[7] = 0;
        return 1;
      }
      goto joined_r0x0c0a39b6;
    }
  }
  piVar11 = *(int **)(param_2 + 0x48);
joined_r0x0c0a39b6:
  if (piVar11 != (int *)0x0) {
    if (*piVar11 != 0) {
      FZh();
      FUN_0c0adae4(*piVar11);
    }
    if (piVar11[7] != 0) {
      FUN_0c07ee04();
    }
    if (piVar11[8] != 0) {
      FUN_0c07ee04();
    }
    FUN_0c0adae4(piVar11[1]);
    FUN_0c0adae4(piVar11);
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  return 0;
}


