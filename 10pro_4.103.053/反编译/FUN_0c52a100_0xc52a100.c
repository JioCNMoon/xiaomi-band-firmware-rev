// FUN_0c52a100 @ 0xc52a100  (thumb)

void FUN_0c52a100(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *extraout_r1;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int unaff_r6;
  int *unaff_r8;
  undefined1 *puVar13;
  int *unaff_r10;
  int *piVar14;
  undefined1 *in_r12;
  int *piStack_24;
  
  iVar12 = param_1[4];
  puVar11 = param_1;
  if (iVar12 == param_1[3]) goto LAB_0c52a1c0;
  if ((uint)(iVar12 - param_1[3]) < 8) {
    FUN_0ca3dfe4(0x2cc09334,0x90,0);
    param_2 = unaff_r6;
LAB_0c52a24a:
    unaff_r8 = (int *)*param_1;
    puVar1 = (undefined1 *)unaff_r8[3];
    puVar4 = (undefined1 *)unaff_r8[4];
    puVar7 = puVar1 + 1;
    if (puVar4 < puVar7) {
      iVar8 = unaff_r8[2];
      if (iVar8 == 0) {
        if (*unaff_r8 == 0) {
          iVar8 = FUN_0c9c1e5c(1);
          puVar1 = (undefined1 *)unaff_r8[3];
          *unaff_r8 = iVar8;
          unaff_r8[1] = iVar8;
          iVar8 = unaff_r8[2];
        }
        piVar14 = (int *)unaff_r8[5];
      }
      else {
        piVar14 = (int *)(puVar4 + (((uint)(puVar4 + (1 - iVar8)) >> 1) - iVar8));
      }
      iVar6 = (int)puVar1 - iVar8;
      unaff_r10 = (int *)(iVar6 + 1);
      if ((int *)(iVar6 + 1) < piVar14) {
        unaff_r10 = piVar14;
      }
      if (unaff_r10 == (int *)0x0) {
        FUN_0ca57f88();
        unaff_r8[2] = 0;
        unaff_r8[3] = iVar6;
        unaff_r8[4] = 0;
        goto LAB_0c52a2c6;
      }
      iVar8 = norflash_calib_magic_word_valid_3(iVar8,unaff_r10);
      puVar1 = (undefined1 *)(iVar8 + iVar6);
      unaff_r8[2] = iVar8;
      unaff_r8[3] = (int)puVar1;
      puVar7 = puVar1 + 1;
      unaff_r8[4] = iVar8 + (int)unaff_r10;
      if ((undefined1 *)(iVar8 + (int)unaff_r10) < puVar7) goto LAB_0c52a2c6;
    }
    unaff_r8[3] = (int)puVar7;
    *puVar1 = 0x20;
    if ((int)((uint)*(byte *)(param_1 + 10) << 0x1f) < 0) goto LAB_0c52a1a2;
  }
  else {
    iVar8 = *(int *)(iVar12 + -8);
    if (*(char *)(iVar12 + -4) == '\0') {
      piVar14 = (int *)*param_1;
      puVar1 = (undefined1 *)piVar14[3];
      in_r12 = (undefined1 *)piVar14[4];
      puVar4 = puVar1 + 1;
      if (iVar8 == 0) {
        if (in_r12 < puVar4) {
          iVar8 = piVar14[2];
          if (iVar8 == 0) {
            if (*piVar14 == 0) {
              iVar8 = FUN_0c9c1e5c(1);
              *piVar14 = iVar8;
              piVar14[1] = iVar8;
              puVar1 = (undefined1 *)piVar14[3];
              iVar8 = piVar14[2];
            }
            puVar4 = (undefined1 *)piVar14[5];
          }
          else {
            in_r12 = in_r12 + -iVar8;
            puVar4 = in_r12 + ((uint)(in_r12 + 1) >> 1);
          }
          iVar6 = (int)puVar1 - iVar8;
          puVar7 = (undefined1 *)(iVar6 + 1);
          if ((undefined1 *)(iVar6 + 1) < puVar4) {
            puVar7 = puVar4;
          }
          if (puVar7 == (undefined1 *)0x0) goto LAB_0c52a4e4;
          iVar8 = norflash_calib_magic_word_valid_3(iVar8,puVar7);
          puVar1 = (undefined1 *)(iVar8 + iVar6);
          piVar14[2] = iVar8;
          piVar14[3] = (int)puVar1;
          puVar4 = puVar1 + 1;
          piVar14[4] = (int)(puVar7 + iVar8);
          if (puVar7 + iVar8 < puVar4) goto LAB_0c52a2c6;
        }
        piVar14[3] = (int)puVar4;
        *puVar1 = 10;
        goto LAB_0c52a170;
      }
      if (-1 < iVar8 << 0x1f) {
        if (in_r12 < puVar4) {
          iVar8 = piVar14[2];
          if (iVar8 == 0) {
            if (*piVar14 == 0) {
              iVar8 = FUN_0c9c1e5c(1);
              *piVar14 = iVar8;
              piVar14[1] = iVar8;
              puVar1 = (undefined1 *)piVar14[3];
              iVar8 = piVar14[2];
            }
            puVar4 = (undefined1 *)piVar14[5];
          }
          else {
            in_r12 = in_r12 + -iVar8;
            puVar4 = in_r12 + ((uint)(in_r12 + 1) >> 1);
          }
          iVar6 = (int)puVar1 - iVar8;
          puVar7 = (undefined1 *)(iVar6 + 1);
          if ((undefined1 *)(iVar6 + 1) < puVar4) {
            puVar7 = puVar4;
          }
          if (puVar7 == (undefined1 *)0x0) goto LAB_0c52a4e4;
          iVar8 = norflash_calib_magic_word_valid_3(iVar8,puVar7);
          puVar1 = (undefined1 *)(iVar8 + iVar6);
          piVar14[2] = iVar8;
          piVar14[3] = (int)puVar1;
          puVar4 = puVar1 + 1;
          piVar14[4] = (int)(puVar7 + iVar8);
          if (puVar7 + iVar8 < puVar4) goto LAB_0c52a2c6;
        }
        piVar14[3] = (int)puVar4;
        *puVar1 = 0x2c;
        piStack_24 = (int *)*param_1;
        puVar7 = (undefined1 *)piStack_24[3];
        puVar1 = (undefined1 *)piStack_24[4];
        puVar4 = puVar7 + 1;
        if (puVar1 < puVar4) {
          in_r12 = (undefined1 *)piStack_24[2];
          if (in_r12 == (undefined1 *)0x0) {
            if (*piStack_24 == 0) {
              iVar8 = FUN_0c9c1e5c(1);
              *piStack_24 = iVar8;
              piStack_24[1] = iVar8;
              in_r12 = (undefined1 *)piStack_24[2];
              puVar7 = (undefined1 *)piStack_24[3];
            }
            puVar1 = (undefined1 *)piStack_24[5];
          }
          else {
            puVar1 = puVar1 + (((uint)(puVar1 + (1 - (int)in_r12)) >> 1) - (int)in_r12);
          }
          iVar8 = (int)puVar7 - (int)in_r12;
          puVar13 = (undefined1 *)(iVar8 + 1);
          if ((undefined1 *)(iVar8 + 1) < puVar1) {
            puVar13 = puVar1;
          }
          if (puVar13 == (undefined1 *)0x0) goto LAB_0c52a510;
          iVar6 = norflash_calib_magic_word_valid_3(in_r12,puVar13);
          puVar7 = (undefined1 *)(iVar6 + iVar8);
          piStack_24[2] = iVar6;
          piStack_24[3] = (int)puVar7;
          puVar4 = puVar7 + 1;
          piStack_24[4] = (int)(puVar13 + iVar6);
          if (puVar13 + iVar6 < puVar4) goto LAB_0c52a2c6;
        }
        piStack_24[3] = (int)puVar4;
        *puVar7 = 10;
        goto LAB_0c52a170;
      }
      if (in_r12 < puVar4) goto LAB_0c52a2d0;
      goto LAB_0c52a156;
    }
    if (iVar8 == 0) {
      uVar9 = 0;
      if ((int)((uint)*(byte *)(param_1 + 10) << 0x1f) < 0) goto LAB_0c52a132;
    }
    else {
      piStack_24 = (int *)*param_1;
      puVar7 = (undefined1 *)piStack_24[3];
      puVar1 = (undefined1 *)piStack_24[4];
      puVar4 = puVar7 + 1;
      if (puVar1 < puVar4) {
        in_r12 = (undefined1 *)piStack_24[2];
        if (in_r12 == (undefined1 *)0x0) {
          if (*piStack_24 == 0) {
            iVar8 = FUN_0c9c1e5c(1);
            *piStack_24 = iVar8;
            piStack_24[1] = iVar8;
            in_r12 = (undefined1 *)piStack_24[2];
            puVar7 = (undefined1 *)piStack_24[3];
          }
          puVar1 = (undefined1 *)piStack_24[5];
        }
        else {
          puVar1 = puVar1 + (((uint)(puVar1 + (1 - (int)in_r12)) >> 1) - (int)in_r12);
        }
        iVar8 = (int)puVar7 - (int)in_r12;
        puVar13 = (undefined1 *)(iVar8 + 1);
        if ((undefined1 *)(iVar8 + 1) < puVar1) {
          puVar13 = puVar1;
        }
        if (puVar13 == (undefined1 *)0x0) goto LAB_0c52a510;
        iVar6 = norflash_calib_magic_word_valid_3(in_r12,puVar13);
        puVar7 = (undefined1 *)(iVar6 + iVar8);
        piStack_24[2] = iVar6;
        piStack_24[3] = (int)puVar7;
        puVar4 = puVar7 + 1;
        piStack_24[4] = (int)(puVar13 + iVar6);
        if (puVar13 + iVar6 < puVar4) goto LAB_0c52a2c6;
      }
      piStack_24[3] = (int)puVar4;
      *puVar7 = 0x2c;
      if ((int)((uint)*(byte *)(param_1 + 10) << 0x1f) < 0) goto LAB_0c52a24a;
    }
  }
  piVar14 = (int *)*param_1;
  puVar7 = (undefined1 *)piVar14[3];
  puVar1 = (undefined1 *)piVar14[4];
  puVar4 = puVar7 + 1;
  if (puVar1 < puVar4) {
    iVar8 = piVar14[2];
    if (iVar8 == 0) {
      if (*piVar14 == 0) {
        iVar6 = FUN_0c9c1e5c(1);
        iVar8 = piVar14[2];
        puVar7 = (undefined1 *)piVar14[3];
        *piVar14 = iVar6;
        piVar14[1] = iVar6;
      }
      puVar1 = (undefined1 *)piVar14[5];
    }
    else {
      puVar1 = puVar1 + (((uint)(puVar1 + (1 - iVar8)) >> 1) - iVar8);
    }
    iVar6 = (int)puVar7 - iVar8;
    puVar13 = (undefined1 *)(iVar6 + 1);
    if ((undefined1 *)(iVar6 + 1) < puVar1) {
      puVar13 = puVar1;
    }
    if (puVar13 == (undefined1 *)0x0) {
      FUN_0ca57f88(iVar8);
      piVar14[2] = 0;
      piVar14[3] = iVar6;
      piVar14[4] = 0;
      goto LAB_0c52a2c6;
    }
    iVar8 = norflash_calib_magic_word_valid_3(iVar8,puVar13);
    puVar7 = (undefined1 *)(iVar8 + iVar6);
    piVar14[2] = iVar8;
    piVar14[3] = (int)puVar7;
    puVar4 = puVar7 + 1;
    piVar14[4] = (int)(puVar13 + iVar8);
    if (puVar13 + iVar8 < puVar4) goto LAB_0c52a2c6;
  }
  piVar14[3] = (int)puVar4;
  *puVar7 = 10;
  do {
    iVar6 = param_1[9] * ((uint)(param_1[4] - param_1[3]) >> 3);
    unaff_r10 = (int *)*param_1;
    unaff_r8 = (int *)(uint)*(byte *)((int)param_1 + 0x21);
    iVar8 = unaff_r10[3];
    param_1 = (undefined4 *)unaff_r10[4];
    puVar3 = (undefined4 *)(iVar8 + iVar6);
    puVar11 = param_1;
    if (param_1 < puVar3) goto LAB_0c52a27c;
    do {
      unaff_r10[3] = (int)puVar3;
      func_0x0c596e18(iVar8,unaff_r8);
      puVar11 = param_1;
LAB_0c52a1a2:
      uVar9 = *(uint *)(iVar12 + -8);
      if (((*(char *)(iVar12 + -4) != '\0') || ((uVar9 & 1) != 0)) || (param_2 == 5))
      goto LAB_0c52a132;
      param_1 = (undefined4 *)FUN_0ca3dfe4(0x2cc29e64,0xe1);
      unaff_r6 = param_2;
LAB_0c52a1c0:
      if (*(char *)(param_1 + 8) == '\0') {
        *(undefined1 *)(param_1 + 8) = 1;
        return;
      }
      iVar6 = 0;
      iVar8 = FUN_0ca3dfe4(0x2cc29e64,0xe5);
      param_2 = unaff_r6;
LAB_0c52a27c:
      iVar10 = unaff_r10[2];
      if (iVar10 == 0) {
        if (*unaff_r10 == 0) {
          iVar2 = FUN_0c9c1e5c(1);
          iVar10 = unaff_r10[2];
          iVar8 = unaff_r10[3];
          *unaff_r10 = iVar2;
          unaff_r10[1] = iVar2;
        }
        uVar9 = unaff_r10[5];
      }
      else {
        uVar9 = (int)puVar11 + (((uint)((int)puVar11 + (1 - iVar10)) >> 1) - iVar10);
      }
      uVar5 = iVar6 + (iVar8 - iVar10);
      if (uVar9 < uVar5) {
        uVar9 = uVar5;
      }
      if (uVar9 == 0) {
        FUN_0ca57f88(iVar10);
        iVar2 = 0;
      }
      else {
        iVar2 = norflash_calib_magic_word_valid_3(iVar10,uVar9);
      }
      iVar8 = iVar2 + (iVar8 - iVar10);
      param_1 = (undefined4 *)(uVar9 + iVar2);
      unaff_r10[2] = iVar2;
      unaff_r10[3] = iVar8;
      puVar3 = (undefined4 *)(iVar8 + iVar6);
      unaff_r10[4] = (int)param_1;
    } while (puVar3 <= param_1);
LAB_0c52a2c6:
    do {
      while( true ) {
        do {
          while( true ) {
            piVar14 = (int *)0x0;
            FUN_0ca3dfe4(0x2cc09334,0x81);
            puVar1 = extraout_r1;
LAB_0c52a2d0:
            iVar8 = piVar14[2];
            if (iVar8 == 0) {
              if (*piVar14 == 0) {
                iVar8 = FUN_0c9c1e5c(1);
                *piVar14 = iVar8;
                piVar14[1] = iVar8;
                puVar1 = (undefined1 *)piVar14[3];
                iVar8 = piVar14[2];
              }
              puVar4 = (undefined1 *)piVar14[5];
            }
            else {
              in_r12 = in_r12 + -iVar8;
              puVar4 = in_r12 + ((uint)(in_r12 + 1) >> 1);
            }
            iVar6 = (int)puVar1 - iVar8;
            puVar7 = (undefined1 *)(iVar6 + 1);
            if ((undefined1 *)(iVar6 + 1) < puVar4) {
              puVar7 = puVar4;
            }
            if (puVar7 != (undefined1 *)0x0) break;
LAB_0c52a4e4:
            FUN_0ca57f88();
            piVar14[2] = (int)puVar7;
            piVar14[3] = iVar6;
            piVar14[4] = (int)puVar7;
          }
          iVar8 = norflash_calib_magic_word_valid_3(iVar8,puVar7);
          puVar1 = (undefined1 *)(iVar8 + iVar6);
          piVar14[2] = iVar8;
          piVar14[3] = (int)puVar1;
          puVar4 = puVar1 + 1;
          piVar14[4] = (int)(puVar7 + iVar8);
        } while (puVar7 + iVar8 < puVar4);
LAB_0c52a156:
        piVar14[3] = (int)puVar4;
        *puVar1 = 0x3a;
        piStack_24 = (int *)*param_1;
        puVar7 = (undefined1 *)piStack_24[3];
        puVar1 = (undefined1 *)piStack_24[4];
        puVar4 = puVar7 + 1;
        if (puVar4 <= puVar1) goto LAB_0c52a16a;
        in_r12 = (undefined1 *)piStack_24[2];
        if (in_r12 == (undefined1 *)0x0) {
          if (*piStack_24 == 0) {
            iVar8 = FUN_0c9c1e5c(1);
            *piStack_24 = iVar8;
            piStack_24[1] = iVar8;
            in_r12 = (undefined1 *)piStack_24[2];
            puVar7 = (undefined1 *)piStack_24[3];
          }
          puVar1 = (undefined1 *)piStack_24[5];
        }
        else {
          puVar1 = puVar1 + (((uint)(puVar1 + (1 - (int)in_r12)) >> 1) - (int)in_r12);
        }
        iVar8 = (int)puVar7 - (int)in_r12;
        puVar13 = (undefined1 *)(iVar8 + 1);
        if ((undefined1 *)(iVar8 + 1) < puVar1) {
          puVar13 = puVar1;
        }
        if (puVar13 != (undefined1 *)0x0) break;
LAB_0c52a510:
        FUN_0ca57f88(in_r12);
        piStack_24[2] = (int)puVar13;
        piStack_24[3] = iVar8;
        piStack_24[4] = (int)puVar13;
      }
      iVar6 = norflash_calib_magic_word_valid_3(in_r12,puVar13);
      puVar7 = (undefined1 *)(iVar6 + iVar8);
      piStack_24[2] = iVar6;
      piStack_24[3] = (int)puVar7;
      puVar4 = puVar7 + 1;
      piStack_24[4] = (int)(puVar13 + iVar6);
    } while (puVar13 + iVar6 < puVar4);
LAB_0c52a16a:
    piStack_24[3] = (int)puVar4;
    *puVar7 = 0x20;
LAB_0c52a170:
    uVar9 = *(uint *)(iVar12 + -8);
  } while (-1 < (int)(uVar9 << 0x1f));
LAB_0c52a132:
  *(uint *)(iVar12 + -8) = uVar9 + 1;
  return;
}


