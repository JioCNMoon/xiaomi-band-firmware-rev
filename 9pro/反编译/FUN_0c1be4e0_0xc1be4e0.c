// FUN_0c1be4e0 @ 0xc1be4e0  (thumb)

void FUN_0c1be4e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *unaff_r7;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  
  iVar10 = param_1[0x17];
  *param_1 = 0;
  param_1[1] = &UNK_0c134911;
  param_1[3] = &UNK_0c13491d;
  param_1[2] = &UNK_0c13485f;
  piVar2 = (int *)lv_chart_get_point_pos_by_id
                            (param_1,0xd0,unaff_r7 + 3,&UNK_0c13485f,param_1,param_4);
  iVar15 = unaff_r7[3];
  if (iVar15 == 0) {
    piVar2[1] = 2;
    piVar2[2] = 10;
    piVar2[3] = 4;
    piVar2[0x33] = 1;
    *piVar2 = iVar10;
    unaff_r7[1] = 0x2c67d7f0;
    piRam200bf360 = piVar2;
LAB_0c1be53a:
    piVar12 = *(int **)unaff_r7[1];
    unaff_r7[1] = (int)((undefined4 *)unaff_r7[1] + 1);
    if (piVar12 != (int *)0x0) {
      if (piVar12[4] < 0x2000b) {
        piVar3 = piVar2 + 4;
        for (uVar11 = 0; uVar11 < (uint)piVar2[4]; uVar11 = uVar11 + 1) {
          piVar3 = piVar3 + 1;
          piVar13 = (int *)*piVar3;
          iVar10 = func_0x0c434c78(*(undefined4 *)(*piVar13 + 8),piVar12[2]);
          if (iVar10 == 0) {
            if (piVar12[3] <= *(int *)(*piVar13 + 0xc)) goto LAB_0c1be53a;
            FUN_0c476dac(piVar2,piVar13);
            break;
          }
        }
        iVar10 = *piVar2;
        unaff_r7[2] = 0;
        if (((uint)piVar2[4] < 0x20) &&
           (piVar3 = (int *)lv_chart_get_point_pos_by_id
                                      (iVar10,piVar12[1],unaff_r7 + 2,piVar2[4],param_1,param_4),
           unaff_r7[2] == 0)) {
          piVar3[1] = (int)piVar2;
          piVar3[2] = iVar10;
          *piVar3 = (int)piVar12;
          if (*piVar12 << 0x1e < 0) {
            iVar5 = *piVar2;
            *unaff_r7 = iVar5;
            iVar5 = lv_chart_get_point_pos_by_id(iVar5,0xc,unaff_r7 + 3);
            if (unaff_r7[3] == 0) {
              iVar14 = *piVar3;
              iVar9 = *unaff_r7;
              piVar3[3] = iVar14;
              piVar3[4] = *(int *)(iVar14 + 0x24);
              pcVar7 = *(code **)(*(int *)(iVar14 + 0x38) + 4);
              if (pcVar7 == (code *)0x0) {
LAB_0c1be668:
                *(int **)(iVar5 + 8) = piVar3;
                *unaff_r7 = iVar9;
                lv_fs_open(piVar2 + 0x25,iVar5);
                iVar14 = FUN_0c0b5b0c(piVar2,0x6f75746c,0);
                iVar9 = *unaff_r7;
                piVar2[0x27] = iVar14;
              }
              else {
                iVar4 = (*pcVar7)(iVar9,piVar3 + 0xd);
                iVar9 = *unaff_r7;
                unaff_r7[3] = iVar4;
                if (iVar4 == 0) {
                  piVar3[0xe] = *(int *)(*(int *)(iVar14 + 0x38) + 0x10);
                  piVar3[0xf] = *(int *)(iVar14 + 0x28);
                  goto LAB_0c1be668;
                }
              }
              if (unaff_r7[3] != 0) {
                FUN_0c0b66ba(iVar9,iVar5);
              }
            }
            unaff_r7[2] = unaff_r7[3];
            if (unaff_r7[3] == 0) goto LAB_0c1be5c4;
LAB_0c1be69c:
            if ((((*(int *)*piVar3 << 0x1e < 0) && (iVar5 = piVar3[3], iVar5 != 0)) &&
                (*(int *)(iVar5 + 0x24) == 0x6f75746c)) && (piVar3[0xd] != 0)) {
              (**(code **)(*(int *)(iVar5 + 0x38) + 0x14))();
            }
            FUN_0c0b66ba(iVar10,piVar3);
          }
          else {
LAB_0c1be5c4:
            if (*(int *)*piVar3 << 0x1d < 0) {
              piVar2[0x28] = (int)piVar3;
            }
            if (*(int *)*piVar3 << 0x1f < 0) {
              piVar3[3] = *piVar3;
            }
            if ((code *)piVar12[6] != (code *)0x0) {
              iVar5 = (*(code *)piVar12[6])(piVar3);
              unaff_r7[2] = iVar5;
              if (iVar5 != 0) goto LAB_0c1be69c;
            }
            iVar10 = piVar2[4];
            piVar2[4] = iVar10 + 1;
            piVar2[iVar10 + 5] = (int)piVar3;
          }
        }
      }
      goto LAB_0c1be53a;
    }
  }
  else {
    FUN_0c070790(iVar10);
  }
  FUN_0c0b4f74(piRam200bf360);
  piVar2 = piRam200bf360;
  if (iVar15 != 0) {
    FUN_0c1d97ec(3,0x2c67cd4f,0x3c,0x2c67d7dd,0x2c67cd7a,iVar15);
    uRam200bf394 = 1;
    return;
  }
  if (piRam200bf360 == (int *)0x0) {
    iVar10 = 0x21;
  }
  else {
    iVar10 = *piRam200bf360;
    piVar12 = (int *)lv_chart_get_point_pos_by_id(iVar10,0xac,unaff_r7 + 3);
    if (unaff_r7[3] == 0) {
      piVar12[3] = 0x100000;
      piVar12[0x29] = 0;
      piVar12[0x2a] = (int)&UNK_0c248325;
      *piVar12 = (int)piVar2;
      piVar12[1] = iVar10;
      piVar12[0x18] = 8;
      piVar12[0x19] = 0;
      piVar12[0x17] = 0;
      iVar9 = iRam2c67d880;
      iVar5 = iRam2c67d87c;
      iVar15 = iRam2c67d878;
      piVar12[0x1b] = iRam2c67d874;
      piVar12[0x1c] = iVar15;
      piVar12[0x1d] = iVar5;
      piVar12[0x1e] = iVar9;
      piVar12[0x1f] = iVar10;
      piVar12[0x20] = 0;
      iVar14 = iRam2c67d890;
      iVar9 = iRam2c67d88c;
      iVar5 = iRam2c67d888;
      iVar15 = iRam2c67d884;
      piVar12[0x21] = 8;
      piVar12[0x22] = 0;
      piVar12[0x1a] = (int)piVar12;
      piRam200bf364 = piVar12;
      piVar12[0x24] = iVar15;
      piVar12[0x25] = iVar5;
      piVar12[0x26] = iVar9;
      piVar12[0x27] = iVar14;
      piVar12[0x23] = (int)piVar12;
      piVar12[0x28] = iVar10;
    }
    piVar2 = piRam200bf364;
    iVar10 = unaff_r7[3];
    if (iVar10 == 0) {
      unaff_r7[3] = 6;
      if (piVar2 == (int *)0x0) {
        iVar15 = 0;
      }
      else {
        iVar10 = piVar2[1];
        if ((uint)piVar2[0x16] < 0x10) {
          iVar15 = lv_chart_get_point_pos_by_id(iVar10,0x40,unaff_r7 + 3);
          if (unaff_r7[3] == 0) {
            *(int **)(iVar15 + 0x30) = piVar2;
            *(int *)(iVar15 + 0x34) = iVar10;
            uVar1 = uRam2c67d860;
            uVar16 = uRam2c67d85c;
            uVar8 = uRam2c67d858;
            *(undefined4 *)(iVar15 + 0x10) = uRam2c67d854;
            *(undefined4 *)(iVar15 + 0x14) = uVar8;
            *(undefined4 *)(iVar15 + 0x18) = uVar16;
            *(undefined4 *)(iVar15 + 0x1c) = uVar1;
            uVar1 = uRam2c67d870;
            uVar16 = uRam2c67d86c;
            uVar8 = uRam2c67d868;
            *(undefined4 *)(iVar15 + 0x20) = uRam2c67d864;
            *(undefined4 *)(iVar15 + 0x24) = uVar8;
            *(undefined4 *)(iVar15 + 0x28) = uVar16;
            *(undefined4 *)(iVar15 + 0x2c) = uVar1;
            *(undefined4 *)(iVar15 + 0x3c) = 0x2c67d854;
            *(int *)(iVar15 + 0x38) = piVar2[0x16];
            iVar5 = FUN_0c0c8cd6(iVar15);
            unaff_r7[3] = iVar5;
            if (iVar5 == 0) {
              iVar10 = piVar2[0x16];
              piVar2[0x16] = iVar10 + 1;
              piVar2[iVar10 + 6] = iVar15;
            }
            else {
              FUN_0c0cc2cc(iVar15);
              FUN_0c0b66ba(iVar10,iVar15);
              iVar15 = 0;
            }
          }
        }
        else {
          unaff_r7[3] = 0x70;
          iVar15 = 0;
        }
      }
      iVar10 = unaff_r7[3];
      iRam200bf368 = iVar15;
      if (iVar10 == 0) {
        puVar6 = (undefined4 *)FUN_0c071170(0x18);
        FUN_0c066740(puVar6,0x18);
        *puVar6 = 0x80;
        puVar6[1] = 0x24;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puRam200bf36c = puVar6;
        uRam200bf370 = 8;
        uRam200bf374 = 0;
        uRam200bf378 = 0;
        uRam200bf394 = 1;
        return;
      }
      uVar8 = 0x4f;
      uVar16 = 0x2c67cdb3;
      goto LAB_0c1be74e;
    }
  }
  uVar8 = 0x48;
  uVar16 = 0x2c67cd97;
LAB_0c1be74e:
  FUN_0c1d97ec(3,0x2c67cd4f,uVar8,0x2c67d7dd,uVar16,iVar10);
  FUN_0c4373a8();
  uRam200bf394 = 1;
  return;
}


