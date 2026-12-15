// FUN_0c4b5380 @ 0xc4b5380  (thumb)

undefined4 FUN_0c4b5380(undefined4 *param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined2 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  uint uVar12;
  
  uVar6 = (uint)*(ushort *)((int)param_1 + 0xe);
  puVar10 = (undefined4 *)(uVar6 & 7);
  switch(puVar10) {
  case (undefined4 *)0x0:
    unaff_r6 = (undefined4 *)param_2[9];
    puVar3 = (undefined4 *)param_2[10];
    puVar9 = unaff_r6 + 4;
    if (puVar9 <= puVar3) {
code_r0x0c4b541c:
      param_2[9] = (uint)puVar9;
      if (unaff_r6 == (undefined4 *)0x0) {
        return 1;
      }
      *unaff_r6 = 0;
      unaff_r6[1] = 0;
      unaff_r6[2] = 0;
      unaff_r6[3] = 0;
      return 1;
    }
    uVar6 = param_2[8];
    if (uVar6 == 0) {
      if (param_2[6] == 0) {
        uVar6 = FUN_0c9c1e5c(1);
        unaff_r6 = (undefined4 *)param_2[9];
        param_2[6] = uVar6;
        param_2[7] = uVar6;
        uVar6 = param_2[8];
      }
      puVar3 = (undefined4 *)param_2[0xb];
    }
    else {
      puVar3 = (undefined4 *)((int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6));
    }
    unaff_r6 = (undefined4 *)((int)unaff_r6 - uVar6);
    param_1 = unaff_r6 + 4;
    if (unaff_r6 + 4 < puVar3) {
      param_1 = puVar3;
    }
    if (param_1 != (undefined4 *)0x0) {
      uVar6 = norflash_calib_magic_word_valid_3(uVar6,param_1);
      unaff_r6 = (undefined4 *)((int)unaff_r6 + uVar6);
      param_1 = (undefined4 *)((int)param_1 + uVar6);
      puVar9 = unaff_r6 + 4;
      param_2[8] = uVar6;
      param_2[9] = (uint)unaff_r6;
      param_2[10] = (uint)param_1;
      if (param_1 < puVar9) goto LAB_0c4b568a;
      goto code_r0x0c4b541c;
    }
code_r0x0c4b5a38:
    FUN_0ca57f88();
    param_2[8] = (uint)param_1;
    param_2[9] = (uint)unaff_r6;
    param_2[10] = (uint)param_1;
LAB_0c4b568a:
    do {
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2cc09334,0x81,0);
      while( true ) {
        uVar6 = param_2[8];
        if (uVar6 == 0) {
          if (param_2[6] == 0) {
            uVar8 = FUN_0c9c1e5c(1);
            uVar6 = param_2[8];
            puVar10 = (undefined4 *)param_2[9];
            param_2[6] = uVar8;
            param_2[7] = uVar8;
          }
          uVar8 = param_2[0xb];
        }
        else {
          uVar8 = (int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6);
        }
        uVar12 = (int)puVar10 - uVar6;
        uVar11 = uVar12 + 0x10;
        if (uVar12 + 0x10 < uVar8) {
          uVar11 = uVar8;
        }
        if (uVar11 == 0) break;
        uVar6 = norflash_calib_magic_word_valid_3(uVar6,uVar11);
        puVar10 = (undefined4 *)(uVar6 + uVar12);
        puVar9 = puVar10 + 4;
        param_2[8] = uVar6;
        param_2[9] = (uint)puVar10;
        param_2[10] = uVar6 + uVar11;
        if ((undefined4 *)(uVar6 + uVar11) < puVar9) goto LAB_0c4b568a;
        do {
          param_2[9] = (uint)puVar9;
          if (puVar10 != (undefined4 *)0x0) {
            puVar7 = (uint *)param_2[4];
            if (puVar7 == (uint *)0x0) goto LAB_0c4b5868;
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            puVar10[3] = 0;
            if (unaff_r9 == (undefined4 *)0x0) goto LAB_0c4b5844;
            if (unaff_r8 < (undefined4 *)0xe) {
              *(undefined2 *)((int)puVar10 + 0xe) = 0x1c05;
              *(char *)((int)puVar10 + 0xd) = '\r' - (char)unaff_r8;
              puVar3 = puVar10;
            }
            else {
              *puVar10 = unaff_r8;
              *(undefined2 *)((int)puVar10 + 0xe) = 0xc05;
              if (unaff_r8 == (undefined4 *)0xffffffff) {
LAB_0c4b5bb6:
                puVar3 = (undefined4 *)0x0;
              }
              else {
                puVar4 = (uint *)*puVar7;
                uVar6 = (uint)(unaff_r8 + 1) & 0xfffffffc;
                if (puVar4 == (uint *)0x0) {
LAB_0c4b5908:
                  uVar8 = puVar7[1];
                  if (puVar7[1] < uVar6) {
                    uVar8 = uVar6;
                  }
                  if (puVar7[3] == 0) {
                    uVar11 = FUN_0c9c1e5c(1);
                    puVar7[3] = uVar11;
                    puVar7[4] = uVar11;
                  }
                  if ((uVar8 == 0xfffffff4) ||
                     (puVar4 = (uint *)FUN_0ca57fd4(), puVar4 == (uint *)0x0)) goto LAB_0c4b5bb6;
                  puVar4[1] = 0;
                  *puVar4 = uVar8;
                  puVar4[2] = *puVar7;
                  *puVar7 = (uint)puVar4;
                  uVar8 = puVar4[1];
                  uVar11 = uVar6 + uVar8;
                }
                else {
                  uVar8 = puVar4[1];
                  uVar11 = uVar6 + uVar8;
                  if (*puVar4 < uVar11) goto LAB_0c4b5908;
                }
                puVar4[1] = uVar11;
                puVar3 = (undefined4 *)((int)puVar4 + uVar8 + 0xc);
              }
              puVar10[2] = puVar3;
            }
            func_0x0c595e30(puVar3,unaff_r9,unaff_r8);
            *(undefined1 *)((int)puVar3 + (int)unaff_r8) = 0;
          }
LAB_0c4b562c:
          iVar2 = FUN_0c4b5380(unaff_r6 + 4,param_2);
          if (iVar2 == 0) {
            return 0;
          }
          puVar10 = (undefined4 *)(uint)*(ushort *)((int)param_1 + 0xe);
          if (puVar10 != (undefined4 *)0x3) goto LAB_0c4b56ea;
          puVar10 = (undefined4 *)param_1[2];
          unaff_r6 = unaff_r6 + 8;
LAB_0c4b549e:
          unaff_r8 = (undefined4 *)*param_1;
          puVar10 = puVar10 + (int)unaff_r8 * 8;
          uVar6 = (int)unaff_r8 * 0x20;
          if (unaff_r6 == puVar10) {
            param_1 = (undefined4 *)param_2[9];
            if ((int)param_1 - param_2[8] < uVar6) goto LAB_0c4b5b9e;
            param_1 = param_1 + (int)unaff_r8 * -8;
            param_2[9] = (uint)param_1;
            if ((int)param_1 - param_2[8] < 0x10) goto LAB_0c4b5ba8;
            param_2 = (uint *)param_2[4];
            if (param_2 == (uint *)0x0) goto LAB_0c4b5868;
            *(undefined2 *)((int)param_1 + -2) = 3;
            if (unaff_r8 == (undefined4 *)0x0) goto LAB_0c4b55c4;
            if (uVar6 == 0) {
LAB_0c4b5c80:
              iVar2 = 0;
            }
            else {
              puVar7 = (uint *)*param_2;
              if ((puVar7 == (uint *)0x0) || (*puVar7 < puVar7[1] + uVar6)) {
                uVar8 = param_2[1];
                if (param_2[1] < uVar6) {
                  uVar8 = uVar6;
                }
                if (param_2[3] == 0) {
                  uVar11 = FUN_0c9c1e5c(1);
                  param_2[3] = uVar11;
                  param_2[4] = uVar11;
                }
                if ((uVar8 == 0xfffffff4) ||
                   (puVar7 = (uint *)FUN_0ca57fd4(), puVar7 == (uint *)0x0)) goto LAB_0c4b5c80;
                *puVar7 = uVar8;
                puVar7[1] = 0;
                puVar7[2] = *param_2;
                *param_2 = (uint)puVar7;
              }
              uVar8 = puVar7[1];
              puVar7[1] = uVar6 + uVar8;
              iVar2 = (int)puVar7 + uVar8 + 0xc;
            }
            param_1[-2] = iVar2;
            func_0x0c595e30(iVar2,param_1,uVar6);
            goto LAB_0c4b55c8;
          }
          uVar1 = *(ushort *)((int)unaff_r6 + 0xe);
          unaff_r9 = unaff_r6;
          if ((uVar1 & 0x400) == 0) goto LAB_0c4b56f6;
          if ((int)((uint)uVar1 << 0x13) < 0) {
            unaff_r8 = (undefined4 *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd));
          }
          else {
            unaff_r8 = (undefined4 *)*unaff_r6;
            unaff_r9 = (undefined4 *)unaff_r6[2];
          }
          puVar10 = (undefined4 *)param_2[9];
          puVar3 = (undefined4 *)param_2[10];
          puVar9 = puVar10 + 4;
          if (-1 < (int)((uint)uVar1 << 0x14)) {
            if (puVar3 < puVar9) {
              uVar6 = param_2[8];
              if (uVar6 == 0) {
                if (param_2[6] == 0) {
                  uVar8 = FUN_0c9c1e5c(1);
                  uVar6 = param_2[8];
                  puVar10 = (undefined4 *)param_2[9];
                  param_2[6] = uVar8;
                  param_2[7] = uVar8;
                }
                uVar8 = param_2[0xb];
              }
              else {
                uVar8 = (int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6);
              }
              uVar12 = (int)puVar10 - uVar6;
              uVar11 = uVar12 + 0x10;
              if (uVar12 + 0x10 < uVar8) {
                uVar11 = uVar8;
              }
              if (uVar11 == 0) goto LAB_0c4b5bce;
              uVar6 = norflash_calib_magic_word_valid_3(uVar6,uVar11);
              puVar10 = (undefined4 *)(uVar6 + uVar12);
              puVar9 = puVar10 + 4;
              param_2[8] = uVar6;
              param_2[9] = (uint)puVar10;
              param_2[10] = uVar6 + uVar11;
              if ((undefined4 *)(uVar6 + uVar11) < puVar9) goto LAB_0c4b568a;
            }
            param_2[9] = (uint)puVar9;
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = 0;
              puVar10[1] = 0;
              puVar10[2] = 0;
              puVar10[3] = 0;
              if (unaff_r9 == (undefined4 *)0x0) goto LAB_0c4b5844;
              puVar10[2] = unaff_r9;
              *puVar10 = unaff_r8;
              *(undefined2 *)((int)puVar10 + 0xe) = 0x405;
            }
            goto LAB_0c4b562c;
          }
        } while (puVar9 <= puVar3);
      }
LAB_0c4b5bce:
      FUN_0ca57f88(uVar6);
      param_2[8] = uVar11;
      param_2[9] = uVar12;
      param_2[10] = uVar11;
    } while( true );
  case (undefined4 *)0x1:
    unaff_r6 = (undefined4 *)param_2[9];
    puVar3 = (undefined4 *)param_2[10];
    puVar9 = unaff_r6 + 4;
    if (puVar3 < puVar9) {
code_r0x0c4b57c8:
      uVar6 = param_2[8];
      if (uVar6 == 0) {
        if (param_2[6] == 0) {
          uVar6 = FUN_0c9c1e5c(1);
          unaff_r6 = (undefined4 *)param_2[9];
          param_2[6] = uVar6;
          param_2[7] = uVar6;
          uVar6 = param_2[8];
        }
        puVar3 = (undefined4 *)param_2[0xb];
      }
      else {
        puVar3 = (undefined4 *)((int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6));
      }
      unaff_r6 = (undefined4 *)((int)unaff_r6 - uVar6);
      param_1 = unaff_r6 + 4;
      if (unaff_r6 + 4 < puVar3) {
        param_1 = puVar3;
      }
      if (param_1 == (undefined4 *)0x0) goto code_r0x0c4b5a38;
      uVar6 = norflash_calib_magic_word_valid_3(uVar6,param_1);
      unaff_r6 = (undefined4 *)((int)unaff_r6 + uVar6);
      param_1 = (undefined4 *)((int)param_1 + uVar6);
      puVar9 = unaff_r6 + 4;
      param_2[8] = uVar6;
      param_2[9] = (uint)unaff_r6;
      param_2[10] = (uint)param_1;
      if (param_1 < puVar9) goto LAB_0c4b568a;
    }
    param_2[9] = (uint)puVar9;
    if (unaff_r6 == (undefined4 *)0x0) {
      return 1;
    }
    uVar5 = 9;
code_r0x0c4b544c:
    unaff_r6[3] = 0;
    *unaff_r6 = 0;
    unaff_r6[1] = 0;
    unaff_r6[2] = 0;
    *(undefined2 *)((int)unaff_r6 + 0xe) = uVar5;
    return 1;
  case (undefined4 *)0x2:
    unaff_r6 = (undefined4 *)param_2[9];
    puVar3 = (undefined4 *)param_2[10];
    puVar9 = unaff_r6 + 4;
    if (puVar3 < puVar9) {
      uVar6 = param_2[8];
      if (uVar6 == 0) {
        if (param_2[6] == 0) {
          uVar6 = FUN_0c9c1e5c(1);
          unaff_r6 = (undefined4 *)param_2[9];
          param_2[6] = uVar6;
          param_2[7] = uVar6;
          uVar6 = param_2[8];
        }
        puVar3 = (undefined4 *)param_2[0xb];
      }
      else {
        puVar3 = (undefined4 *)((int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6));
      }
      unaff_r6 = (undefined4 *)((int)unaff_r6 - uVar6);
      param_1 = unaff_r6 + 4;
      if (unaff_r6 + 4 < puVar3) {
        param_1 = puVar3;
      }
      if (param_1 == (undefined4 *)0x0) goto code_r0x0c4b5a38;
      uVar6 = norflash_calib_magic_word_valid_3(uVar6,param_1);
      unaff_r6 = (undefined4 *)((int)unaff_r6 + uVar6);
      param_1 = (undefined4 *)((int)param_1 + uVar6);
      puVar9 = unaff_r6 + 4;
      param_2[8] = uVar6;
      param_2[9] = (uint)unaff_r6;
      param_2[10] = (uint)param_1;
      if (param_1 < puVar9) goto LAB_0c4b568a;
    }
    param_2[9] = (uint)puVar9;
    if (unaff_r6 == (undefined4 *)0x0) {
      return 1;
    }
    uVar5 = 10;
    goto code_r0x0c4b544c;
  case (undefined4 *)0x3:
    puVar10 = (undefined4 *)param_2[9];
    puVar3 = (undefined4 *)param_2[10];
    puVar9 = puVar10 + 4;
    if (puVar3 < puVar9) {
      uVar6 = param_2[8];
      if (uVar6 == 0) {
        if (param_2[6] == 0) {
          uVar6 = FUN_0c9c1e5c(1);
          puVar10 = (undefined4 *)param_2[9];
          param_2[6] = uVar6;
          param_2[7] = uVar6;
          uVar6 = param_2[8];
        }
        puVar3 = (undefined4 *)param_2[0xb];
      }
      else {
        puVar3 = (undefined4 *)((int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6));
      }
      unaff_r8 = (undefined4 *)((int)puVar10 - uVar6);
      unaff_r6 = unaff_r8 + 4;
      if (unaff_r8 + 4 < puVar3) {
        unaff_r6 = puVar3;
      }
      if (unaff_r6 == (undefined4 *)0x0) goto LAB_0c4b5b60;
      uVar6 = norflash_calib_magic_word_valid_3(uVar6,unaff_r6);
      puVar10 = (undefined4 *)(uVar6 + (int)unaff_r8);
      unaff_r6 = (undefined4 *)((int)unaff_r6 + uVar6);
      puVar9 = puVar10 + 4;
      param_2[8] = uVar6;
      param_2[9] = (uint)puVar10;
      param_2[10] = (uint)unaff_r6;
      if (unaff_r6 < puVar9) goto LAB_0c4b568a;
    }
    param_2[9] = (uint)puVar9;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0;
      puVar10[1] = 0;
      puVar10[3] = 0;
      puVar10[2] = 0;
      *(undefined2 *)((int)puVar10 + 0xe) = 3;
    }
    if (*(short *)((int)param_1 + 0xe) == 3) {
      puVar10 = (undefined4 *)param_1[2];
      unaff_r6 = puVar10;
      goto LAB_0c4b549e;
    }
code_r0x0c4b5850:
    FUN_0ca3dfe4(0x2cc09220,0x434,0);
LAB_0c4b585c:
    FUN_0ca3dfe4(0x2cc09220,0x5e2,0);
LAB_0c4b5868:
    FUN_0ca3dfe4(0x2cc09220,0x906,0);
    puVar10 = param_1;
    break;
  case (undefined4 *)0x4:
    puVar10 = (undefined4 *)param_2[9];
    puVar3 = (undefined4 *)param_2[10];
    puVar9 = puVar10 + 4;
    if (puVar3 < puVar9) goto code_r0x0c4b5700;
    goto LAB_0c4b553c;
  case (undefined4 *)0x5:
    if ((*(ushort *)((int)param_1 + 0xe) & 0x400) == 0) {
      FUN_0ca3dfe4(0x2cc09220,0x692);
      puVar3 = extraout_r1_00;
      goto code_r0x0c4b57c8;
    }
    if ((int)(uVar6 << 0x13) < 0) {
      unaff_r6 = (undefined4 *)(0xd - (uint)*(byte *)((int)param_1 + 0xd));
      unaff_r8 = param_1;
    }
    else {
      unaff_r8 = (undefined4 *)param_1[2];
      unaff_r6 = (undefined4 *)*param_1;
    }
    param_1 = (undefined4 *)param_2[9];
    puVar3 = (undefined4 *)param_2[10];
    puVar10 = param_1 + 4;
    if (-1 < (int)(uVar6 << 0x14)) {
      if (puVar3 < puVar10) {
        uVar6 = param_2[8];
        if (uVar6 == 0) {
          puVar10 = (undefined4 *)param_2[6];
          if (puVar10 == (undefined4 *)0x0) {
            puVar10 = (undefined4 *)FUN_0c9c1e5c(1);
            param_1 = (undefined4 *)param_2[9];
            param_2[6] = (uint)puVar10;
            param_2[7] = (uint)puVar10;
            uVar6 = param_2[8];
          }
          puVar3 = (undefined4 *)param_2[0xb];
        }
        else {
          puVar10 = (undefined4 *)((int)puVar3 + (1 - uVar6));
          puVar3 = (undefined4 *)((int)puVar3 + (((uint)puVar10 >> 1) - uVar6));
        }
        param_1 = (undefined4 *)((int)param_1 - uVar6);
        unaff_r9 = param_1 + 4;
        if (param_1 + 4 < puVar3) {
          unaff_r9 = puVar3;
        }
        if (unaff_r9 == (undefined4 *)0x0) goto code_r0x0c4b5bc0;
        uVar6 = norflash_calib_magic_word_valid_3(uVar6,unaff_r9);
        param_1 = (undefined4 *)((int)param_1 + uVar6);
        puVar10 = param_1 + 4;
        param_2[9] = (uint)param_1;
        param_2[10] = uVar6 + (int)unaff_r9;
        param_2[8] = uVar6;
        if ((undefined4 *)(uVar6 + (int)unaff_r9) < puVar10) goto LAB_0c4b568a;
      }
      param_2[9] = (uint)puVar10;
      if (param_1 == (undefined4 *)0x0) {
        return 1;
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      if (unaff_r8 != (undefined4 *)0x0) {
        param_1[2] = unaff_r8;
        *param_1 = unaff_r6;
        *(undefined2 *)((int)param_1 + 0xe) = 0x405;
        return 1;
      }
LAB_0c4b5844:
      FUN_0ca3dfe4(0x2cc09220,0x13c,0);
      goto code_r0x0c4b5850;
    }
    if (puVar3 < puVar10) {
      uVar6 = param_2[8];
      if (uVar6 == 0) {
        puVar10 = (undefined4 *)param_2[6];
        if (puVar10 == (undefined4 *)0x0) {
          puVar10 = (undefined4 *)FUN_0c9c1e5c(1);
          param_1 = (undefined4 *)param_2[9];
          param_2[6] = (uint)puVar10;
          param_2[7] = (uint)puVar10;
          uVar6 = param_2[8];
        }
        puVar3 = (undefined4 *)param_2[0xb];
      }
      else {
        puVar10 = (undefined4 *)((int)puVar3 + (1 - uVar6));
        puVar3 = (undefined4 *)((int)puVar3 + (((uint)puVar10 >> 1) - uVar6));
      }
      param_1 = (undefined4 *)((int)param_1 - uVar6);
      unaff_r9 = param_1 + 4;
      if (param_1 + 4 < puVar3) {
        unaff_r9 = puVar3;
      }
      if (unaff_r9 == (undefined4 *)0x0) {
code_r0x0c4b5bc0:
        FUN_0ca57f88();
        param_2[8] = (uint)unaff_r9;
        param_2[9] = (uint)param_1;
        param_2[10] = (uint)unaff_r9;
        goto LAB_0c4b568a;
      }
      uVar6 = norflash_calib_magic_word_valid_3(uVar6,unaff_r9);
      param_1 = (undefined4 *)((int)param_1 + uVar6);
      puVar10 = param_1 + 4;
      param_2[9] = (uint)param_1;
      param_2[10] = uVar6 + (int)unaff_r9;
      param_2[8] = uVar6;
      if ((undefined4 *)(uVar6 + (int)unaff_r9) < puVar10) goto LAB_0c4b568a;
    }
    param_2[9] = (uint)puVar10;
    if (param_1 == (undefined4 *)0x0) {
      return 1;
    }
    param_2 = (uint *)param_2[4];
    if (param_2 == (uint *)0x0) goto LAB_0c4b5868;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (unaff_r8 == (undefined4 *)0x0) goto LAB_0c4b5844;
    puVar10 = param_1;
    if (unaff_r6 < (undefined4 *)0xe) {
      *(char *)((int)param_1 + 0xd) = '\r' - (char)unaff_r6;
      *(undefined2 *)((int)param_1 + 0xe) = 0x1c05;
      goto LAB_0c4b53fe;
    }
    break;
  default:
    if (puVar10 == (undefined4 *)0x6) {
      puVar9 = (undefined4 *)param_2[9];
      puVar10 = (undefined4 *)param_2[10];
      puVar3 = puVar9 + 4;
      if (-1 < (int)(uVar6 << 0x16)) {
        if ((int)(uVar6 << 0x1a) < 0) {
          unaff_r6 = (undefined4 *)*param_1;
          if (puVar3 <= puVar10) {
LAB_0c4b5d36:
            param_2[9] = (uint)puVar3;
            if (puVar9 == (undefined4 *)0x0) {
              return 1;
            }
            if ((int)unaff_r6 < 0) {
              uVar5 = 0xb6;
            }
            else {
              uVar5 = 0x1f6;
            }
            puVar9[2] = 0;
            puVar9[3] = 0;
            *puVar9 = unaff_r6;
            puVar9[1] = (int)unaff_r6 >> 0x1f;
            *(undefined2 *)((int)puVar9 + 0xe) = uVar5;
            return 1;
          }
          uVar6 = param_2[8];
          if (uVar6 == 0) {
            if (param_2[6] == 0) {
              uVar6 = FUN_0c9c1e5c(1);
              puVar9 = (undefined4 *)param_2[9];
              param_2[6] = uVar6;
              param_2[7] = uVar6;
              uVar6 = param_2[8];
            }
            puVar10 = (undefined4 *)param_2[0xb];
          }
          else {
            puVar10 = (undefined4 *)((int)puVar10 + (((int)puVar10 + (1 - uVar6) >> 1) - uVar6));
          }
          unaff_r8 = (undefined4 *)((int)puVar9 - uVar6);
          param_1 = unaff_r8 + 4;
          if (unaff_r8 + 4 < puVar10) {
            param_1 = puVar10;
          }
          if (param_1 == (undefined4 *)0x0) {
            FUN_0ca57f88();
            param_2[8] = 0;
            param_2[9] = (uint)unaff_r8;
            param_2[10] = 0;
            param_1 = (undefined4 *)0x0;
          }
          else {
            puVar10 = (undefined4 *)norflash_calib_magic_word_valid_3(uVar6,param_1);
            puVar9 = (undefined4 *)((int)puVar10 + (int)unaff_r8);
            param_1 = (undefined4 *)((int)param_1 + (int)puVar10);
            puVar3 = puVar9 + 4;
            param_2[8] = (uint)puVar10;
            param_2[9] = (uint)puVar9;
            param_2[10] = (uint)param_1;
            if (puVar3 <= param_1) goto LAB_0c4b5d36;
          }
          goto LAB_0c4b568a;
        }
        if ((int)(uVar6 << 0x19) < 0) {
          param_1 = (undefined4 *)*param_1;
          if (puVar10 < puVar3) {
            uVar6 = param_2[8];
            if (uVar6 == 0) {
              if (param_2[6] == 0) {
                uVar6 = FUN_0c9c1e5c(1);
                puVar9 = (undefined4 *)param_2[9];
                param_2[6] = uVar6;
                param_2[7] = uVar6;
                uVar6 = param_2[8];
              }
              puVar10 = (undefined4 *)param_2[0xb];
            }
            else {
              puVar10 = (undefined4 *)((int)puVar10 + (((int)puVar10 + (1 - uVar6) >> 1) - uVar6));
            }
            unaff_r8 = (undefined4 *)((int)puVar9 - uVar6);
            unaff_r6 = unaff_r8 + 4;
            if (unaff_r8 + 4 < puVar10) {
              unaff_r6 = puVar10;
            }
            if (unaff_r6 == (undefined4 *)0x0) goto LAB_0c4b5b60;
            puVar10 = (undefined4 *)norflash_calib_magic_word_valid_3(uVar6,unaff_r6);
            puVar9 = (undefined4 *)((int)puVar10 + (int)unaff_r8);
            unaff_r6 = (undefined4 *)((int)unaff_r6 + (int)puVar10);
            puVar3 = puVar9 + 4;
            param_2[8] = (uint)puVar10;
            param_2[9] = (uint)puVar9;
            param_2[10] = (uint)unaff_r6;
            if (unaff_r6 < puVar3) goto LAB_0c4b568a;
          }
          param_2[9] = (uint)puVar3;
          if (puVar9 == (undefined4 *)0x0) {
            return 1;
          }
          if ((int)param_1 < 0) {
            uVar5 = 0x1d6;
          }
          else {
            uVar5 = 0x1f6;
          }
          puVar9[3] = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          *puVar9 = param_1;
          *(undefined2 *)((int)puVar9 + 0xe) = uVar5;
          return 1;
        }
        unaff_r6 = (undefined4 *)*param_1;
        param_1 = (undefined4 *)param_1[1];
        if ((int)(uVar6 << 0x18) < 0) {
          if (puVar10 < puVar3) {
            uVar6 = param_2[8];
            if (uVar6 == 0) {
              if (param_2[6] == 0) {
                uVar6 = FUN_0c9c1e5c(1);
                puVar9 = (undefined4 *)param_2[9];
                param_2[6] = uVar6;
                param_2[7] = uVar6;
                uVar6 = param_2[8];
              }
              puVar10 = (undefined4 *)param_2[0xb];
            }
            else {
              puVar10 = (undefined4 *)((int)puVar10 + (((int)puVar10 + (1 - uVar6) >> 1) - uVar6));
            }
            unaff_r9 = (undefined4 *)((int)puVar9 - uVar6);
            unaff_r8 = unaff_r9 + 4;
            if (unaff_r9 + 4 < puVar10) {
              unaff_r8 = puVar10;
            }
            if (unaff_r8 == (undefined4 *)0x0) {
LAB_0c4b5e42:
              FUN_0ca57f88();
              param_2[8] = (uint)unaff_r8;
              param_2[9] = (uint)unaff_r9;
              param_2[10] = (uint)unaff_r8;
              goto LAB_0c4b568a;
            }
            uVar6 = norflash_calib_magic_word_valid_3(uVar6,unaff_r8);
            puVar9 = (undefined4 *)(uVar6 + (int)unaff_r9);
            puVar10 = (undefined4 *)(uVar6 + (int)unaff_r8);
            param_2[8] = uVar6;
            puVar3 = puVar9 + 4;
            param_2[9] = (uint)puVar9;
            param_2[10] = (uint)puVar10;
            if (puVar10 < puVar3) goto LAB_0c4b568a;
          }
          param_2[9] = (uint)puVar3;
          if (puVar9 == (undefined4 *)0x0) {
            return 1;
          }
          *puVar9 = unaff_r6;
          puVar9[1] = param_1;
          puVar9[2] = 0;
          puVar9[3] = 0;
          if ((int)param_1 < 0) {
            if ((int)((int)param_1 + (uint)(unaff_r6 >= (undefined4 *)0x80000000)) < 0 ==
                (SBORROW4((int)param_1,-1) !=
                SBORROW4((int)param_1 + 1,(uint)(unaff_r6 < (undefined4 *)0x80000000)))) {
              uVar5 = 0xb6;
            }
            else {
              uVar5 = 0x96;
            }
            *(undefined2 *)((int)puVar9 + 0xe) = uVar5;
            return 1;
          }
        }
        else {
          if (puVar10 < puVar3) {
            uVar6 = param_2[8];
            if (uVar6 == 0) {
              if (param_2[6] == 0) {
                uVar6 = FUN_0c9c1e5c(1);
                puVar9 = (undefined4 *)param_2[9];
                param_2[6] = uVar6;
                param_2[7] = uVar6;
                uVar6 = param_2[8];
              }
              puVar10 = (undefined4 *)param_2[0xb];
            }
            else {
              puVar10 = (undefined4 *)((int)puVar10 + (((int)puVar10 + (1 - uVar6) >> 1) - uVar6));
            }
            unaff_r9 = (undefined4 *)((int)puVar9 - uVar6);
            unaff_r8 = unaff_r9 + 4;
            if (unaff_r9 + 4 < puVar10) {
              unaff_r8 = puVar10;
            }
            if (unaff_r8 == (undefined4 *)0x0) goto LAB_0c4b5e42;
            uVar6 = norflash_calib_magic_word_valid_3(uVar6,unaff_r8);
            puVar9 = (undefined4 *)(uVar6 + (int)unaff_r9);
            puVar10 = (undefined4 *)(uVar6 + (int)unaff_r8);
            param_2[8] = uVar6;
            puVar3 = puVar9 + 4;
            param_2[9] = (uint)puVar9;
            param_2[10] = (uint)puVar10;
            if (puVar10 < puVar3) goto LAB_0c4b568a;
          }
          param_2[9] = (uint)puVar3;
          if (puVar9 == (undefined4 *)0x0) {
            return 1;
          }
          *puVar9 = unaff_r6;
          puVar9[1] = param_1;
          puVar9[2] = 0;
          puVar9[3] = 0;
          if ((int)param_1 < 0) {
            *(undefined2 *)((int)puVar9 + 0xe) = 0x116;
            return 1;
          }
        }
        if (param_1 == (undefined4 *)0x0) {
          if (unaff_r6 < (undefined4 *)0x80000000) {
            uVar5 = 0x1f6;
          }
          else {
            uVar5 = 0x1d6;
          }
          *(undefined2 *)((int)puVar9 + 0xe) = uVar5;
          return 1;
        }
        *(undefined2 *)((int)puVar9 + 0xe) = 0x196;
        return 1;
      }
      unaff_r8 = (undefined4 *)*param_1;
      unaff_r9 = (undefined4 *)param_1[1];
      if (puVar3 <= puVar10) goto LAB_0c4b5d06;
      uVar6 = param_2[8];
      if (uVar6 == 0) {
        if (param_2[6] == 0) {
          uVar6 = FUN_0c9c1e5c(1);
          puVar9 = (undefined4 *)param_2[9];
          param_2[6] = uVar6;
          param_2[7] = uVar6;
          uVar6 = param_2[8];
        }
        puVar10 = (undefined4 *)param_2[0xb];
      }
      else {
        puVar10 = (undefined4 *)((int)puVar10 + (((int)puVar10 + (1 - uVar6) >> 1) - uVar6));
      }
      unaff_r6 = (undefined4 *)((int)puVar9 - uVar6);
      param_1 = unaff_r6 + 4;
      if (unaff_r6 + 4 < puVar10) {
        param_1 = puVar10;
      }
      if (param_1 == (undefined4 *)0x0) goto code_r0x0c4b5a38;
    }
    else {
      uVar6 = FUN_0ca3dfe4(0x2cc09220,0x707,0);
    }
    uVar6 = norflash_calib_magic_word_valid_3(uVar6,param_1);
    puVar9 = (undefined4 *)(uVar6 + (int)unaff_r6);
    param_1 = (undefined4 *)((int)param_1 + uVar6);
    param_2[8] = uVar6;
    puVar3 = puVar9 + 4;
    param_2[9] = (uint)puVar9;
    param_2[10] = (uint)param_1;
    if (puVar3 <= param_1) {
LAB_0c4b5d06:
      param_2[9] = (uint)puVar3;
      if (puVar9 == (undefined4 *)0x0) {
        return 1;
      }
      puVar9[2] = 0;
      puVar9[3] = 0;
      *puVar9 = unaff_r8;
      puVar9[1] = unaff_r9;
      *(undefined2 *)((int)puVar9 + 0xe) = 0x216;
      return 1;
    }
    goto LAB_0c4b568a;
  }
  *(undefined2 *)((int)puVar10 + 0xe) = 0xc05;
  *puVar10 = unaff_r6;
  if (unaff_r6 == (undefined4 *)0xffffffff) goto LAB_0c4b5bb2;
  puVar7 = (uint *)*param_2;
  uVar6 = (uint)(unaff_r6 + 1) & 0xfffffffc;
  if (puVar7 == (uint *)0x0) {
LAB_0c4b589a:
    uVar8 = param_2[1];
    if (param_2[1] < uVar6) {
      uVar8 = uVar6;
    }
    if (param_2[3] == 0) {
      uVar11 = FUN_0c9c1e5c(1);
      param_2[3] = uVar11;
      param_2[4] = uVar11;
    }
    if ((uVar8 == 0xfffffff4) || (puVar7 = (uint *)FUN_0ca57fd4(), puVar7 == (uint *)0x0))
    goto LAB_0c4b5bb2;
    *puVar7 = uVar8;
    puVar7[1] = 0;
    puVar7[2] = *param_2;
    *param_2 = (uint)puVar7;
    uVar11 = puVar7[1];
    uVar8 = uVar6 + uVar11;
  }
  else {
    uVar11 = puVar7[1];
    uVar8 = uVar6 + uVar11;
    if (*puVar7 < uVar8) goto LAB_0c4b589a;
  }
  param_1 = (undefined4 *)((int)puVar7 + uVar11 + 0xc);
  puVar7[1] = uVar8;
  goto LAB_0c4b58d8;
LAB_0c4b56f6:
  FUN_0ca3dfe4(0x2cc09220,0x6f3);
  puVar3 = extraout_r1;
code_r0x0c4b5700:
  uVar6 = param_2[8];
  if (uVar6 == 0) {
    if (param_2[6] == 0) {
      uVar6 = FUN_0c9c1e5c(1);
      puVar10 = (undefined4 *)param_2[9];
      param_2[6] = uVar6;
      param_2[7] = uVar6;
      uVar6 = param_2[8];
    }
    puVar3 = (undefined4 *)param_2[0xb];
  }
  else {
    puVar3 = (undefined4 *)((int)puVar3 + (((int)puVar3 + (1 - uVar6) >> 1) - uVar6));
  }
  unaff_r8 = (undefined4 *)((int)puVar10 - uVar6);
  unaff_r6 = unaff_r8 + 4;
  if (unaff_r8 + 4 < puVar3) {
    unaff_r6 = puVar3;
  }
  if (unaff_r6 == (undefined4 *)0x0) goto LAB_0c4b5b60;
  uVar6 = norflash_calib_magic_word_valid_3(uVar6,unaff_r6);
  puVar10 = (undefined4 *)(uVar6 + (int)unaff_r8);
  unaff_r6 = (undefined4 *)((int)unaff_r6 + uVar6);
  puVar9 = puVar10 + 4;
  param_2[8] = uVar6;
  param_2[9] = (uint)puVar10;
  param_2[10] = (uint)unaff_r6;
  if (unaff_r6 < puVar9) goto LAB_0c4b568a;
LAB_0c4b553c:
  param_2[9] = (uint)puVar9;
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[3] = 0;
    puVar10[2] = 0;
    *(undefined2 *)((int)puVar10 + 0xe) = 4;
  }
  if (*(short *)((int)param_1 + 0xe) != 4) goto LAB_0c4b585c;
  unaff_r6 = (undefined4 *)param_1[2];
  unaff_r8 = (undefined4 *)*param_1;
  unaff_r9 = (undefined4 *)((int)unaff_r8 << 4);
  if (unaff_r6 == unaff_r6 + (int)unaff_r8 * 4) {
LAB_0c4b5594:
    param_1 = (undefined4 *)param_2[9];
    if ((undefined4 *)((int)param_1 - param_2[8]) < unaff_r9) goto LAB_0c4b5b9e;
    param_1 = (undefined4 *)((int)param_1 - (int)unaff_r9);
    param_2[9] = (uint)param_1;
    if ((int)param_1 - param_2[8] < 0x10) goto LAB_0c4b5ba8;
    param_2 = (uint *)param_2[4];
    if (param_2 != (uint *)0x0) {
      *(undefined2 *)((int)param_1 + -2) = 4;
      if (unaff_r8 == (undefined4 *)0x0) {
LAB_0c4b55c4:
        param_1[-2] = unaff_r8;
      }
      else {
        if (unaff_r9 == (undefined4 *)0x0) {
LAB_0c4b5bbc:
          iVar2 = 0;
        }
        else {
          puVar7 = (uint *)*param_2;
          if (puVar7 == (uint *)0x0) {
LAB_0c4b5a5e:
            puVar10 = (undefined4 *)param_2[1];
            if ((undefined4 *)param_2[1] < unaff_r9) {
              puVar10 = unaff_r9;
            }
            if (param_2[3] == 0) {
              uVar6 = FUN_0c9c1e5c(1);
              param_2[3] = uVar6;
              param_2[4] = uVar6;
            }
            if ((puVar10 == (undefined4 *)0xfffffff4) ||
               (puVar7 = (uint *)FUN_0ca57fd4(), puVar7 == (uint *)0x0)) goto LAB_0c4b5bbc;
            *puVar7 = (uint)puVar10;
            puVar7[1] = 0;
            puVar7[2] = *param_2;
            *param_2 = (uint)puVar7;
            uVar6 = puVar7[1];
            uVar8 = uVar6 + (int)unaff_r9;
          }
          else {
            uVar6 = puVar7[1];
            uVar8 = (int)unaff_r9 + uVar6;
            if (*puVar7 < uVar8) goto LAB_0c4b5a5e;
          }
          iVar2 = (int)puVar7 + uVar6 + 0xc;
          puVar7[1] = uVar8;
        }
        param_1[-2] = iVar2;
        func_0x0c595e30(iVar2,param_1,unaff_r9);
      }
LAB_0c4b55c8:
      param_1[-4] = unaff_r8;
      param_1[-3] = unaff_r8;
      return 1;
    }
    goto LAB_0c4b5868;
  }
  while( true ) {
    iVar2 = FUN_0c4b5380(unaff_r6,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    puVar10 = (undefined4 *)(uint)*(ushort *)((int)param_1 + 0xe);
    unaff_r6 = unaff_r6 + 4;
    if (puVar10 != (undefined4 *)0x4) break;
    unaff_r8 = (undefined4 *)*param_1;
    unaff_r9 = (undefined4 *)((int)unaff_r8 << 4);
    if (unaff_r6 == (undefined4 *)(param_1[2] + (int)unaff_r8 * 0x10)) goto LAB_0c4b5594;
  }
  FUN_0ca3dfe4(0x2cc09220,0x5e5,0);
LAB_0c4b56ea:
  FUN_0ca3dfe4(0x2cc09220,0x437,0);
  goto LAB_0c4b56f6;
LAB_0c4b5b60:
  FUN_0ca57f88();
  param_2[8] = (uint)unaff_r6;
  param_2[9] = (uint)unaff_r8;
  param_2[10] = (uint)unaff_r6;
  goto LAB_0c4b568a;
LAB_0c4b5b9e:
  FUN_0ca3dfe4(0x2cc09334,0x89,0);
LAB_0c4b5ba8:
  FUN_0ca3dfe4(0x2cc09334,0x90,0);
  puVar10 = param_1;
LAB_0c4b5bb2:
  param_1 = (undefined4 *)0x0;
LAB_0c4b58d8:
  puVar10[2] = param_1;
LAB_0c4b53fe:
  func_0x0c595e30(param_1,unaff_r8,unaff_r6);
  *(undefined1 *)((int)param_1 + (int)unaff_r6) = 0;
  return 1;
}


