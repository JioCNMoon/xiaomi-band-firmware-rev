// FUN_0c9bbc58 @ 0xc9bbc58  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c9bbc58(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  uint *puVar1;
  byte *pbVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  code *pcVar11;
  byte *pbVar12;
  int *piVar13;
  byte *pbVar14;
  byte *pbVar15;
  int *piVar16;
  byte *unaff_r10;
  uint uVar17;
  byte *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar18;
  byte *pbStack_11c;
  int iStack_118;
  undefined4 *puStack_114;
  undefined4 **ppuStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int iStack_fc;
  byte *pbStack_f8;
  byte *pbStack_f4;
  undefined1 *puStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  byte *pbStack_e4;
  byte *pbStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  byte *pbStack_b8;
  int *piStack_b4;
  byte *pbStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  byte abStack_8c [32];
  byte abStack_6c [64];
  
  uStack_a0 = 0x25;
  uStack_9c = 0;
  iStack_bc = param_4;
  piStack_b4 = param_2;
  iVar4 = FUN_0c9b6e28((int)&uStack_a0 + 1,0x2ccd5134,*(undefined4 *)(param_3 + 4));
  pbVar6 = abStack_8c;
  uVar18 = CONCAT44(extraout_s1,extraout_s0);
  pbStack_ac = pbVar6;
  if (iVar4 == 0) {
    uVar5 = FUN_0c9b5cac();
    pbVar12 = (byte *)&uStack_a0;
    uStack_d8 = uVar18;
    iVar4 = FUN_0c9b5be8(pbVar6,0x1e,uVar5);
    if (iVar4 < 0x1e) goto LAB_0c9bbcbc;
    uVar5 = FUN_0c9b5cac();
    piVar9 = &uStack_a0;
    uStack_d8 = uVar18;
    iVar4 = FUN_0c9b5c2c(&pbStack_ac,uVar5);
LAB_0c9bbd96:
    pbVar14 = (byte *)(iVar4 + 1);
    if (pbVar14 == (byte *)0x0) goto LAB_0c9bbf1e;
    piVar9 = (int *)(*(uint *)(param_3 + 4) & 0xb0);
    unaff_r10 = pbStack_ac + iVar4;
    pbVar14 = pbStack_ac;
    if (piVar9 != (int *)0x10) goto LAB_0c9bbcca;
LAB_0c9bbdae:
    piVar9 = (int *)(uint)*pbStack_ac;
    if ((piVar9 == (int *)0x2d) || (piVar9 == (int *)0x2b)) {
      pbStack_b8 = pbStack_ac + 1;
      goto LAB_0c9bbcd4;
    }
    if (((1 < iVar4) && (piVar9 == (int *)0x30)) &&
       (piVar9 = (int *)(pbStack_ac[1] & 0xdf), piVar9 == (int *)0x58)) {
      pbStack_b8 = pbStack_ac + 2;
      goto LAB_0c9bbcd4;
    }
    pbStack_b8 = pbStack_ac;
    if (pbStack_ac != pbVar6) goto LAB_0c9bbcd8;
LAB_0c9bbdd0:
    pbVar6 = abStack_6c;
    pbVar15 = (byte *)0x0;
    unaff_r11 = pbStack_ac;
  }
  else {
    uVar5 = FUN_0c9b5cac();
    uStack_d8 = CONCAT44(uStack_d8._4_4_,*(undefined4 *)(param_3 + 8));
    pbVar12 = (byte *)&uStack_a0;
    uStack_d0 = uVar18;
    iVar4 = FUN_0c9b5be8(pbVar6,0x1e,uVar5);
    if (0x1d < iVar4) {
      uVar5 = FUN_0c9b5cac();
      pbVar12 = *(byte **)(param_3 + 8);
      piVar9 = &uStack_a0;
      uStack_d8 = uVar18;
      iVar4 = FUN_0c9b5c2c(&pbStack_ac,uVar5);
      goto LAB_0c9bbd96;
    }
LAB_0c9bbcbc:
    unaff_r10 = pbStack_ac + iVar4;
    piVar9 = (int *)(*(uint *)(param_3 + 4) & 0xb0);
    pbVar14 = (byte *)0x0;
    if (piVar9 == (int *)0x10) goto LAB_0c9bbdae;
LAB_0c9bbcca:
    pbStack_b8 = pbStack_ac;
    if (piVar9 == (int *)0x20) {
      pbStack_b8 = unaff_r10;
    }
LAB_0c9bbcd4:
    pbVar12 = pbStack_b8;
    if (pbStack_ac == pbVar6) goto LAB_0c9bbdd0;
LAB_0c9bbcd8:
    unaff_r11 = pbStack_ac;
    pbVar6 = (byte *)FUN_0ca57fd4(iVar4 << 1);
    pbVar15 = pbVar6;
    if (pbVar6 == (byte *)0x0) {
LAB_0c9bbf1e:
      uVar5 = 0xc9bbf23;
      uVar18 = FUN_0c9c1f1c();
      piVar13 = (int *)((ulonglong)uVar18 >> 0x20);
      *(int *)(pbVar6 + param_3) = param_3;
      puStack_f0 = &stack0x00000031;
      uStack_e8 = 0;
      pbVar15 = (byte *)uStack_d0;
      pbVar2 = uStack_d0._4_4_;
      puVar1 = (uint *)uStack_d8;
      iStack_fc = param_3;
      pbStack_f8 = pbVar14;
      pbStack_f4 = pbVar6;
      piStack_ec = param_2;
      pbStack_e4 = unaff_r10;
      pbStack_e0 = unaff_r11;
      uStack_dc = uVar5;
      FUN_0c9b212c(&iStack_118,(uint)pbVar12 >> 0x12);
      uStack_104 = 0;
      uStack_10c = 0x20120084;
      uStack_108 = 0xc9b4495;
      if (iRam20120084 != -1) {
        puStack_114 = &uStack_10c;
        ppuStack_110 = &puStack_114;
        FUN_0c9c1ddc(0x20120084,&ppuStack_110,0xc9b446d);
      }
      if (((uint)(*(int *)(iStack_118 + 0xc) - *(int *)(iStack_118 + 8) >> 2) <= iRam20120088 - 1U)
         || (piVar16 = *(int **)(*(int *)(iStack_118 + 8) + (iRam20120088 - 1U) * 4),
            piVar16 == (int *)0x0)) {
        FUN_0ca47fd4();
LAB_0c9bc2b8:
                    /* WARNING: Does not return */
        pcVar11 = (code *)software_udf(0xff,0xc9bc2bc);
        (*pcVar11)();
      }
      FUN_0c9b60ec(&iStack_118);
      *puVar1 = 0;
      if (pbVar15 == pbVar2) {
joined_r0x0c9bbfe6:
        if ((piVar13 == (int *)0x0) ||
           ((piVar13[3] == piVar13[4] &&
            (iVar4 = (**(code **)(*piVar13 + 0x24))(piVar13), iVar4 == -1)))) {
          if ((piVar9 != (int *)0x0) &&
             ((piVar9[4] != piVar9[3] ||
              (iVar4 = (**(code **)(*piVar9 + 0x24))(piVar9), iVar4 != -1)))) {
            return (int *)0x0;
          }
LAB_0c9bc1ac:
          piVar13 = (int *)0x0;
        }
        else {
          if (piVar9 == (int *)0x0) {
            return piVar13;
          }
          if ((piVar9[3] == piVar9[4]) &&
             (iVar4 = (**(code **)(*piVar9 + 0x24))(piVar9), iVar4 == -1)) {
            return piVar13;
          }
        }
        *puVar1 = *puVar1 | 2;
        return piVar13;
      }
      do {
        if ((piVar13 != (int *)0x0) &&
           ((piVar13[3] != piVar13[4] ||
            (iVar4 = (**(code **)(*piVar13 + 0x24))(piVar13), iVar4 != -1)))) {
          if ((piVar9 == (int *)0x0) ||
             ((piVar9[3] == piVar9[4] &&
              (iVar4 = (**(code **)(*piVar9 + 0x24))(piVar9), iVar4 == -1)))) {
            piVar9 = (int *)0x0;
            goto LAB_0c9bc046;
          }
          goto LAB_0c9bbfde;
        }
        if ((piVar9 == (int *)0x0) ||
           ((piVar9[3] == piVar9[4] && (iVar4 = (**(code **)(*piVar9 + 0x24))(piVar9), iVar4 == -1))
           )) {
          *puVar1 = 4;
          goto LAB_0c9bc1ac;
        }
        piVar13 = (int *)0x0;
LAB_0c9bc046:
        uVar17 = (uint)*pbVar15;
        if (*(code **)(*piVar16 + 0x24) == (code *)0xc9b3899) {
          if (-1 < (int)(uVar17 << 0x18)) {
            if (uVar17 == 0x25) {
              if (pbVar2 != pbVar15 + 1) {
                uVar17 = (uint)pbVar15[1];
LAB_0c9bc0a6:
                pbStack_11c = pbVar15 + 1;
                if ((uVar17 & 0x80) == 0) goto LAB_0c9bc1de;
                uVar7 = 0;
                uVar17 = 0;
                goto LAB_0c9bc0b4;
              }
              goto LAB_0c9bbfde;
            }
LAB_0c9bc0e0:
            if (*(int *)(piVar16[2] + uVar17 * 4) << 0x1f < 0) {
              do {
                pbVar15 = pbVar15 + 1;
                if ((pbVar2 == pbVar15) || ((char)*pbVar15 < '\0')) break;
              } while (*(int *)(piVar16[2] + (uint)*pbVar15 * 4) << 0x1f < 0);
              if (piVar13 != (int *)0x0) goto LAB_0c9bc158;
LAB_0c9bc112:
              if (piVar9 != (int *)0x0) {
                if (piVar9[3] != piVar9[4]) goto LAB_0c9bc2b8;
                iVar4 = (**(code **)(*piVar9 + 0x24))(piVar9);
                if (iVar4 != -1) {
                  piVar13 = (int *)0x0;
                  do {
                    pbVar6 = (byte *)piVar13[3];
                    if (pbVar6 != (byte *)piVar13[4]) goto LAB_0c9bc138;
                    uVar7 = (**(code **)(*piVar13 + 0x24))(piVar13);
                    uVar17 = uVar7 & 0xff;
                    while( true ) {
                      if (((int)(uVar7 << 0x18) < 0) ||
                         (-1 < *(int *)(piVar16[2] + uVar17 * 4) << 0x1f)) goto LAB_0c9bc084;
                      if (piVar13[3] == piVar13[4]) {
                        (**(code **)(*piVar13 + 0x28))(piVar13);
                      }
                      else {
                        piVar13[3] = piVar13[3] + 1;
                      }
LAB_0c9bc158:
                      pbVar6 = (byte *)piVar13[3];
                      if (pbVar6 == (byte *)piVar13[4]) break;
                      if (piVar9 != (int *)0x0) goto LAB_0c9bc168;
LAB_0c9bc138:
                      uVar7 = (uint)*pbVar6;
                      uVar17 = uVar7;
                    }
                    iVar4 = (**(code **)(*piVar13 + 0x24))(piVar13);
                    if (iVar4 == -1) goto LAB_0c9bc112;
                    if (piVar9 == (int *)0x0) goto LAB_0c9bc17e;
LAB_0c9bc168:
                    if ((piVar9[4] != piVar9[3]) ||
                       (iVar4 = (**(code **)(*piVar9 + 0x24))(piVar9), iVar4 != -1))
                    goto LAB_0c9bc084;
LAB_0c9bc17e:
                    piVar9 = (int *)0x0;
                  } while( true );
                }
              }
              piVar9 = (int *)0x0;
              piVar13 = (int *)0x0;
              goto LAB_0c9bc084;
            }
          }
LAB_0c9bc058:
          if ((undefined1 *)piVar13[3] == (undefined1 *)piVar13[4]) {
            uVar3 = (**(code **)(*piVar13 + 0x24))(piVar13);
          }
          else {
            uVar3 = *(undefined1 *)piVar13[3];
          }
          iVar4 = (**(code **)(*piVar16 + 0xc))(piVar16,uVar3);
          iVar10 = (**(code **)(*piVar16 + 0xc))(piVar16,*pbVar15);
          if (iVar10 == iVar4) {
            if (piVar13[3] == piVar13[4]) {
              (**(code **)(*piVar13 + 0x28))(piVar13);
            }
            else {
              piVar13[3] = piVar13[3] + 1;
            }
            pbVar15 = pbVar15 + 1;
          }
          else {
            *puVar1 = 4;
          }
        }
        else {
          iVar4 = (**(code **)(*piVar16 + 0x24))(piVar16,uVar17,0);
          if (iVar4 != 0x25) {
            uVar17 = (uint)*pbVar15;
            if (-1 < (char)*pbVar15) goto LAB_0c9bc0e0;
            goto LAB_0c9bc058;
          }
          if (pbVar2 == pbVar15 + 1) {
LAB_0c9bbfde:
            *puVar1 = 4;
            goto joined_r0x0c9bbfe6;
          }
          uVar17 = (uint)pbVar15[1];
          if (*(code **)(*piVar16 + 0x24) == (code *)0xc9b3899) goto LAB_0c9bc0a6;
          uVar17 = (**(code **)(*piVar16 + 0x24))(piVar16,uVar17,0);
LAB_0c9bc1de:
          pbStack_11c = pbVar15 + 1;
          if ((uVar17 == 0x45) || (uVar17 == 0x30)) {
            pbStack_11c = pbVar15 + 2;
            if (pbVar2 == pbStack_11c) goto LAB_0c9bbfde;
            uVar7 = (uint)pbVar15[2];
            if (*(code **)(*piVar16 + 0x24) == (code *)0xc9b3899) {
              if ((pbVar15[2] & 0x80) != 0) {
                uVar7 = 0;
              }
            }
            else {
              uVar7 = (**(code **)(*piVar16 + 0x24))(piVar16,uVar7,0);
            }
          }
          else {
            uVar7 = uVar17;
            uVar17 = 0;
          }
LAB_0c9bc0b4:
          piVar13 = (int *)(**(code **)(*(int *)uVar18 + 0x24))
                                     ((int *)uVar18,piVar13,piVar9,(uint)pbVar12 >> 0x12,puVar1,
                                      uStack_d8._4_4_,uVar7,uVar17);
          pbVar15 = pbStack_11c + 1;
        }
LAB_0c9bc084:
        if ((pbVar2 == pbVar15) || (*puVar1 != 0)) goto joined_r0x0c9bbfe6;
      } while( true );
    }
  }
  FUN_0c9b212c(&uStack_98,param_3);
  uStack_d0 = CONCAT44(uStack_d0._4_4_,&uStack_98);
  uStack_d8 = CONCAT44(&iStack_a4,&iStack_a8);
  FUN_0c9bb41c(unaff_r11,pbStack_b8,unaff_r10,pbVar6);
  iVar4 = uStack_98[1];
  uStack_98[1] = iVar4 + -1;
  if (iVar4 == 0) {
    pcVar11 = *(code **)(*uStack_98 + 8);
    if (pcVar11 == (code *)0xc9b37f9) {
      (**(code **)(*uStack_98 + 4))();
    }
    else {
      (*pcVar11)();
    }
  }
  pbStack_b8 = (byte *)iStack_a4;
  if (param_2 != (int *)0x0) {
    iVar4 = *(int *)(param_3 + 0xc);
    iVar10 = iStack_a8 - (int)pbVar6;
    if (iStack_a4 - (int)pbVar6 < iVar4) {
      if ((iVar10 < 1) ||
         (iStack_c4 = iVar4, iStack_c0 = iVar10,
         iVar10 = (**(code **)(*param_2 + 0x30))(param_2,pbVar6), iVar4 = iStack_c4,
         iVar10 == iStack_c0)) {
        iVar4 = iVar4 - (iStack_a4 - (int)pbVar6);
        if (iVar4 < 0xb) {
          uStack_98 = (int *)CONCAT31(uStack_98._1_3_,(char)iVar4 * '\x02');
          iVar10 = (int)&uStack_98 + 1;
        }
        else {
          uVar17 = iVar4 + 0x10U & 0xfffffff0;
          iVar10 = FUN_0c9c1e5c(uVar17);
          uStack_98 = (int *)(uVar17 | 1);
          iStack_94 = iVar4;
          iStack_90 = iVar10;
        }
        iVar10 = func_0x0cbbb510(iVar10,iStack_bc,iVar4);
        *(undefined1 *)(iVar10 + iVar4) = 0;
        iVar8 = (int)uStack_98 << 0x1f;
        iVar10 = iVar8;
        if (iVar8 < 0) {
          iVar10 = iStack_90;
        }
        if (iVar8 >= 0) {
          iVar10 = (int)&uStack_98 + 1;
        }
        iVar10 = (**(code **)(*param_2 + 0x30))(param_2,iVar10,iVar4);
        if (iVar10 == iVar4) {
          if ((int)(((uint)uStack_98 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_90,(uint)uStack_98 & 0xfffffffe);
          }
          goto LAB_0c9bbd4c;
        }
        if ((int)(((uint)uStack_98 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_90,(uint)uStack_98 & 0xfffffffe);
        }
      }
    }
    else if ((iVar10 < 1) ||
            (iStack_bc = iVar10, iVar4 = (**(code **)(*param_2 + 0x30))(param_2,pbVar6),
            iVar4 == iStack_bc)) {
LAB_0c9bbd4c:
      iVar4 = (int)pbStack_b8 - iStack_a8;
      if ((iVar4 < 1) ||
         (iVar10 = (**(code **)(*param_2 + 0x30))(param_2,iStack_a8,iVar4), iVar4 == iVar10)) {
        *(undefined4 *)(param_3 + 0xc) = 0;
      }
      else {
        piStack_b4 = (int *)0x0;
      }
      goto LAB_0c9bbd5c;
    }
  }
  piStack_b4 = (int *)0x0;
LAB_0c9bbd5c:
  if (pbVar15 != (byte *)0x0) {
    FUN_0ca57f88(pbVar15);
  }
  if (pbVar14 != (byte *)0x0) {
    FUN_0ca57f88(pbVar14);
  }
  return piStack_b4;
}


