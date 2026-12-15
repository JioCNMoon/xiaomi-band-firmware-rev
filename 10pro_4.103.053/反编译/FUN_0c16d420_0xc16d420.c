// FUN_0c16d420 @ 0xc16d420  (thumb)

int FUN_0c16d420(undefined4 param_1,int param_2)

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
  uint uVar13;
  undefined4 uVar14;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  
  if (*(char *)(param_2 + 0x10) != '\x01') {
    if (*(char *)(param_2 + 0x10) != '\0') {
LAB_0c16d574:
      piVar11 = *(int **)(param_2 + 0x48);
      goto LAB_0c16d576;
    }
    iVar10 = *(int *)(param_2 + 0xc);
    if (*(int *)(iVar10 + 0x10) == 0) {
      return 0;
    }
    if ((int)((uint)*(ushort *)(param_2 + 0x22) << 0x1c) < 0) {
      iVar3 = FUN_0c16d388(param_2);
      uVar8 = 0;
LAB_0c16d46e:
      if (iVar3 == 1) goto LAB_0c16d5b6;
    }
    else {
      iVar9 = *(int *)(param_2 + 0x48);
      if (*(byte *)(iVar10 + 1) - 7 < 4) {
        if (iVar9 == 0) {
          iVar10 = FUN_0c17a2e4(0x44);
          if (iVar10 == 0) {
LAB_0c16d6dc:
            FUN_0c175ce8(3,0x2cbdec60,0x264,0x2cd85cf0,0x2cbded08);
            return 0;
          }
          *(int *)(param_2 + 0x48) = iVar10;
        }
        uVar8 = (ushort)*(byte *)(param_2 + 7);
        uVar2 = uVar8;
        if (uVar8 == 0) {
LAB_0c16d590:
          uVar8 = uVar2;
          iVar3 = FUN_0c16cfc4(param_2);
        }
        else {
          iVar3 = FUN_0c16cd64();
        }
        goto LAB_0c16d46e;
      }
      if (*(byte *)(iVar10 + 1) - 0xb < 3) {
        if (iVar9 == 0) {
          iVar10 = FUN_0c17a2e4(0x44);
          if (iVar10 == 0) goto LAB_0c16d6dc;
          *(int *)(param_2 + 0x48) = iVar10;
        }
        iVar3 = FUN_0c16c7e8(param_2);
        uVar8 = 0;
        goto LAB_0c16d46e;
      }
      if (iVar9 == 0) {
        iVar9 = FUN_0c17a2e4(0x44);
        if (iVar9 == 0) {
          FUN_0c175ce8(3,0x2cbdec60,0x264,0x2cd85cf0,0x2cbded08);
        }
        else {
          *(int *)(param_2 + 0x48) = iVar9;
        }
      }
      iVar12 = iVar10;
      if ((int)((uint)*(ushort *)(iVar10 + 2) << 0x1b) < 0) {
LAB_0c16d5a6:
        *(int *)(param_2 + 0x2c) = iVar12;
        if (*(short *)(iVar12 + 8) == 0) {
          uVar8 = 1;
          *(undefined2 *)(iVar12 + 8) = *(undefined2 *)(param_2 + 0x28);
          goto LAB_0c16d5b6;
        }
        uVar8 = 1;
        goto LAB_0c16d5bc;
      }
      uVar7 = (uint)*(ushort *)(iVar10 + 8);
      iVar12 = iVar9 + 0x24;
      if (uVar7 == 0) {
        uVar8 = *(ushort *)(iVar10 + 4);
        iVar3 = FUN_0c174ca4(*(undefined1 *)(iVar10 + 1));
        uVar7 = (int)((uint)uVar8 * iVar3 + 7) >> 3;
      }
      iVar3 = FUN_0c146714(iVar12,*(undefined2 *)(iVar10 + 4),*(undefined2 *)(iVar10 + 6),
                           *(undefined1 *)(iVar10 + 1),uVar7,*(undefined4 *)(iVar10 + 0x10),
                           *(undefined4 *)(iVar10 + 0xc));
      if (iVar3 == 1) {
        *(undefined2 *)(iVar9 + 0x26) = *(undefined2 *)(iVar10 + 2);
        goto LAB_0c16d5a6;
      }
    }
    piVar11 = *(int **)(param_2 + 0x48);
LAB_0c16d478:
    if (piVar11 != (int *)0x0) {
      if (*piVar11 != 0) {
        FUN_0c174f24();
        FUN_0c17a334(*piVar11);
      }
      if (piVar11[7] != 0) {
        FUN_0c146b58();
      }
      if (piVar11[8] != 0) {
        FUN_0c146b58();
      }
      FUN_0c17a334(piVar11[1]);
      FUN_0c17a334(piVar11);
      *(undefined4 *)(param_2 + 0x48) = 0;
      return iVar3;
    }
    return iVar3;
  }
  piVar11 = *(int **)(param_2 + 0x48);
  if ((piVar11 == (int *)0x0) && (piVar11 = (int *)FUN_0c17a2e4(0x44), piVar11 == (int *)0x0))
  goto LAB_0c16d6dc;
  *(int **)(param_2 + 0x48) = piVar11;
  iVar10 = FUN_0c17a2c4(0xc);
  if (iVar10 != 0) {
    iVar3 = FUN_0c174da0(iVar10,*(undefined4 *)(param_2 + 0xc),2);
    if (iVar3 != 0) {
      FUN_0c175ce8(2,0x2cbdec60,0xd4,0x2cd85d7c,0x2cbdefa0,iVar3);
      FUN_0c17a334(iVar10);
      piVar11 = *(int **)(param_2 + 0x48);
      goto joined_r0x0c16d78c;
    }
    *piVar11 = iVar10;
    uVar7 = (uint)*(byte *)(param_2 + 0x21);
    uVar8 = *(ushort *)(param_2 + 0x22) & 8;
    if ((*(ushort *)(param_2 + 0x22) & 8) != 0) {
      iVar3 = FUN_0c16d388(param_2);
      uVar8 = 0;
      goto LAB_0c16d46e;
    }
    if (uVar7 - 7 < 4) {
      uVar2 = (ushort)*(byte *)(param_2 + 7);
      if (*(byte *)(param_2 + 7) == 0) goto LAB_0c16d590;
      iVar3 = FUN_0c16cd64(param_2);
      goto LAB_0c16d46e;
    }
    if (uVar7 - 0xb < 4) {
      iVar3 = FUN_0c16c7e8(param_2);
      goto LAB_0c16d46e;
    }
    piVar11 = *(int **)(param_2 + 0x48);
    if (3 < uVar7 - 0xf) {
      if (uVar7 == 0x14) {
        uVar5 = (uint)*(ushort *)(param_2 + 0x28);
        uVar6 = (uint)*(ushort *)(param_2 + 0x26);
        iVar10 = *piVar11;
        uVar13 = uVar6 * uVar5 + uVar6 * (*(ushort *)(param_2 + 0x28) >> 1);
        goto LAB_0c16d51a;
      }
      if (uVar7 == 0x13) goto LAB_0c16d510;
LAB_0c16d576:
      iVar3 = 0;
      goto LAB_0c16d478;
    }
LAB_0c16d510:
    uVar5 = (uint)*(ushort *)(param_2 + 0x28);
    uVar6 = (uint)*(ushort *)(param_2 + 0x26);
    iVar10 = *piVar11;
    uVar13 = uVar6 * uVar5;
LAB_0c16d51a:
    iVar3 = FUN_0c1468f8(0x20101424,*(undefined2 *)(param_2 + 0x24),uVar6,uVar7,uVar5);
    if (iVar3 == 0) {
      FUN_0c175ce8(3,0x2cbdec60,0x37a,0x2cd85d70,0x2cbdefb8);
      piVar11 = *(int **)(param_2 + 0x48);
      goto LAB_0c16d576;
    }
    uVar14 = *(undefined4 *)(iVar3 + 0x10);
    uVar4 = FUN_0c14b154(param_2 + 0x20);
    uVar7 = *(uint *)(iVar3 + 0xc);
    uStack_40 = 0;
    if ((uVar7 != 0) && (uVar7 < uVar13)) {
      FUN_0c175ce8(2,0x2cbdec60,0x4c0,0x2cd85d60,0x2cbded18,uVar13,uVar7);
      iVar9 = 0xb;
LAB_0c16d55a:
      FUN_0c175ce8(2,0x2cbdec60,899,0x2cd85d70,0x2cbdefd4,iVar9);
      FUN_0c146b58(iVar3);
      goto LAB_0c16d574;
    }
    iVar9 = FUN_0c1751cc(iVar10,uVar4,0);
    if (((iVar9 != 0) || (iVar9 = FUN_0c174f6c(iVar10,uVar14,uVar13,&uStack_40), iVar9 != 0)) ||
       (uVar13 != uStack_40)) goto LAB_0c16d55a;
    *(int *)(param_2 + 0x2c) = iVar3;
    piVar11[7] = iVar3;
    uVar8 = 0;
LAB_0c16d5b6:
    iVar12 = *(int *)(param_2 + 0x2c);
    if (iVar12 == 0) {
      return 1;
    }
LAB_0c16d5bc:
    uVar7 = (uint)*(ushort *)(param_2 + 0x22);
    if ((int)(uVar7 << 0x1f) < 0) {
      *(ushort *)(iVar12 + 2) = *(ushort *)(iVar12 + 2) | 1;
      uVar7 = (uint)*(ushort *)(param_2 + 0x22);
    }
    if ((int)(uVar7 << 0x17) < 0) {
      *(ushort *)(iVar12 + 2) = *(ushort *)(iVar12 + 2) | 0x100;
    }
    iVar10 = FUN_0c14b5d4(param_2,iVar12);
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
            FUN_0c174f24();
            FUN_0c17a334(*piVar11);
          }
          if (piVar11[7] != 0) {
            FUN_0c146b58();
          }
          if (piVar11[8] != 0) {
            FUN_0c146b58();
          }
          FUN_0c17a334(piVar11[1]);
          FUN_0c17a334(piVar11);
          *(undefined4 *)(param_2 + 0x48) = 0;
        }
        iVar3 = FUN_0c17a2e4(0x44);
        if (iVar3 == 0) {
          FUN_0c175ce8(3,0x2cbdec60,0x264,0x2cd85cf0,0x2cbded08);
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc16d8bc);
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
      if ((*(char *)(param_2 + 6) != '\0') || (iVar10 = FUN_0c171844(), iVar10 == 0)) {
        return 1;
      }
      uStack_38 = *(undefined1 *)(param_2 + 0x10);
      uStack_3c = *(undefined4 *)(param_2 + 0xc);
      uStack_40 = *(uint *)(*(int *)(param_2 + 0x2c) + 0xc);
      iVar10 = FUN_0c14b590(param_1,&uStack_40,*(int *)(param_2 + 0x2c),
                            *(undefined4 *)(param_2 + 0x48));
      piVar11 = *(int **)(param_2 + 0x48);
      if (iVar10 != 0) {
        *(int *)(param_2 + 0x44) = iVar10;
        if (piVar11 == (int *)0x0) {
          piVar11 = (int *)FUN_0c17a2e4(0x44);
          if (piVar11 == (int *)0x0) {
            FUN_0c175ce8(3,0x2cbdec60,0x264,0x2cd85cf0,0x2cbded08);
            iRam0000001c = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc16d8a4);
            (*pcVar1)();
          }
          *(int **)(param_2 + 0x48) = piVar11;
        }
        piVar11[7] = 0;
        return 1;
      }
      goto joined_r0x0c16d78c;
    }
  }
  piVar11 = *(int **)(param_2 + 0x48);
joined_r0x0c16d78c:
  if (piVar11 != (int *)0x0) {
    if (*piVar11 != 0) {
      FUN_0c174f24();
      FUN_0c17a334(*piVar11);
    }
    if (piVar11[7] != 0) {
      FUN_0c146b58();
    }
    if (piVar11[8] != 0) {
      FUN_0c146b58();
    }
    FUN_0c17a334(piVar11[1]);
    FUN_0c17a334(piVar11);
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  return 0;
}


