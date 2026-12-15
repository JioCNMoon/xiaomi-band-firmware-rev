// FUN_0c51c6f8 @ 0xc51c6f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c51c6f8(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined1 uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_100;
  undefined1 auStack_f8 [4];
  undefined4 auStack_f4 [3];
  undefined2 uStack_e8;
  undefined1 uStack_e0;
  undefined1 auStack_d8 [16];
  int iStack_c8;
  undefined4 auStack_c0 [2];
  undefined4 uStack_b8;
  undefined1 auStack_b0 [16];
  int iStack_a0;
  undefined1 uStack_98;
  undefined1 *puStack_8c;
  int iStack_88;
  uint uStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_48;
  undefined4 auStack_40 [2];
  undefined8 uStack_38;
  int iStack_30;
  int iStack_28;
  
  switch(*param_1) {
  case 1:
    auStack_60[0] = CONCAT31(auStack_60[0]._1_3_,3);
    if (-1 < (int)((uint)*(byte *)(param_2 + 4) << 0x1f)) {
      uStack_58 = *(uint *)(param_2 + 4);
      uStack_54 = *(uint *)(param_2 + 8);
      iStack_50 = *(int *)(param_2 + 0xc);
      goto code_r0x0c51c790;
    }
    uVar11 = *(uint *)(param_2 + 8);
    uVar13 = *(undefined4 *)(param_2 + 0xc);
    if (uVar11 < 0xb) {
      uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar11 << 1));
      iVar2 = (int)&uStack_58 + 1;
    }
    else {
      if (0xffffffef < uVar11) {
code_r0x0c51c8d2:
        uVar5 = 3;
        uVar16 = FUN_0ca47fd4();
        puVar6 = (undefined2 *)((ulonglong)uVar16 >> 0x20);
        iVar2 = (int)uVar16;
        uStack_7c = uVar13;
        puStack_80 = auStack_68;
        uStack_84 = uVar11;
        iStack_88 = param_2;
        puStack_8c = param_1;
        iStack_a0 = *(int *)(puVar6 + 0x10);
        auStack_d8[0] = 0;
        iStack_c8 = -1;
        uStack_e8 = *puVar6;
        uStack_e0 = *(undefined1 *)(puVar6 + 4);
        if (iStack_a0 == -1) {
          auStack_c0[0] = CONCAT22(auStack_c0[0]._2_2_,*puVar6);
          uStack_b8 = CONCAT31(uStack_b8._1_3_,*(undefined1 *)(puVar6 + 4));
          auStack_b0[0] = 0;
          iVar4 = iVar2;
LAB_0c51cbb4:
          auStack_b0[0] = 0;
          iVar7 = -1;
        }
        else {
          auStack_c0[0] = uRam2cdba358;
          auStack_c0[1] = uRam2cdba35c;
          uStack_b8 = uRam2cdba360;
          iVar4 = (*(code *)auStack_c0[iStack_a0])(auStack_f4,auStack_d8,puVar6 + 8);
          iStack_c8 = *(int *)(puVar6 + 0x10);
          auStack_c0[0] = CONCAT22(auStack_c0[0]._2_2_,uStack_e8);
          auStack_b0[0] = 0;
          iStack_a0 = -1;
          uStack_b8 = CONCAT31(uStack_b8._1_3_,uStack_e0);
          if (iStack_c8 == -1) goto LAB_0c51cbb4;
          auStack_f4[0] = uRam2cdba358;
          auStack_f4[1] = uRam2cdba35c;
          auStack_f4[2] = uRam2cdba360;
          iVar4 = (*(code *)auStack_f4[iStack_c8])(auStack_f8,auStack_b0,auStack_d8);
          iStack_a0 = iStack_c8;
          iVar7 = iStack_c8;
        }
        puVar6 = *(undefined2 **)(iVar2 + 8);
        uStack_98 = uVar5;
        if (puVar6 < *(undefined2 **)(iVar2 + 0xc)) {
          if (puVar6 != (undefined2 *)0x0) {
            *puVar6 = (undefined2)auStack_c0[0];
            *(undefined1 *)(puVar6 + 8) = 0;
            *(undefined1 *)(puVar6 + 4) = (undefined1)uStack_b8;
            *(undefined4 *)(puVar6 + 0x10) = 0xffffffff;
            if (iStack_a0 == -1) {
              *(undefined1 *)(puVar6 + 0x14) = uVar5;
              *(undefined2 **)(iVar2 + 8) = puVar6 + 0x18;
              goto LAB_0c51ca08;
            }
            auStack_f4[0] = uRam2cdba358;
            auStack_f4[1] = uRam2cdba35c;
            auStack_f4[2] = uRam2cdba360;
            iVar4 = (*(code *)auStack_f4[iStack_a0])(auStack_f8,puVar6 + 8,auStack_b0);
            *(int *)(puVar6 + 0x10) = iStack_a0;
            *(undefined1 *)(puVar6 + 0x14) = uStack_98;
            iVar7 = iStack_a0;
          }
          *(undefined2 **)(iVar2 + 8) = puVar6 + 0x18;
        }
        else {
          iVar7 = (int)puVar6 - *(int *)(iVar2 + 4);
          uVar11 = (iVar7 >> 4) * -0x55555555 + 1;
          if (0x5555555 < uVar11) {
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar9 = (int)*(undefined2 **)(iVar2 + 0xc) - *(int *)(iVar2 + 4);
          iStack_100 = (int)uVar9 >> 4;
          if (uVar9 < 0x7fffffb1) {
            if ((uint)(iStack_100 * 0x55555556) < uVar11) {
              iStack_100 = iVar7 + 0x30;
              goto LAB_0c51cbbe;
            }
            if (iStack_100 * 0x55555556 != 0) {
              iStack_100 = iStack_100 * 0x20;
              goto LAB_0c51cbbe;
            }
            iVar4 = 0;
            iStack_100 = 0;
          }
          else {
            iStack_100 = -0x10;
LAB_0c51cbbe:
            iVar4 = FUN_0c9c1e5c(iStack_100);
            iStack_100 = iVar4 + iStack_100;
          }
          iVar14 = iVar4 + iVar7;
          if (iVar14 != 0) {
            *(undefined2 *)(iVar4 + iVar7) = (undefined2)auStack_c0[0];
            *(undefined1 *)(iVar14 + 0x10) = 0;
            *(undefined1 *)(iVar14 + 8) = (undefined1)uStack_b8;
            *(undefined4 *)(iVar14 + 0x20) = 0xffffffff;
            if (iStack_a0 != -1) {
              auStack_f4[0] = uRam2cdba358;
              auStack_f4[1] = uRam2cdba35c;
              auStack_f4[2] = uRam2cdba360;
              iVar4 = (*(code *)auStack_f4[iStack_a0])(auStack_f8,iVar14 + 0x10,auStack_b0);
              *(int *)(iVar14 + 0x20) = iStack_a0;
            }
            *(undefined1 *)(iVar14 + 0x28) = uStack_98;
          }
          iVar12 = *(int *)(iVar2 + 4);
          if (*(int *)(iVar2 + 8) == iVar12) {
            *(int *)(iVar2 + 4) = iVar14;
            *(int *)(iVar2 + 8) = iVar14 + 0x30;
            iVar14 = *(int *)(iVar2 + 0xc);
            *(int *)(iVar2 + 0xc) = iStack_100;
LAB_0c51cc08:
            iVar7 = iStack_a0;
            if (iVar12 == 0) goto LAB_0c51c9e2;
          }
          else {
            puVar6 = (undefined2 *)(iVar14 + -0x30);
            iVar7 = *(int *)(iVar2 + 8);
            do {
              while( true ) {
                puVar8 = puVar6;
                *puVar8 = *(undefined2 *)(iVar7 + -0x30);
                uVar5 = *(undefined1 *)(iVar7 + -0x28);
                *(undefined1 *)(puVar8 + 8) = 0;
                *(undefined1 *)(puVar8 + 4) = uVar5;
                *(undefined4 *)(puVar8 + 0x10) = 0xffffffff;
                if (*(int *)(iVar7 + -0x10) == -1) break;
                auStack_f4[0] = uRam2cdba358;
                auStack_f4[1] = uRam2cdba35c;
                auStack_f4[2] = uRam2cdba360;
                iVar4 = (*(code *)auStack_f4[*(int *)(iVar7 + -0x10)])
                                  (auStack_f8,puVar8 + 8,iVar7 + -0x20);
                iVar10 = iVar7 + -0x30;
                *(undefined4 *)(puVar8 + 0x10) = *(undefined4 *)(iVar7 + -0x10);
                *(undefined1 *)(puVar8 + 0x14) = *(undefined1 *)(iVar7 + -8);
                puVar6 = puVar8 + -0x18;
                iVar7 = iVar10;
                if (iVar12 == iVar10) goto LAB_0c51cb4a;
              }
              puVar1 = (undefined1 *)(iVar7 + -8);
              iVar7 = iVar7 + -0x30;
              *(undefined1 *)(puVar8 + 0x14) = *puVar1;
              puVar6 = puVar8 + -0x18;
            } while (iVar12 != iVar7);
LAB_0c51cb4a:
            iVar12 = *(int *)(iVar2 + 4);
            iVar7 = *(int *)(iVar2 + 8);
            *(int *)(iVar2 + 8) = iVar14 + 0x30;
            iVar14 = *(int *)(iVar2 + 0xc);
            *(undefined2 **)(iVar2 + 4) = puVar8;
            *(int *)(iVar2 + 0xc) = iStack_100;
            if (iVar7 == iVar12) goto LAB_0c51cc08;
            do {
              while( true ) {
                iVar2 = iVar7 + -0x30;
                if (*(int *)(iVar7 + -0x10) == -1) break;
                auStack_f4[0] = uRam2cdba364;
                auStack_f4[1] = uRam2cdba368;
                auStack_f4[2] = uRam2cdba36c;
                (*(code *)auStack_f4[*(int *)(iVar7 + -0x10)])(auStack_f8,iVar7 + -0x20);
                iVar7 = iVar2;
                if (iVar2 == iVar12) goto LAB_0c51cb9a;
              }
              iVar7 = iVar2;
            } while (iVar2 != iVar12);
          }
LAB_0c51cb9a:
          iVar4 = FUN_0c9c1eac(iVar12,iVar14 - iVar12);
          iVar7 = iStack_a0;
        }
LAB_0c51c9e2:
        if (iVar7 != -1) {
          auStack_f4[0] = uRam2cdba364;
          auStack_f4[1] = uRam2cdba368;
          auStack_f4[2] = uRam2cdba36c;
          iVar4 = (*(code *)auStack_f4[iVar7])(auStack_f8,auStack_b0);
        }
LAB_0c51ca08:
        if (iStack_c8 != -1) {
          auStack_f4[0] = uRam2cdba364;
          auStack_f4[1] = uRam2cdba368;
          auStack_f4[2] = uRam2cdba36c;
          iVar4 = (*(code *)auStack_f4[iStack_c8])(auStack_f8,auStack_d8);
        }
        return iVar4;
      }
      uVar9 = uVar11 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar9);
      uStack_58 = uVar9 | 1;
      uStack_54 = uVar11;
      iStack_50 = iVar2;
    }
    func_0x0c595c58(iVar2,uVar13,uVar11 + 1);
code_r0x0c51c790:
    iStack_48 = 2;
    iVar2 = FUN_0c51c1b8(auStack_60,param_1 + 1,param_1 + 8);
    if (iStack_48 == -1) {
      return iVar2;
    }
    auStack_40[0] = uRam2cdba364;
    auStack_40[1] = uRam2cdba368;
    uStack_38._0_4_ = uRam2cdba36c;
    (*(code *)auStack_40[iStack_48])(auStack_64,&uStack_58);
    return iVar2;
  case 2:
    iVar2 = *(int *)(param_2 + 0x1c);
    break;
  case 3:
    iVar2 = *(int *)(param_2 + 0x20);
    break;
  case 4:
    uVar16 = FUN_0ca9d338(*(undefined4 *)(param_2 + 0x1c));
    uVar15 = FUN_0ca9d338(*(undefined4 *)(param_2 + 0x20));
    uStack_38 = norflash_calib_magic_word_valid_4
                          ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,
                           (int)((ulonglong)uVar15 >> 0x20));
    iStack_28 = 0;
    auStack_40[0] = CONCAT31(auStack_40[0]._1_3_,1);
    goto code_r0x0c51c742;
  case 5:
    auStack_40[0] = CONCAT31(auStack_40[0]._1_3_,3);
    if ((int)((uint)*(byte *)(param_2 + 0x10) << 0x1f) < 0) {
      uVar11 = *(uint *)(param_2 + 0x14);
      uVar13 = *(undefined4 *)(param_2 + 0x18);
      if (uVar11 < 0xb) {
        uStack_38._0_4_ = CONCAT31(uStack_38._1_3_,(char)(uVar11 << 1));
        iVar2 = (int)&uStack_38 + 1;
      }
      else {
        if (0xffffffef < uVar11) goto code_r0x0c51c8d2;
        uVar9 = uVar11 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c9c1e5c(uVar9);
        uStack_38._0_4_ = uVar9 | 1;
        uStack_38._4_4_ = uVar11;
        iStack_30 = iVar2;
      }
      func_0x0c595c58(iVar2,uVar13,uVar11 + 1);
    }
    else {
      uStack_38._0_4_ = *(uint *)(param_2 + 0x10);
      uStack_38._4_4_ = *(uint *)(param_2 + 0x14);
      iStack_30 = *(int *)(param_2 + 0x18);
    }
    iStack_28 = 2;
    goto code_r0x0c51c742;
  default:
    return 0;
  }
  auStack_40[0] = CONCAT31(auStack_40[0]._1_3_,2);
  uVar13 = FUN_0ca9d35c((float)(longlong)iVar2 / *(float *)(param_2 + 0x24));
  uVar16 = FUN_0caa4a68(uVar13);
  fVar3 = (float)FUN_0ca9d9fc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  uStack_38 = CONCAT44(uStack_38._4_4_,(int)fVar3);
  iStack_28 = 1;
code_r0x0c51c742:
  iVar2 = FUN_0c51c1b8(auStack_40,param_1 + 1,param_1 + 8);
  if (iStack_28 != -1) {
    auStack_60[0] = uRam2cdba364;
    auStack_60[1] = uRam2cdba368;
    uStack_58 = uRam2cdba36c;
    (*(code *)auStack_60[iStack_28])(auStack_64,&uStack_38);
  }
  return iVar2;
}


