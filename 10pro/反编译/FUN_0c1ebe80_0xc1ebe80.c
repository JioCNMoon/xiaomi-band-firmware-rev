// FUN_0c1ebe80 @ 0xc1ebe80  (thumb)

/* WARNING: Instruction at (ram,0x0c1ecd80) overlaps instruction at (ram,0x0c1ecd7e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

code *******
FUN_0c1ebe80(code *******param_1,code *******param_2,code *******param_3,int param_4,int param_5,
            code ******param_6,int param_7,int param_8,code *******param_9)

{
  char cVar1;
  code cVar2;
  code cVar3;
  undefined1 uVar4;
  ushort uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined8 uVar9;
  undefined2 uVar10;
  code *******pppppppcVar11;
  code *pcVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  code *****pppppcVar16;
  code ******ppppppcVar17;
  code ******ppppppcVar18;
  undefined4 uVar19;
  int iVar20;
  int *piVar21;
  uint extraout_r1;
  undefined4 *puVar22;
  code *******pppppppcVar23;
  code ******ppppppcVar24;
  uint uVar25;
  undefined1 *puVar26;
  uint uVar27;
  byte *pbVar28;
  int *piVar29;
  undefined *puVar30;
  int iVar31;
  undefined1 uVar32;
  byte bVar33;
  int iVar34;
  code *******pppppppcVar35;
  code ******ppppppcVar36;
  code **ppcVar37;
  byte *pbVar38;
  code *pcVar39;
  code *pcVar40;
  undefined4 *puVar41;
  code *******unaff_r4;
  code *******pppppppcVar42;
  int iVar43;
  byte *pbVar44;
  uint uVar45;
  int *piVar46;
  short *psVar47;
  code *******pppppppcVar49;
  int iVar50;
  code *pcVar51;
  uint uVar52;
  undefined4 *puVar53;
  uint *puVar54;
  code *******pppppppcVar55;
  int iVar56;
  code *pcVar57;
  code *pcVar58;
  int iVar59;
  ushort *puVar60;
  ushort *puVar61;
  code *******unaff_r10;
  code *pcVar62;
  code *******pppppppcVar63;
  undefined4 uVar64;
  uint *puVar65;
  code *******in_r12;
  int *piVar66;
  code ******ppppppcVar67;
  undefined *puVar68;
  undefined *puVar69;
  bool bVar70;
  undefined8 uVar71;
  undefined1 auStack_158 [112];
  code ******appppppcStack_e8 [6];
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int iStack_b8;
  undefined1 auStack_b4 [24];
  undefined4 uStack_9c;
  int iStack_98;
  undefined1 auStack_8c [24];
  code *******pppppppcStack_74;
  int iStack_70;
  int iStack_6c;
  code *******pppppppcStack_68;
  code ******ppppppcStack_64;
  code *******pppppppcStack_60;
  uint uStack_5c;
  code *******pppppppcStack_58;
  undefined *puStack_54;
  code ******ppppppcStack_50;
  code *******pppppppcStack_4c;
  code *******pppppppcStack_48;
  code *******pppppppcStack_44;
  code *******pppppppcStack_40;
  uint uStack_3c;
  code *******pppppppcStack_38;
  code *******pppppppcStack_34;
  code *******pppppppcStack_30;
  code *******pppppppcStack_2c;
  code *******pppppppcStack_28;
  short *psVar48;
  
  ppppppcVar67 = (code ******)&ppppppcStack_50;
  pppppppcStack_30 = (code *******)0xffffffff;
  pppppppcVar55 = (code *******)param_2[0x33][param_4 * 2 + 1];
  if ((code *)((int)param_3 + -0x73) < (code *)0x3) {
    if ((int)pppppppcVar55 < 0) {
      if (pppppppcVar55 != (code *******)0xfffffffe) {
        pppppppcStack_34 = (code *******)0x1;
        pppppppcVar11 = param_1;
        goto LAB_0c1ebf20;
      }
      goto LAB_0c1ec382;
    }
LAB_0c1ebeae:
    do {
      unaff_r10 = (code *******)(param_2[0x1d] + (int)pppppppcVar55 * 4);
      if (param_3 == (code *******)param_2[0x1d][(int)pppppppcVar55 * 4]) goto LAB_0c1ebec8;
      pppppppcVar55 = (code *******)unaff_r10[2];
    } while (-1 < (int)pppppppcVar55);
    pppppppcStack_34 = (code *******)0x1;
LAB_0c1ec024:
    pppppppcVar11 = (code *******)((int)pppppppcVar55 + 2);
    if (pppppppcVar11 == (code *******)0x0) goto LAB_0c1ec02a;
LAB_0c1ebf20:
    pppppppcVar35 = (code *******)param_2[0x1f];
    if (0 < (int)pppppppcVar35) {
      ppppppcVar17 = param_2[0x1d] + (int)pppppppcVar35 * 4;
      do {
        pppppppcVar35 = (code *******)((int)pppppppcVar35 + -1);
        if ((param_3 == (code *******)ppppppcVar17[-4]) && (ppppppcVar17[-3] == (code *****)0x0))
        goto LAB_0c1ebf52;
        ppppppcVar17 = ppppppcVar17 + -4;
      } while (pppppppcVar35 != (code *******)0x0);
    }
    ppppppcVar17 = param_2[0x22];
    do {
      ppppppcVar18 = (code ******)((int)ppppppcVar17 - 1);
      if ((int)ppppppcVar17 < 1) goto LAB_0c1ec02a;
      ppppppcVar17 = ppppppcVar18;
    } while (param_3 != (code *******)param_2[0x20][(int)ppppppcVar18 * 4]);
    pppppppcVar35 = (code *******)((uint)ppppppcVar18 | 0x20000000);
  }
  else {
    if ((int)pppppppcVar55 < 0) {
      pppppppcStack_34 = (code *******)(uint)(param_3 == (code *******)0x8);
      goto LAB_0c1ec024;
    }
    if (param_3 == (code *******)0x8) goto LAB_0c1ebeae;
    do {
      while( true ) {
        pppppppcVar11 = (code *******)param_2[0x1d][(int)pppppppcVar55 * 4];
        unaff_r10 = (code *******)(param_2[0x1d] + (int)pppppppcVar55 * 4);
        if (pppppppcVar11 == param_3) goto LAB_0c1ebec8;
        if (pppppppcVar11 == (code *******)0x56) break;
        pppppppcVar55 = (code *******)unaff_r10[2];
        if ((int)pppppppcVar55 < 0) goto LAB_0c1ebf16;
      }
      FUN_0c21a21c(param_6,0x58);
      pppppppcStack_2c = (code *******)CONCAT22(pppppppcStack_2c._2_2_,(short)pppppppcVar55);
      FUN_0c21a158(param_6,&pppppppcStack_2c,2);
      pppppppcStack_48 = (code *******)0x1;
      pppppppcStack_4c = (code *******)&pppppppcStack_30;
      ppppppcStack_50 = param_6;
      FUN_0c1d0c30(param_1,param_2,param_3,param_5);
      pppppppcVar55 = (code *******)unaff_r10[2];
    } while (-1 < (int)pppppppcVar55);
LAB_0c1ebf16:
    pppppppcVar11 = (code *******)((int)pppppppcVar55 + 2);
    pppppppcStack_34 = (code *******)0x0;
    if (pppppppcVar11 != (code *******)0x0) goto LAB_0c1ebf20;
LAB_0c1ec02a:
    if (pppppppcStack_34 != (code *******)0x0) {
LAB_0c1ec382:
      pppppppcVar11 = (code *******)FUN_0c1ebce8(param_1,param_2,param_3);
      pppppppcVar35 = pppppppcVar11;
      unaff_r10 = pppppppcVar55;
      if (-1 < (int)pppppppcVar11) goto LAB_0c1ebf52;
      pppppppcStack_34 = (code *******)0x1;
    }
    if ((param_3 == (code *******)0x4f) && (param_2[0x12] != (code ******)0x0)) {
      pppppppcVar35 = (code *******)param_2[0x26];
      if (-1 < (int)pppppppcVar35) goto LAB_0c1ebf52;
      ppppppcVar17 = param_2[0x1f];
      if ((int)ppppppcVar17 < 0x10000) {
        ppppppcVar18 = (code ******)((int)ppppppcVar17 + 1);
        if ((int)param_2[0x1e] < (int)ppppppcVar18) {
          ppppppcStack_50 = ppppppcVar18;
          pppppppcVar11 = (code *******)FUN_0c1d05bc(param_1,param_2 + 0x1d,0x10,param_2 + 0x1e);
          if (pppppppcVar11 != (code *******)0x0) goto LAB_0c1ec038;
          ppppppcVar17 = param_2[0x1f];
          ppppppcVar18 = (code ******)((int)ppppppcVar17 + 1);
        }
        param_2[0x1f] = ppppppcVar18;
        pppppppcVar11 = (code *******)0xffffffff;
        ppppppcVar18 = param_2[0x1d];
        in_r12 = (code *******)((int)ppppppcVar17 * 0x10);
        ppppppcVar18[(int)ppppppcVar17 * 4 + 3] = (code *****)0x0;
        ppppppcVar18[(int)ppppppcVar17 * 4 + 1] = (code *****)0x0;
        ppppppcVar18[(int)ppppppcVar17 * 4 + 2] = (code *****)0x0;
        *(code ******)((int)in_r12 + (int)ppppppcVar18) = (code *****)0x4f;
        ppppppcVar18[(int)ppppppcVar17 * 4 + 3] =
             (code *****)((uint)ppppppcVar18[(int)ppppppcVar17 * 4 + 3] & 0x8000007f | 0x7fffff80);
        pppppppcVar35 = (code *******)((int)param_2[0x1f] + -1);
        if (-1 < (int)pppppppcVar35) {
          param_2[0x26] = (code ******)pppppppcVar35;
          goto LAB_0c1ebf52;
        }
      }
      else {
        pppppppcVar11 = (code *******)FUN_0c1cfd50(param_1,0x2cb3b1b4);
      }
    }
LAB_0c1ec038:
    if (((param_2[0xb] == (code ******)0x0) || ((code *******)param_2[0x1c] != param_3)) ||
       ((pppppppcVar35 = (code *******)param_2[0x28], (int)pppppppcVar35 < 0 &&
        (pppppppcVar11 = (code *******)FUN_0c1d33e4(param_1,param_2,param_3),
        pppppppcVar35 = pppppppcVar11, (int)pppppppcVar11 < 0)))) {
      pppppppcVar35 = param_2;
      pppppppcStack_38 = param_2;
      pppppppcVar11 = pppppppcStack_34;
      if ((pppppppcVar55 == (code *******)0xfffffffe) || ((int)param_2[0x24] < 0)) {
        if ((-1 < (int)param_2[0x25]) && (pppppppcStack_34 == (code *******)0x0)) {
LAB_0c1ec74a:
          FUN_0c21a21c(param_6,0x58);
          pppppppcStack_2c = (code *******)CONCAT22(pppppppcStack_2c._2_2_,(short)param_2[0x25]);
          FUN_0c21a158(param_6,&pppppppcStack_2c,2);
          ppppppcStack_50 = param_6;
          pppppppcStack_48 = (code *******)0x0;
          pppppppcStack_4c = (code *******)&pppppppcStack_30;
          FUN_0c1d0c30(param_1,param_2,param_3,param_5);
          pppppppcVar11 = pppppppcStack_34;
        }
      }
      else if (pppppppcStack_34 == (code *******)0x0) {
        FUN_0c21a21c(param_6,0x58);
        pppppppcStack_2c = (code *******)CONCAT22(pppppppcStack_2c._2_2_,(short)param_2[0x24]);
        FUN_0c21a158(param_6,&pppppppcStack_2c,2);
        pppppppcStack_4c = (code *******)&pppppppcStack_30;
        pppppppcStack_48 = pppppppcStack_34;
        ppppppcStack_50 = param_6;
        FUN_0c1d0c30(param_1,param_2,param_3,param_5);
        pppppppcVar11 = pppppppcStack_34;
        if (-1 < (int)param_2[0x25]) goto LAB_0c1ec74a;
      }
      do {
        pppppppcVar55 = (code *******)pppppppcVar35[1];
        param_2 = pppppppcStack_38;
        if (pppppppcVar55 == (code *******)0x0) break;
        ppppppcVar17 = (code ******)pppppppcVar55[0x33][(int)pppppppcVar35[3] * 2 + 1];
        if (-1 < (int)ppppppcVar17) {
          if (pppppppcVar11 == (code *******)0x0) {
            do {
              pppppppcVar35 = (code *******)pppppppcVar55[0x1d][(int)ppppppcVar17 * 4];
              ppppppcVar18 = pppppppcVar55[0x1d] + (int)ppppppcVar17 * 4;
              if (pppppppcVar35 == param_3) goto LAB_0c1ec0a0;
              if (pppppppcVar35 == (code *******)0x56) {
                *(byte *)(ppppppcVar18 + 3) = *(byte *)(ppppppcVar18 + 3) | 4;
                pppppppcStack_44 = (code *******)0x0;
                pppppppcStack_40 = (code *******)0x0;
                pppppppcStack_48 = (code *******)0x0;
                ppppppcStack_50 = ppppppcVar17;
                pppppppcStack_4c = pppppppcVar35;
                iVar34 = FUN_0c1d31c4(param_1,pppppppcStack_38,pppppppcVar55);
                if (-1 < iVar34) {
                  FUN_0c21a21c(param_6,0x5e);
                  pppppppcStack_2c = (code *******)CONCAT22(pppppppcStack_2c._2_2_,(short)iVar34);
                  FUN_0c21a158(param_6,&pppppppcStack_2c,2);
                  pppppppcStack_48 = (code *******)0x1;
                  pppppppcStack_4c = (code *******)&pppppppcStack_30;
                  ppppppcStack_50 = param_6;
                  FUN_0c1d0c30(param_1,pppppppcStack_38,param_3,param_5);
                }
              }
              ppppppcVar17 = (code ******)ppppppcVar18[2];
            } while (-1 < (int)ppppppcVar17);
            param_2 = pppppppcStack_38;
            if (ppppppcVar17 == (code ******)0xfffffffe) goto joined_r0x0c1ec58c;
          }
          else {
            do {
              ppppppcVar18 = pppppppcVar55[0x1d] + (int)ppppppcVar17 * 4;
              if (param_3 == (code *******)pppppppcVar55[0x1d][(int)ppppppcVar17 * 4])
              goto LAB_0c1ec0a0;
              ppppppcVar17 = (code ******)ppppppcVar18[2];
            } while (-1 < (int)ppppppcVar17);
            if (ppppppcVar17 == (code ******)0xfffffffe) goto LAB_0c1ec400;
          }
LAB_0c1ec4b8:
          ppppppcVar24 = pppppppcVar55[0x1f];
          ppppppcVar18 = (code ******)((int)ppppppcVar24 - 1);
          param_2 = pppppppcStack_38;
          if (0 < (int)ppppppcVar24) {
            ppppppcVar24 = pppppppcVar55[0x1d] + (int)ppppppcVar24 * 4;
            do {
              if ((param_3 == (code *******)ppppppcVar24[-4]) &&
                 (ppppppcVar24[-3] == (code *****)0x0)) goto LAB_0c1ec4ea;
              ppppppcVar18 = (code ******)((int)ppppppcVar18 - 1);
              ppppppcVar24 = ppppppcVar24 + -4;
            } while (ppppppcVar18 != (code ******)0xffffffff);
          }
          ppppppcVar18 = pppppppcVar55[0x22];
          while (ppppppcVar24 = (code ******)((int)ppppppcVar18 - 1), 0 < (int)ppppppcVar18) {
            ppppppcVar36 = pppppppcVar55[0x20];
            ppppppcVar18 = ppppppcVar24;
            if (param_3 == (code *******)ppppppcVar36[(int)ppppppcVar24 * 4]) {
              ppppppcVar17 = (code ******)((uint)ppppppcVar24 | 0x20000000);
              iVar34 = (int)ppppppcVar24 * 0x10;
              goto LAB_0c1ec610;
            }
          }
          if (pppppppcVar11 == (code *******)0x0) goto joined_r0x0c1ec58c;
LAB_0c1ec400:
          ppppppcVar18 = (code ******)FUN_0c1ebce8(param_1,pppppppcVar55,param_3);
          param_2 = pppppppcStack_38;
          if ((int)ppppppcVar18 < 0) goto joined_r0x0c1ec58c;
LAB_0c1ec4ea:
          ppppppcVar17 = ppppppcVar18;
          uVar25 = (uint)ppppppcVar17 & 0x20000000;
          iVar34 = (int)ppppppcVar17 << 4;
          goto LAB_0c1ec0b8;
        }
        if (ppppppcVar17 != (code ******)0xfffffffe) goto LAB_0c1ec4b8;
        if (pppppppcVar11 != (code *******)0x0) goto LAB_0c1ec400;
joined_r0x0c1ec58c:
        pppppppcVar35 = pppppppcVar55;
        pppppppcStack_38 = param_2;
        if ((param_3 == (code *******)0x4f) && (pppppppcVar55[0x12] != (code ******)0x0)) {
          ppppppcVar18 = pppppppcVar55[0x26];
          if (-1 < (int)pppppppcVar55[0x26]) goto LAB_0c1ec4ea;
          ppppppcVar17 = pppppppcVar55[0x1f];
          if (0xffff < (int)ppppppcVar17) {
            FUN_0c1cfd50(param_1,0x2cb3b1b4);
            break;
          }
          if ((int)pppppppcVar55[0x1e] < (int)((int)ppppppcVar17 + 1U)) {
            ppppppcStack_50 = (code ******)((int)ppppppcVar17 + 1U);
            iVar34 = FUN_0c1d05bc(param_1,pppppppcVar55 + 0x1d,0x10,pppppppcVar55 + 0x1e);
            if (iVar34 != 0) break;
            ppppppcVar17 = pppppppcVar55[0x1f];
          }
          in_r12 = (code *******)0xffffffff;
          ppppppcVar18 = pppppppcVar55[0x1d];
          pppppppcVar55[0x1f] = (code ******)((int)ppppppcVar17 + 1);
          ppppppcVar18[(int)ppppppcVar17 * 4 + 3] = (code *****)0x0;
          ppppppcVar18[(int)ppppppcVar17 * 4 + 1] = (code *****)0x0;
          ppppppcVar18[(int)ppppppcVar17 * 4 + 2] = (code *****)0x0;
          ppppppcVar18[(int)ppppppcVar17 * 4] = (code *****)0x4f;
          ppppppcVar18[(int)ppppppcVar17 * 4 + 3] =
               (code *****)((uint)ppppppcVar18[(int)ppppppcVar17 * 4 + 3] & 0x8000007f | 0x7fffff80)
          ;
          ppppppcVar17 = (code ******)((int)pppppppcVar55[0x1f] - 1);
          if (-1 < (int)ppppppcVar17) {
            pppppppcVar55[0x26] = ppppppcVar17;
            uVar25 = (uint)ppppppcVar17 & 0x20000000;
            iVar34 = (int)ppppppcVar17 * 0x10;
            goto LAB_0c1ec0b8;
          }
          break;
        }
        if ((pppppppcVar55[0xb] != (code ******)0x0) &&
           ((code *******)pppppppcVar55[0x1c] == param_3)) {
          ppppppcVar18 = pppppppcVar55[0x28];
          if ((-1 < (int)pppppppcVar55[0x28]) ||
             (ppppppcVar18 = (code ******)FUN_0c1d33e4(param_1,pppppppcVar55,param_3),
             -1 < (int)ppppppcVar18)) goto LAB_0c1ec4ea;
          break;
        }
        if ((ppppppcVar17 == (code ******)0xfffffffe) ||
           (ppppppcVar17 = pppppppcVar55[0x24], (int)ppppppcVar17 < 0)) {
          ppppppcVar17 = pppppppcVar55[0x25];
          if ((-1 < (int)ppppppcVar17) && (pppppppcVar11 == (code *******)0x0)) {
LAB_0c1ec506:
            ppppppcVar18 = pppppppcVar55[0x1d];
            *(byte *)(ppppppcVar18 + (int)ppppppcVar17 * 4 + 3) =
                 *(byte *)(ppppppcVar18 + (int)ppppppcVar17 * 4 + 3) | 4;
            pppppppcStack_44 = (code *******)0x0;
            pppppppcStack_40 = (code *******)0x0;
            pppppppcStack_48 = (code *******)0x0;
            pppppppcStack_4c = (code *******)ppppppcVar18[(int)ppppppcVar17 * 4];
            ppppppcStack_50 = pppppppcVar55[0x25];
            uVar10 = FUN_0c1d31c4(param_1,pppppppcStack_38,pppppppcVar55,0);
            FUN_0c21a21c(param_6,0x5e);
            pppppppcStack_2c = (code *******)CONCAT22(pppppppcStack_2c._2_2_,uVar10);
            FUN_0c21a158(param_6,&pppppppcStack_2c,2);
            pppppppcStack_48 = (code *******)0x0;
            ppppppcStack_50 = param_6;
            pppppppcStack_4c = (code *******)&pppppppcStack_30;
            FUN_0c1d0c30(param_1,pppppppcStack_38,param_3,param_5);
          }
        }
        else if (pppppppcVar11 == (code *******)0x0) {
          ppppppcVar18 = pppppppcVar55[0x1d];
          *(byte *)(ppppppcVar18 + (int)ppppppcVar17 * 4 + 3) =
               *(byte *)(ppppppcVar18 + (int)ppppppcVar17 * 4 + 3) | 4;
          pppppppcStack_4c = (code *******)ppppppcVar18[(int)ppppppcVar17 * 4];
          ppppppcStack_50 = pppppppcVar55[0x24];
          pppppppcStack_48 = pppppppcVar11;
          pppppppcStack_44 = pppppppcVar11;
          pppppppcStack_40 = pppppppcVar11;
          uVar10 = FUN_0c1d31c4(param_1,param_2,pppppppcVar55,0);
          FUN_0c21a21c(param_6,0x5e);
          pppppppcStack_2c = (code *******)CONCAT22(pppppppcStack_2c._2_2_,uVar10);
          FUN_0c21a158(param_6,&pppppppcStack_2c,2);
          ppppppcStack_50 = param_6;
          pppppppcStack_4c = (code *******)&pppppppcStack_30;
          pppppppcStack_48 = pppppppcVar11;
          FUN_0c1d0c30(param_1,param_2,param_3,param_5);
          ppppppcVar17 = pppppppcVar55[0x25];
          if (-1 < (int)ppppppcVar17) goto LAB_0c1ec506;
        }
        param_2 = pppppppcStack_38;
      } while (pppppppcVar55[8] == (code ******)0x0);
      if ((pppppppcVar35[8] != (code ******)0x0) &&
         (pppppppcVar11 = (code *******)pppppppcVar35[0x50], 0 < (int)pppppppcVar11)) {
        if (pppppppcStack_34 != (code *******)0x0) {
          pppppppcVar55 = (code *******)0x0;
LAB_0c1ec46e:
          ppppppcVar17 = pppppppcVar35[0x52] + (int)pppppppcVar55 * 2;
          if (param_3 != (code *******)ppppppcVar17[1]) goto LAB_0c1ec466;
          if (param_2 != pppppppcVar35) {
LAB_0c1ec480:
            pppppppcStack_34 = pppppppcVar55;
            uStack_3c = (uint)(*(byte *)ppppppcVar17 >> 4);
            pppppppcStack_40 = (code *******)(((uint)*(byte *)ppppppcVar17 << 0x1c) >> 0x1f);
            pppppppcStack_44 = (code *******)(((uint)*(byte *)ppppppcVar17 << 0x1d) >> 0x1f);
            pppppppcStack_4c = pppppppcStack_34;
            ppppppcStack_50 = (code ******)(((uint)*(byte *)ppppppcVar17 << 0x1e) >> 0x1f);
            pppppppcStack_48 = param_3;
            pppppppcVar55 = (code *******)FUN_0c1d30bc(param_1,param_2,pppppppcVar35,0);
          }
FUN_0c1ec100:
          pppppppcStack_34 = pppppppcVar55;
          pppppppcVar42 = pppppppcStack_30;
          if (param_5 == 0xb7) {
            if ((int)((uint)*(byte *)(param_2[0x52] + (int)pppppppcStack_34 * 2) << 0x1d) < 0) {
LAB_0c1eca88:
              FUN_0c21a21c(param_6,0x30);
              if (0xd3 < (int)param_3) {
                FUN_0c1b4a74(param_1[4],param_3);
              }
              pppppppcStack_2c = param_3;
              FUN_0c21a158(param_6,&pppppppcStack_2c,4);
              FUN_0c21a21c(param_6,0);
              goto LAB_0c1ebfaa;
            }
            if ((int)((uint)*(byte *)(param_2[0x52] + (int)pppppppcStack_34 * 2) << 0x1c) < 0) {
              FUN_0c21a21c(param_6,0x66);
            }
            else {
LAB_0c1ec906:
              FUN_0c21a21c(param_6,0x5f);
            }
            goto LAB_0c1ec166;
          }
          if (param_5 == 0xb9) {
            uVar25 = (uint)*(byte *)(param_2[0x52] + (int)pppppppcStack_34 * 2);
            if ((int)(uVar25 << 0x1d) < 0) goto LAB_0c1eca88;
code_r0x0c1ec122:
            if ((uVar25 & 0xf0) != 0x40) {
              if ((pppppppcStack_30 == (code *******)0xffffffff) &&
                 (*(char *)(param_7 + *(int *)(param_8 + 4) + 1) == '=')) {
                uVar27 = (uint)*(byte *)(param_7 + *(int *)(param_8 + 4));
                if (uVar27 < 0x1e) {
                  if ((0x15 < uVar27) && ((int)((0x22400000U >> uVar27) << 0x1f) < 0)) {
LAB_0c1ecc60:
                    if ((uVar25 & 8) == 0) {
                      ppppppcStack_50 = (code ******)0x5e;
                    }
                    else {
                      ppppppcStack_50 = (code ******)0x65;
                    }
                    pppppppcStack_4c = pppppppcStack_34;
                    pppppppcVar55 = (code *******)FUN_0c1b4a8c(param_6,param_7,param_8,param_9);
                    return pppppppcVar55;
                  }
                }
                else if (uVar27 == 0xb1) goto LAB_0c1ecc60;
              }
              FUN_0c21a21c(param_6,0x7a);
              if (0xd3 < (int)param_3) {
                FUN_0c1b4a74(param_1[4],param_3);
              }
              pppppppcStack_2c = param_3;
              FUN_0c21a158(param_6,&pppppppcStack_2c,4);
              goto LAB_0c1ec166;
            }
            FUN_0c21a21c(param_6,0xb);
            FUN_0c21a21c(param_6,0x5e);
            pppppppcStack_2c =
                 (code *******)CONCAT22(pppppppcStack_2c._2_2_,(short)pppppppcStack_34);
            goto LAB_0c1ec864;
          }
          switch(param_5) {
          case 0xb5:
          case 0xb6:
          case 0xb7:
          case 0xbb:
            ppppppcVar17 = param_2[0x52];
            if (param_5 == 0xbb) {
              if ((-1 < (int)((uint)*(byte *)(ppppppcVar17 + (int)pppppppcStack_34 * 2) << 0x1c)) ||
                 (param_3 != (code *******)0x8)) goto LAB_0c1ec906;
              FUN_0c21a21c(param_6,0x67);
              goto LAB_0c1ec166;
            }
            break;
          case 0xb8:
            FUN_0c21a21c(param_6,9);
            goto LAB_0c1ebfaa;
          case 0xb9:
            uVar25 = (uint)*(byte *)(param_2[0x52] + (int)pppppppcStack_34 * 2);
            goto code_r0x0c1ec122;
          case 0xba:
            FUN_0c21a21c(param_6,6);
            ppppppcVar17 = param_2[0x52];
            break;
          default:
            goto LAB_0c1ebfaa;
          }
          if ((int)((uint)*(byte *)(ppppppcVar17 + (int)pppppppcStack_34 * 2) << 0x1c) < 0) {
            FUN_0c21a21c(param_6,0x65);
          }
          else {
            FUN_0c21a21c(param_6,0x5e);
          }
LAB_0c1ec166:
          pppppppcStack_2c = (code *******)CONCAT22(pppppppcStack_2c._2_2_,(short)pppppppcStack_34);
          FUN_0c21a158(param_6,&pppppppcStack_2c,2);
          goto LAB_0c1ebfaa;
        }
        if (param_2 == pppppppcVar35) {
          ppppppcVar17 = param_2[0x52];
          pppppppcVar55 = pppppppcStack_34;
          do {
            pppppppcVar42 = (code *******)ppppppcVar17[(int)pppppppcVar55 * 2 + 1];
            while( true ) {
              if (param_3 == pppppppcVar42) goto FUN_0c1ec100;
              if ((code *******)0x2 < pppppppcVar42 + -0x15) break;
              FUN_0c21a21c(param_6,0x5e);
              pppppppcStack_2c = (code *******)CONCAT22(pppppppcStack_2c._2_2_,(short)pppppppcVar55)
              ;
              FUN_0c21a158(param_6,&pppppppcStack_2c,2);
              pppppppcStack_48 = (code *******)(uint)(pppppppcVar42 == (code *******)0x56);
              pppppppcStack_4c = (code *******)&pppppppcStack_30;
              ppppppcStack_50 = param_6;
              FUN_0c1d0c30(param_1,param_2,param_3,param_5);
              pppppppcVar11 = (code *******)pppppppcVar35[0x50];
              pppppppcVar55 = (code *******)((int)pppppppcVar55 + 1);
              if ((int)pppppppcVar11 <= (int)pppppppcVar55) goto LAB_0c1ec792;
              ppppppcVar17 = pppppppcVar35[0x52];
              pppppppcVar42 = (code *******)ppppppcVar17[(int)pppppppcVar55 * 2 + 1];
            }
            pppppppcVar55 = (code *******)((int)pppppppcVar55 + 1);
          } while ((int)pppppppcVar55 < (int)pppppppcVar11);
        }
        else {
          ppppppcVar18 = pppppppcVar35[0x52];
          pppppppcVar55 = (code *******)0x0;
          do {
            ppppppcVar17 = ppppppcVar18 + (int)pppppppcVar55 * 2;
            pppppppcVar42 = (code *******)ppppppcVar17[1];
            while( true ) {
              if (pppppppcVar42 == param_3) goto LAB_0c1ec480;
              if ((code *******)0x2 < pppppppcVar42 + -0x15) break;
              pppppppcStack_44 = (code *******)0x0;
              pppppppcStack_40 = (code *******)0x0;
              uStack_3c = 0;
              ppppppcStack_50 = (code ******)(((uint)*(byte *)ppppppcVar17 << 0x1e) >> 0x1f);
              pppppppcStack_4c = pppppppcVar55;
              pppppppcStack_48 = pppppppcVar42;
              pppppppcStack_34 = (code *******)FUN_0c1d30bc(param_1,param_2,pppppppcVar35,0);
              FUN_0c21a21c(param_6,0x5e);
              pppppppcStack_2c =
                   (code *******)CONCAT22(pppppppcStack_2c._2_2_,(short)pppppppcStack_34);
              FUN_0c21a158(param_6,&pppppppcStack_2c,2);
              pppppppcStack_4c = (code *******)&pppppppcStack_30;
              ppppppcStack_50 = param_6;
              pppppppcStack_48 = (code *******)(uint)(pppppppcVar42 == (code *******)0x56);
              FUN_0c1d0c30(param_1,param_2,param_3,param_5);
              pppppppcVar11 = (code *******)pppppppcVar35[0x50];
              pppppppcVar55 = (code *******)((int)pppppppcVar55 + 1);
              if ((int)pppppppcVar11 <= (int)pppppppcVar55) goto LAB_0c1ec792;
              ppppppcVar18 = pppppppcVar35[0x52];
              ppppppcVar17 = ppppppcVar18 + (int)pppppppcVar55 * 2;
              pppppppcVar42 = (code *******)ppppppcVar17[1];
            }
            pppppppcVar55 = (code *******)((int)pppppppcVar55 + 1);
          } while ((int)pppppppcVar55 < (int)pppppppcVar11);
        }
      }
LAB_0c1ec792:
      pppppppcVar42 = pppppppcStack_30;
      switch(param_5) {
      case 0xb5:
      case 0xb6:
      case 0xb7:
        FUN_0c21a21c(param_6,param_5 - 0x7eU & 0xff);
        break;
      case 0xb8:
        FUN_0c21a21c(param_6,0x99);
        break;
      case 0xb9:
        if ((pppppppcStack_30 == (code *******)0xffffffff) &&
           (*(char *)(param_7 + *(int *)(param_8 + 4) + 1) == '=')) {
          uVar25 = (uint)*(byte *)(param_7 + *(int *)(param_8 + 4));
          if (uVar25 < 0x1e) {
            if ((0x15 < uVar25) && ((int)((0x22400000U >> uVar25) << 0x1f) < 0))
            goto code_r0x0c1ecb6a;
          }
          else if (uVar25 == 0xb1) {
code_r0x0c1ecb6a:
            cVar2 = *(code *)((int)param_2 + 0x6e);
            uVar25 = (byte)cVar2 & 1;
            if (((byte)cVar2 & 1) != 0) {
              FUN_0c21a21c(param_6,0x36);
              if (0xd3 < (int)param_3) {
                FUN_0c1b4a74(param_1[4],param_3);
              }
              pppppppcStack_2c = param_3;
              FUN_0c21a158(param_6,&pppppppcStack_2c,4);
            }
            if (*(char *)((int)param_9 + param_7) == '<') {
              FUN_0c21a21c(param_6,0x38);
              if (0xd3 < (int)param_3) {
                FUN_0c1b4a74(param_1[4],param_3);
              }
              pppppppcStack_2c = param_3;
              FUN_0c21a158(param_6,&pppppppcStack_2c,4);
              param_9 = (code *******)((int)param_9 + 1);
            }
            iVar56 = *(int *)(param_8 + 4);
            iVar34 = iVar56 + -5;
            puVar26 = (undefined1 *)(param_7 + iVar34);
            if (*(char *)(param_7 + iVar34) == -0x4c) {
              param_6 = (code ******)(iVar56 + 2);
              cVar1 = *(char *)(param_7 + iVar56);
              if (((byte)cVar2 & 1) == 0) {
                if (cVar1 == '\x16') {
                  iVar34 = iVar56 + -4;
                  *puVar26 = 0x11;
                }
                *(undefined1 *)(param_7 + iVar34) = 0x39;
                goto code_r0x0c1ecbc8;
              }
              if (cVar1 != -0x4f) {
                if (cVar1 == '\x19') {
                  uVar32 = 0x18;
                }
                else {
                  if (cVar1 == '\x1d') goto code_r0x0c1eccea;
                  if (cVar1 != '\x16') {
                    puVar68 = &UNK_0c1ecd51;
                    uVar71 = heapcheck();
                    pcVar62 = (code *)((ulonglong)uVar71 >> 0x20);
                    if (param_3 == (code *******)0x0) {
                      pcVar62 = (code *)0xffffffff;
                      pppppppcVar55 = (code *******)&pppppppcStack_38;
                      goto code_r0x0c1ecf70;
                    }
                    pppppppcStack_58 = pppppppcVar42;
                    ppppppcVar67 = (code ******)(auStack_158 + 0x58);
                    uStack_c8 = *(undefined4 *)(pcVar62 + 0x100);
                    pppppppcVar55 = (code *******)(auStack_158 + 0x70);
                    iStack_c4 = *(int *)(pcVar62 + 0x104);
                    iStack_cc = (int)uVar71;
                    uStack_9c = uStack_c8;
                    iStack_98 = iStack_c4;
                    pppppppcStack_74 = param_3;
                    iStack_70 = iVar34;
                    iStack_6c = iVar56;
                    pppppppcStack_68 = (code *******)&pppppppcStack_38;
                    ppppppcStack_64 = param_6;
                    pppppppcStack_60 = param_1;
                    uStack_5c = uVar25;
                    puStack_54 = puVar68;
                    FUN_0c21a0f4(auStack_b4,*(undefined4 *)((int)uVar71 + 0x10),&UNK_0c272f11);
                    iVar34 = iStack_cc;
                    iVar56 = *(int *)(pcVar62 + 0xf4);
                    if (0 < iVar56) {
                      iVar43 = 0;
                      do {
                        iVar59 = *(int *)(pcVar62 + 0xfc);
                        iVar50 = iVar59 + iVar43 * 0x10;
                        if (0 < *(int *)(pcVar62 + 0x140)) {
                          iVar20 = 0;
                          in_r12 = *(code ********)(iVar50 + 0xc);
                          pbVar28 = *(byte **)(pcVar62 + 0x148);
                          do {
                            if (*(code ********)(pbVar28 + 4) == in_r12) {
                              if ((*(int *)(pcVar62 + 0x24) == 2) &&
                                 ((int)((uint)*pbVar28 << 0x1c) < 0)) {
                                FUN_0c21a21c(auStack_b4,0x30);
                                iStack_b8 = *(int *)(iVar50 + 0xc);
                                if (0xd3 < iStack_b8) {
                                  piVar21 = *(int **)(*(int *)(*(int *)(iVar34 + 0x10) + 0x38) +
                                                     iStack_b8 * 4);
                                  *piVar21 = *piVar21 + 1;
                                }
                                FUN_0c21a158(auStack_b4,&iStack_b8,4);
                                FUN_0c21a21c(auStack_b4,1);
                                iVar56 = *(int *)(pcVar62 + 0xf4);
                              }
                              goto code_r0x0c1ecdd6;
                            }
                            if (*(code ********)(pbVar28 + 4) + -0x15 < (code *******)0x2)
                            goto code_r0x0c1ecdd6;
                            iVar20 = iVar20 + 1;
                            pbVar28 = pbVar28 + 8;
                          } while (iVar20 != *(int *)(pcVar62 + 0x140));
                        }
                        FUN_0c21a21c(auStack_b4,0x3f);
                        iStack_b8 = *(int *)(iVar50 + 0xc);
                        if (0xd3 < iStack_b8) {
                          piVar21 = *(int **)(*(int *)(*(int *)(iVar34 + 0x10) + 0x38) +
                                             iStack_b8 * 4);
                          *piVar21 = *piVar21 + 1;
                        }
                        FUN_0c21a158(auStack_b4,&iStack_b8,4);
                        uVar25 = (((uint)*(byte *)(iVar50 + 4) << 0x1e) >> 0x1f) << 7;
                        if (-1 < *(int *)(iVar59 + iVar43 * 0x10)) {
                          uVar25 = uVar25 | 0x40;
                        }
                        FUN_0c21a21c(auStack_b4,uVar25);
                        iVar56 = *(int *)(pcVar62 + 0xf4);
code_r0x0c1ecdd6:
                        iVar43 = iVar43 + 1;
                      } while (iVar43 < iVar56);
                    }
                    uStack_d0 = *(undefined4 *)(pcVar62 + 0x170);
                    if (iStack_c4 < 1) {
code_r0x0c1ed016:
                      FUN_0c21a344(pcVar62 + 0x100);
                      ppppppcVar17 = pppppppcVar55[0xe];
                      ppppppcVar18 = pppppppcVar55[0xf];
                      ppppppcVar24 = pppppppcVar55[0x10];
                      *(code *******)(pcVar62 + 0x100) = pppppppcVar55[0xd];
                      *(code *******)(pcVar62 + 0x104) = ppppppcVar17;
                      *(code *******)(pcVar62 + 0x108) = ppppppcVar18;
                      *(code *******)(pcVar62 + 0x10c) = ppppppcVar24;
                      ppppppcVar17 = pppppppcVar55[0x12];
                      *(code *******)(pcVar62 + 0x110) = pppppppcVar55[0x11];
                      *(code *******)(pcVar62 + 0x114) = ppppppcVar17;
                      pppppppcVar11 = *(code ********)(pcVar62 + 0x10c);
                      if (pppppppcVar11 != (code *******)0x0) {
code_r0x0c1eddb4:
                        FUN_0c1cfe3c(pppppppcVar55[7]);
code_r0x0c1edda0:
                        pppppppcVar11 = (code *******)0xffffffff;
                      }
                      return pppppppcVar11;
                    }
                    param_1 = (code *******)0x0;
code_r0x0c1ecdf0:
                    uVar27 = (uint)(byte)*(code *)((int)param_1 + (int)pppppppcVar55[8]);
                    pcVar58 = (code *)((int)param_1 + (int)pppppppcVar55[8]);
                    ppppppcVar17 = (code ******)(uint)*(byte *)(uVar27 * 4 + 0x2cce9038);
                    pppppppcVar11 = (code *******)((int)param_1 + (int)ppppppcVar17);
                    if (0xc0 < uVar27) goto code_r0x0c1ecf2c;
                    ppppppcVar18 = ppppppcVar17;
                    if (uVar27 < 0x4d) {
                      if (uVar27 < 0x33) {
                        if (0x22 < uVar27) {
                          if ((1 << (uVar27 - 0x23 & 0xff) & 0x3065U) != 0) goto code_r0x0c1ecfee;
                          if (uVar27 == 0x32) {
                            uVar5 = *(ushort *)(pcVar58 + 1);
                            iVar34 = *(int *)(*(int *)(pcVar62 + 0xcc) + (uint)uVar5 * 8 + 4);
                            while (-1 < iVar34) {
                              iVar56 = *(int *)(pcVar62 + 0x74) + iVar34 * 0x10;
                              iVar34 = *(int *)(iVar56 + 8);
                              *(byte *)(iVar56 + 0xc) = *(byte *)(iVar56 + 0xc) | 4;
                            }
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x32);
                            *(short *)(pppppppcVar55 + 0xc) =
                                 (short)*(undefined4 *)
                                         (*(int *)(pcVar62 + 0xcc) + (uint)uVar5 * 8 + 4) + 1;
                            FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
                          }
                          else {
                            if (uVar27 != 0x31) goto code_r0x0c1ecf2c;
                            uVar5 = *(ushort *)(pcVar58 + 3);
                            uVar10 = *(undefined2 *)(pcVar58 + 1);
                            for (iVar34 = *(int *)(*(int *)(pcVar62 + 0xcc) + (uint)uVar5 * 8 + 4);
                                -1 < iVar34; iVar34 = *(int *)(iVar34 + 8)) {
                              iVar34 = *(int *)(pcVar62 + 0x74) + iVar34 * 0x10;
                              *(byte *)(iVar34 + 0xc) = *(byte *)(iVar34 + 0xc) | 4;
                            }
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x31);
                            *(undefined2 *)(pppppppcVar55 + 0xc) = uVar10;
                            FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
                            *(short *)(pppppppcVar55 + 0xc) =
                                 (short)*(undefined4 *)
                                         (*(int *)(pcVar62 + 0xcc) + (uint)uVar5 * 8 + 4) + 1;
                            FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
                          }
                          goto code_r0x0c1ecf38;
                        }
                        if (uVar27 == 0x11) {
                          *ppppppcVar67 = (code *****)0xffffffff;
                          iVar34 = FUN_0c1b3c68(pppppppcVar55 + 0x13,pppppppcVar11,0x6a69,0xe);
                          if (iVar34 != 0) {
                            ppppppcVar24 = pppppppcVar55[0x19];
                            pppppppcVar55[5] = ppppppcVar24;
                            if ((-1 < (int)ppppppcVar24) &&
                               ((int)ppppppcVar24 < *(int *)(pcVar62 + 300))) {
                              ppppppcVar36 = pppppppcVar55[0x17];
                              param_1 = (code *******)pppppppcVar55[0x15];
                              pppppppcVar55[2] = pppppppcVar55[0x16];
                              pppppppcVar55[3] = (code ******)pppppppcVar11;
                              pppppppcVar55[4] = ppppppcVar36;
                              do {
                                iVar34 = 0x14;
                                do {
                                  for (iVar56 = *(int *)(*(int *)(pcVar62 + 0x124) +
                                                         (int)ppppppcVar24 * 0x14 + 4);
                                      (cVar1 = *(char *)(*(int *)(pcVar62 + 0x100) + iVar56),
                                      cVar1 == -0x4c || (cVar1 == -0x40)); iVar56 = iVar56 + 5) {
                                  }
                                  if (cVar1 != 'k') break;
                                  iVar34 = iVar34 + -1;
                                  ppppppcVar24 = *(code *******)
                                                  (*(int *)(pcVar62 + 0x100) + iVar56 + 1);
                                } while (iVar34 != 0);
                                *ppppppcVar67 = (code *****)0xe;
                                ppppppcVar67[1] = (code *****)0xffffffff;
                                iVar34 = FUN_0c1b3c68(pppppppcVar55 + 0x13,iVar56,0x11,ppppppcVar36)
                                ;
                                if (iVar34 == 0) goto code_r0x0c1ed4ba;
                                ppppppcVar24 = pppppppcVar55[0x19];
                              } while( true );
                            }
                            FUN_0c124180(0x2cb3a3ec,0x7ad7,0);
code_r0x0c1edc14:
                            FUN_0c21a21c(pppppppcVar55 + 0xd,8);
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x69);
                            pppppppcVar55[0xc] = (code ******)0xffffffff;
                            FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
                            ppppppcVar18 = ppppppcVar17;
                            goto code_r0x0c1edc3c;
                          }
                        }
                        else if (uVar27 == 0x16) {
                          *ppppppcVar67 = (code *****)0xffffffff;
                          iVar34 = FUN_0c1b3c68(pppppppcVar55 + 0x13,pppppppcVar11,0x3d49,0xe);
                          if (iVar34 != 0) {
                            FUN_0c21a21c(pppppppcVar55 + 0xd,*(undefined1 *)(pppppppcVar55 + 0x17));
                            param_1 = (code *******)pppppppcVar55[0x15];
                            ppppppcVar17 = pppppppcVar55[0x16];
                            if (ppppppcVar17 != (code ******)0xffffffff) {
                              if (ppppppcVar17 == pppppppcVar55[6]) {
                                pppppppcVar55[6] = ppppppcVar17;
                              }
                              else {
                                *(int *)(pcVar62 + 0x15c) = *(int *)(pcVar62 + 0x15c) + 1;
                                FUN_0c21a21c(pppppppcVar55 + 0xd,0xc0);
                                pppppppcVar55[0xc] = ppppppcVar17;
                                FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
                                pppppppcVar55[6] = ppppppcVar17;
                              }
                            }
                            goto code_r0x0c1ecf3a;
                          }
                        }
                      }
                      goto code_r0x0c1ecf2c;
                    }
                    switch(uVar27) {
                    case 0x4d:
                      if (*(int *)(pcVar58 + 1) != 0) {
                        FUN_0c21a158(pppppppcVar55 + 0xd,pcVar58,ppppppcVar17);
                      }
                      break;
                    default:
                      goto code_r0x0c1ecf2c;
                    case 0x69:
                    case 0x6a:
                    case 0x6c:
                      *(int *)(pcVar62 + 0x150) = *(int *)(pcVar62 + 0x150) + 1;
                      FUN_0c21a158(pppppppcVar55 + 0xd,pcVar58,ppppppcVar17);
                      break;
                    case 0x6b:
                      *(int *)(pcVar62 + 0x150) = *(int *)(pcVar62 + 0x150) + 1;
                    case 0x6e:
code_r0x0c1ecfee:
                      pppppppcVar55[0xb] = (code ******)0xffffffff;
                      FUN_0c21a158(pppppppcVar55 + 0xd,pcVar58,ppppppcVar17);
                      if ((int)pppppppcVar11 < (int)pppppppcVar55[9]) {
                        *ppppppcVar67 = (code *****)(pppppppcVar55 + 0xb);
                        pppppppcVar11 =
                             (code *******)
                             FUN_0c1b57a4(pcVar62,pppppppcVar55[8],pppppppcVar55[9],pppppppcVar11);
                      }
                      else {
                        pppppppcVar55[0xb] = (code ******)((int)pppppppcVar55[6] + 1);
                      }
                      if ((int)pppppppcVar55[9] < (int)pppppppcVar11) goto code_r0x0c1ed016;
                      ppppppcVar17 = pppppppcVar55[0xb];
                      if (-1 < (int)ppppppcVar17) {
                        if (ppppppcVar17 == pppppppcVar55[6]) {
                          pppppppcVar55[6] = ppppppcVar17;
                        }
                        else {
                          *(int *)(pcVar62 + 0x15c) = *(int *)(pcVar62 + 0x15c) + 1;
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0xc0);
                          pppppppcVar55[0xc] = ppppppcVar17;
                          FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
                          pppppppcVar55[6] = ppppppcVar17;
                        }
                      }
                      break;
                    case 0x6d:
                      *(int *)(pcVar62 + 0x150) = *(int *)(pcVar62 + 0x150) + 1;
                      iVar34 = *(int *)(pcVar58 + 1);
                      if ((iVar34 < 0) || (*(int *)(pcVar62 + 300) <= iVar34)) {
code_r0x0c1edba0:
                        FUN_0c124180(0x2cb3a3ec,0x7a2c,0);
code_r0x0c1edbac:
                        FUN_0c21a21c(pppppppcVar55 + 0xd,6);
code_r0x0c1edb32:
                        FUN_0c21a21c(pppppppcVar55 + 0xd,0x4c);
                        ppppppcVar17 = pppppppcVar11[3];
                        if (0xd3 < (int)ppppppcVar17) {
                          *pppppppcVar55[7][4][0xe][(int)ppppppcVar17] =
                               (code **)((int)*pppppppcVar55[7][4][0xe][(int)ppppppcVar17] + 1);
                        }
                        pppppppcVar55[0xc] = ppppppcVar17;
                        FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55[5],4);
                        FUN_0c21a21c(pppppppcVar55 + 0xd,0xe);
                        ppppppcVar17 = pppppppcVar11[3];
code_r0x0c1ed96c:
                        if ((0xd3 < (int)ppppppcVar17) &&
                           (ppcVar37 = (code **)((int)*pppppppcVar55[7][4][0xe][(int)ppppppcVar17] +
                                                -1),
                           *pppppppcVar55[7][4][0xe][(int)ppppppcVar17] = ppcVar37,
                           (int)ppcVar37 < 1)) {
                          FUN_0c1b3ab0();
                        }
                        param_1 = (code *******)((int)param_1 + 1);
                        if (*(int *)(pcVar62 + 0xf4) <= (int)param_1) {
                          ppppppcVar24 = pppppppcVar55[2];
                          pppppppcVar11 = (code *******)pppppppcVar55[3];
                          ppppppcVar17 = *pppppppcVar55;
                          ppppppcVar18 = pppppppcVar55[1];
                          goto code_r0x0c1ed986;
                        }
code_r0x0c1ed8ba:
                        iVar56 = *(int *)(pcVar62 + 0xfc);
                        iVar34 = *(int *)(pcVar62 + 0x140);
                        pppppppcVar11 = (code *******)(iVar56 + (int)param_1 * 0x10);
                        cVar2 = *(code *)(pppppppcVar11 + 1);
                        in_r12 = (code *******)(uint)(byte)cVar2;
                        iVar43 = (int)param_1 * 0x10;
                        pppppppcVar55[4] = (code ******)((uint)in_r12 & 1);
                        if (iVar34 < 1) {
                          iVar34 = 0;
                        }
                        else {
                          iVar50 = 0;
                          ppppppcVar17 = pppppppcVar11[3];
                          do {
                            ppppppcVar18 = *(code *******)
                                            (*(int *)(pcVar62 + 0x148) + 4 + iVar50 * 8);
                            if (ppppppcVar18 == ppppppcVar17) {
                              if (*(int *)(iVar56 + iVar43) < 0) goto code_r0x0c1ed96c;
                              iVar59 = 2;
                              pppppppcVar55[5] = (code ******)(pppppppcVar55 + 0xc);
                              iVar34 = iVar50;
                              goto code_r0x0c1ed912;
                            }
                            if (ppppppcVar18 + -0x15 < (code ******)0x2) {
                              FUN_0c21a21c(pppppppcVar55 + 0xd,0x5e);
                              *(short *)(pppppppcVar55 + 0xc) = (short)iVar50;
                              pppppppcVar55[5] = (code ******)(pppppppcVar55 + 0xc);
                              FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
                              if (*(int *)(iVar56 + iVar43) < 0) goto code_r0x0c1edbac;
                              FUN_0c21a21c(pppppppcVar55 + 0xd,3);
                              pppppppcVar55[0xc] = *(code *******)(iVar56 + iVar43);
                              FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55[5],4);
                              if (pppppppcVar11[3] != (code ******)0x7e) goto code_r0x0c1edb32;
                              iVar59 = 1;
                              goto code_r0x0c1edb0e;
                            }
                            iVar50 = iVar50 + 1;
                          } while (iVar34 != iVar50);
                        }
                        ppppppcVar17 = *(code *******)(pcVar62 + 0x24);
                        if (ppppppcVar17 != (code ******)0x0) {
                          ppppppcVar17 = (code ******)0x1;
                        }
                        if (*(int *)(iVar56 + iVar43) < 0) {
                          if (((byte)cVar2 & 2) != 0) goto code_r0x0c1eda4a;
                        }
                        else {
                          if (((byte)cVar2 & 2) == 0) {
                            pppppppcVar55[4] = ppppppcVar17;
                            FUN_0c21a21c(pppppppcVar55 + 0xd,3);
                            pppppppcVar55[0xc] = *(code *******)(iVar56 + iVar43);
                            pppppppcVar55[5] = (code ******)(pppppppcVar55 + 0xc);
                            FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x40);
                            ppppppcVar17 = pppppppcVar11[3];
                            ppppppcVar18 = pppppppcVar55[4];
                            if (0xd3 < (int)ppppppcVar17) {
                              *pppppppcVar55[7][4][0xe][(int)ppppppcVar17] =
                                   (code **)((int)*pppppppcVar55[7][4][0xe][(int)ppppppcVar17] + 1);
                            }
                            pppppppcVar55[0xc] = ppppppcVar17;
                            pppppppcVar55[4] = ppppppcVar18;
                            FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55[5],4);
                            FUN_0c21a21c(pppppppcVar55 + 0xd,pppppppcVar55[4]);
                            ppppppcVar17 = pppppppcVar11[3];
                            goto code_r0x0c1ed96c;
                          }
code_r0x0c1eda4a:
                          if (((byte)cVar2 & 4) == 0) {
                            ppppppcVar17 = (code ******)((uint)ppppppcVar17 | 0x82);
                          }
                          else {
                            ppppppcVar17 = (code ******)((uint)ppppppcVar17 | 0x80);
                          }
                        }
                        FUN_0c21a21c(pppppppcVar55 + 0xd,0x3e);
                        ppppppcVar18 = pppppppcVar11[3];
                        if (0xd3 < (int)ppppppcVar18) {
                          *pppppppcVar55[7][4][0xe][(int)ppppppcVar18] =
                               (code **)((int)*pppppppcVar55[7][4][0xe][(int)ppppppcVar18] + 1);
                        }
                        pppppppcVar55[0xc] = ppppppcVar18;
                        pppppppcVar55[5] = (code ******)(pppppppcVar55 + 0xc);
                        FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
                        FUN_0c21a21c(pppppppcVar55 + 0xd,ppppppcVar17);
                        if (*(int *)(iVar56 + iVar43) < 0) {
                          if (pppppppcVar55[4] != (code ******)0x0) {
                            FUN_0c21a21c(pppppppcVar55 + 0xd,6);
                            goto FUN_0c1ed93c;
                          }
                        }
                        else {
                          iVar59 = 0;
code_r0x0c1ed912:
                          uVar10 = (undefined2)iVar34;
                          FUN_0c21a21c(pppppppcVar55 + 0xd,3);
                          pppppppcVar55[0xc] = *(code *******)(iVar56 + iVar43);
                          FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55[5],4);
                          iVar50 = iVar34;
                          if (pppppppcVar11[3] == (code ******)0x7e) {
code_r0x0c1edb0e:
                            uVar10 = (undefined2)iVar50;
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x4d);
                            pppppppcVar55[0xc] = (code ******)0x16;
                            FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55[5],4);
                            if (iVar59 == 2) goto code_r0x0c1edb6e;
                            if (iVar59 == 1) goto code_r0x0c1edb32;
                          }
                          else if (iVar59 == 2) {
code_r0x0c1edb6e:
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x5f);
                            *(undefined2 *)(pppppppcVar55 + 0xc) = uVar10;
                            FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55[5],2);
                            ppppppcVar17 = pppppppcVar11[3];
                            goto code_r0x0c1ed96c;
                          }
FUN_0c1ed93c:
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x39);
                          ppppppcVar17 = pppppppcVar11[3];
                          if (0xd3 < (int)ppppppcVar17) {
                            *pppppppcVar55[7][4][0xe][(int)ppppppcVar17] =
                                 (code **)((int)*pppppppcVar55[7][4][0xe][(int)ppppppcVar17] + 1);
                          }
                          pppppppcVar55[0xc] = ppppppcVar17;
                          FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55[5],4);
                        }
                        ppppppcVar17 = pppppppcVar11[3];
                        goto code_r0x0c1ed96c;
                      }
                      iVar43 = *(int *)(pcVar62 + 0x124);
                      iVar56 = FUN_0c1b3c68(pppppppcVar55 + 0x13,
                                            *(undefined4 *)(iVar43 + iVar34 * 0x14 + 4),0x6e,
                                            0xffffffff);
                      if (iVar56 == 0) goto code_r0x0c1ecf2c;
                      *(int *)(iVar43 + iVar34 * 0x14) = *(int *)(iVar43 + iVar34 * 0x14) + -1;
                      break;
                    case 0xb1:
                    case 0xbf:
                      break;
                    case 0xb2:
                      ppppppcVar24 = (code ******)(uint)*(ushort *)(pcVar58 + 1);
                      if (*(code *******)(pcVar62 + 0xf0) != ppppppcVar24) {
code_r0x0c1ed0b4:
                        iVar34 = *(int *)(*(int *)(pcVar62 + 0xcc) + (int)ppppppcVar24 * 8 + 4);
                        while ((-1 < iVar34 &&
                               (iVar56 = *(int *)(pcVar62 + 0x74) + iVar34 * 0x10,
                               *(code *******)(iVar56 + 4) == ppppppcVar24))) {
                          if (*(int *)(pcVar62 + 0x9c) != iVar34) {
                            bVar33 = *(byte *)(iVar56 + 0xc) & 0x78;
                            if ((bVar33 == 8) || (bVar33 == 0x10)) {
                              FUN_0c21a21c(pppppppcVar55 + 0xd,3);
                              pppppppcVar55[0xc] = (code ******)((*(int *)(iVar56 + 0xc) << 1) >> 8)
                              ;
                              FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
                              uVar19 = 0x59;
                            }
                            else {
                              uVar19 = 0x61;
                            }
                            FUN_0c21a21c(pppppppcVar55 + 0xd,uVar19);
                            *(short *)(pppppppcVar55 + 0xc) = (short)iVar34;
                            FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
                          }
                          iVar34 = *(int *)(iVar56 + 8);
                        }
                        break;
                      }
                      iVar34 = *(int *)(pcVar62 + 0x88);
                      if (0 < iVar34) {
                        iVar56 = 0;
                        do {
                          while (iVar43 = *(int *)(pcVar62 + 0x80) + iVar56 * 0x10,
                                *(int *)(iVar43 + 0xc) << 1 < 0) {
                            iVar56 = iVar56 + 1;
                            if (iVar34 <= iVar56) goto code_r0x0c1ed7a2;
                          }
                          FUN_0c21a21c(pppppppcVar55 + 0xd,3);
                          pppppppcVar55[0xc] = (code ******)((*(int *)(iVar43 + 0xc) << 1) >> 8);
                          FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x5c);
                          *(short *)(pppppppcVar55 + 0xc) = (short)iVar56;
                          FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
                          iVar34 = *(int *)(pcVar62 + 0x88);
                          iVar56 = iVar56 + 1;
                        } while (iVar56 < iVar34);
                      }
code_r0x0c1ed7a2:
                      iVar34 = *(int *)(pcVar62 + 0x7c);
                      if (0 < iVar34) {
                        iVar56 = 0;
                        do {
                          iVar43 = *(int *)(pcVar62 + 0x74) + iVar56 * 0x10;
                          if ((*(int *)(iVar43 + 4) == 0) && (-1 < *(int *)(iVar43 + 0xc) << 1)) {
                            FUN_0c21a21c(pppppppcVar55 + 0xd,3);
                            pppppppcVar55[0xc] = (code ******)((*(int *)(iVar43 + 0xc) << 1) >> 8);
                            FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x59);
                            *(short *)(pppppppcVar55 + 0xc) = (short)iVar56;
                            FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
                            iVar34 = *(int *)(pcVar62 + 0x7c);
                          }
                          iVar56 = iVar56 + 1;
                        } while (iVar56 < iVar34);
                      }
                      if (*(int *)(pcVar62 + 0x194) == 0) {
                        if (0 < *(int *)(pcVar62 + 0xf4)) {
                          ppppppcVar17 = (code ******)0xffffffec;
                          ppppppcVar18 = (code ******)0xffffffff;
                          goto code_r0x0c1ed8ae;
                        }
code_r0x0c1ed9bc:
                        (*(code *)pppppppcVar55[7][4][1])
                                  (pppppppcVar55[7][4] + 4,*(undefined4 *)(pcVar62 + 0xfc));
                        *(undefined4 *)(pcVar62 + 0xf4) = 0;
                        *(undefined4 *)(pcVar62 + 0xf8) = 0;
                        *(undefined4 *)(pcVar62 + 0xfc) = 0;
                        goto code_r0x0c1ed0b4;
                      }
                      ppppppcVar18 = *(code *******)(pcVar62 + 300);
                      iVar34 = (int)ppppppcVar18 + 1;
                      uVar19 = *(undefined4 *)pcVar62;
                      if (*(int *)(pcVar62 + 0x128) < iVar34) {
                        *ppppppcVar67 = (code *****)iVar34;
                        iVar34 = FUN_0c1d05bc(uVar19,pcVar62 + 0x124,0x14,pcVar62 + 0x128);
                        if (iVar34 != 0) goto code_r0x0c1edc14;
                        ppppppcVar18 = *(code *******)(pcVar62 + 300);
                        iVar34 = (int)ppppppcVar18 + 1;
                      }
                      in_r12 = (code *******)0x0;
                      *(int *)(pcVar62 + 300) = iVar34;
                      iVar34 = *(int *)(pcVar62 + 0x124);
                      *(undefined4 *)(iVar34 + (int)ppppppcVar18 * 0x14) = 0;
                      iVar34 = iVar34 + (int)ppppppcVar18 * 0x14;
                      *(undefined4 *)(iVar34 + 4) = 0xffffffff;
                      *(undefined4 *)(iVar34 + 8) = 0xffffffff;
                      *(undefined4 *)(iVar34 + 0xc) = 0xffffffff;
                      *(undefined4 *)(iVar34 + 0x10) = 0;
                      FUN_0c21a21c(pppppppcVar55 + 0xd,8);
                      FUN_0c21a21c(pppppppcVar55 + 0xd,0x69);
                      pppppppcVar55[0xc] = ppppppcVar18;
                      FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
                      ppppppcVar17 = (code ******)((int)ppppppcVar18 * 0x14);
                      if (((int)ppppppcVar18 < 0) || (*(int *)(pcVar62 + 300) <= (int)ppppppcVar18))
                      goto code_r0x0c1edc3c;
                      iVar34 = *(int *)(*(int *)(pcVar62 + 0x124) + (int)ppppppcVar18 * 0x14) + 1;
                      *(int *)(*(int *)(pcVar62 + 0x124) + (int)ppppppcVar18 * 0x14) = iVar34;
                      if (-1 < iVar34) {
                        *(int *)(pcVar62 + 0x150) = *(int *)(pcVar62 + 0x150) + 1;
                        if (0 < *(int *)(pcVar62 + 0xf4)) {
code_r0x0c1ed8ae:
                          param_1 = (code *******)0x0;
                          pppppppcVar55[2] = ppppppcVar24;
                          pppppppcVar55[3] = (code ******)pppppppcVar11;
                          *pppppppcVar55 = ppppppcVar17;
                          pppppppcVar55[1] = ppppppcVar18;
                          goto code_r0x0c1ed8ba;
                        }
code_r0x0c1ed986:
                        if (*(int *)(pcVar62 + 0x194) != 0) {
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x29);
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0xb4);
                          pppppppcVar55[0xc] = ppppppcVar18;
                          FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
                          *(code *******)((int)ppppppcVar17 + *(int *)(pcVar62 + 0x124) + 8) =
                               pppppppcVar55[0xe];
                        }
                        goto code_r0x0c1ed9bc;
                      }
                      goto code_r0x0c1edd0e;
                    case 0xb3:
                      uVar5 = *(ushort *)(pcVar58 + 1);
                      iVar34 = *(int *)(*(int *)(pcVar62 + 0xcc) + (uint)uVar5 * 8 + 4);
                      if (-1 < iVar34) {
                        iVar56 = *(int *)(pcVar62 + 0x74);
                        do {
                          while( true ) {
                            iVar43 = iVar56 + iVar34 * 0x10;
                            if (*(uint *)(iVar43 + 4) != (uint)uVar5) goto code_r0x0c1ecf38;
                            if (-1 < (int)((uint)*(byte *)(iVar43 + 0xc) << 0x1d)) break;
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x68);
                            *(short *)(pppppppcVar55 + 0xc) = (short)iVar34;
                            FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
                            iVar34 = *(int *)(iVar43 + 8);
                            if (iVar34 < 0) goto code_r0x0c1ecf38;
                            iVar56 = *(int *)(pcVar62 + 0x74);
                          }
                          iVar34 = *(int *)(iVar43 + 8);
                        } while (-1 < iVar34);
                      }
                      break;
                    case 0xb4:
                      iVar34 = *(int *)(pcVar58 + 1);
                      if ((iVar34 < 0) || (*(int *)(pcVar62 + 300) <= iVar34)) {
                        FUN_0c124180(0x2cb3a3ec,0x7a86,0);
                        goto code_r0x0c1edba0;
                      }
                      *(int *)(*(int *)(pcVar62 + 0x124) + iVar34 * 0x14 + 8) =
                           (int)pppppppcVar55[0xe] + (int)ppppppcVar17;
                      FUN_0c21a158(pppppppcVar55 + 0xd,pcVar58,ppppppcVar17);
                      break;
                    case 0xb5:
                    case 0xb6:
                    case 0xb7:
                    case 0xb8:
                    case 0xba:
                    case 0xbb:
                      in_r12 = (code *******)0x0;
                      uVar25 = *(uint *)(pcVar58 + 1);
                      uVar10 = *(undefined2 *)(pcVar58 + 5);
                      ppppppcVar67[1] = (code *****)(pppppppcVar55 + 0xd);
                      ppppppcVar67[4] = (code *****)pppppppcVar11;
                      *ppppppcVar67 = (code *****)uVar27;
                      ppppppcVar17 = pppppppcVar55[7];
                      ppppppcVar67[2] = (code *****)0x0;
                      ppppppcVar67[3] = (code *****)0x0;
                      param_1 = (code *******)FUN_0c1ebe80(ppppppcVar17,pcVar62,uVar25,uVar10);
                      if (0xd3 < (int)uVar25) {
code_r0x0c1ecf70:
                        FUN_0c1b64b4(pppppppcVar55[7][4],uVar25);
                      }
                      goto code_r0x0c1ecf3a;
                    case 0xb9:
                      in_r12 = (code *******)0xb9;
                      iVar56 = *(int *)(pcVar58 + 5);
                      iVar34 = *(int *)(pcVar62 + 0x124);
                      iVar43 = *(int *)(pcVar58 + 1);
                      uVar10 = *(undefined2 *)(pcVar58 + 9);
                      *(int *)(iVar34 + iVar56 * 0x14) = *(int *)(iVar34 + iVar56 * 0x14) + -1;
                      ppppppcVar67[3] = (code *****)(iVar34 + iVar56 * 0x14);
                      ppppppcVar67[4] = (code *****)pppppppcVar11;
                      *ppppppcVar67 = (code *****)0xb9;
                      ppppppcVar67[2] = (code *****)pppppppcVar55[8];
                      ppppppcVar67[1] = (code *****)(pppppppcVar55 + 0xd);
                      param_1 = (code *******)FUN_0c1ebe80(pppppppcVar55[7],pcVar62,iVar43,uVar10);
                      if (0xd3 < iVar43) {
                        FUN_0c1b64b4(pppppppcVar55[7][4],iVar43);
                      }
                      goto code_r0x0c1ecf3a;
                    case 0xbc:
                    case 0xbd:
                    case 0xbe:
                      ppppppcVar18 = *(code *******)(pcVar58 + 1);
                      uVar25 = (uint)*(ushort *)(pcVar58 + 5);
                      *ppppppcVar67 = (code *****)ppppppcVar18;
                      ppppppcVar67[1] = (code *****)uVar25;
                      ppppppcVar17 = (code ******)
                                     FUN_0c1d32c8(pppppppcVar55[7],pppppppcVar55 + 0xb,
                                                  pppppppcVar55 + 10,pcVar62);
                      pppppppcVar55[5] = ppppppcVar17;
                      if ((int)ppppppcVar17 < 0) goto code_r0x0c1edd5c;
                      ppppppcVar17 = pppppppcVar55[10];
                      if (ppppppcVar17 == (code ******)0x0) {
                        FUN_0c124180(0x2cb3a3ec,0x7700);
code_r0x0c1edbd6:
                        FUN_0c21a21c(pppppppcVar55 + 0xd,0x30);
                        if (0xd3 < (int)ppppppcVar18) {
                          FUN_0c1b4a74(pppppppcVar55[7][4],ppppppcVar18);
                        }
code_r0x0c1ed6c0:
                        pppppppcVar55[0xc] = ppppppcVar18;
                        FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
                        FUN_0c21a21c(pppppppcVar55 + 0xd,0);
                        goto code_r0x0c1ed5f0;
                      }
                      if (uVar27 != 0xbe) {
                        switch(ppppppcVar17) {
                        case (code ******)0x5:
                          if (uVar27 == 0xbd) {
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x11);
                          }
                          if (pppppppcVar55[0xb] == (code ******)0x0) {
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x58);
                          }
                          else {
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x5e);
                          }
                          *(short *)(pppppppcVar55 + 0xc) = (short)pppppppcVar55[5];
                          FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x44);
                          break;
                        case (code ******)0x6:
                          if (pppppppcVar55[0xb] == (code ******)0x0) {
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x58);
                          }
                          else {
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x5e);
                          }
                          *(short *)(pppppppcVar55 + 0xc) = (short)pppppppcVar55[5];
                          FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x2c);
                          if (uVar27 != 0xbd) {
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0xf);
                          }
                          break;
                        case (code ******)0x7:
                        case (code ******)0x9:
                          if (uVar27 == 0xbd) goto code_r0x0c1edd1a;
                          goto code_r0x0c1ed5a6;
                        case (code ******)0x8:
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x30);
                          if (0xd3 < (int)ppppppcVar18) {
                            *pppppppcVar55[7][4][0xe][(int)ppppppcVar18] =
                                 (code **)((int)*pppppppcVar55[7][4][0xe][(int)ppppppcVar18] + 1);
                          }
                          goto code_r0x0c1ed6c0;
                        default:
                          goto code_r0x0c1eddbc;
                        }
                        goto code_r0x0c1ed5f0;
                      }
                      if (7 < (int)ppppppcVar17) {
                        if ((code ******)0x1 < ppppppcVar17 + -2) goto code_r0x0c1eddbc;
                        iVar34 = FUN_0c1de4c0(pppppppcVar55[7],ppppppcVar18,0x2cb3b808);
                        if (iVar34 == 0) {
code_r0x0c1edd5c:
                          if ((int)param_1 < (int)pppppppcVar55[9]) {
                            while( true ) {
                              param_1 = (code *******)
                                        ((int)param_1 +
                                        (uint)*(byte *)((uint)(byte)*pcVar58 * 4 + 0x2cce9038));
                              FUN_0c21a158(pppppppcVar55 + 0xd);
                              if ((int)pppppppcVar55[9] <= (int)param_1) break;
                              pcVar58 = (code *)((int)param_1 + (int)pppppppcVar55[8]);
                            }
                          }
                          FUN_0c21a344(pcVar62 + 0x100);
                          ppppppcVar17 = pppppppcVar55[0xe];
                          ppppppcVar18 = pppppppcVar55[0xf];
                          ppppppcVar24 = pppppppcVar55[0x10];
                          *(code *******)(pcVar62 + 0x100) = pppppppcVar55[0xd];
                          *(code *******)(pcVar62 + 0x104) = ppppppcVar17;
                          *(code *******)(pcVar62 + 0x108) = ppppppcVar18;
                          *(code *******)(pcVar62 + 0x10c) = ppppppcVar24;
                          ppppppcVar17 = pppppppcVar55[0x12];
                          *(code *******)(pcVar62 + 0x110) = pppppppcVar55[0x11];
                          *(code *******)(pcVar62 + 0x114) = ppppppcVar17;
                          goto code_r0x0c1edda0;
                        }
                        ppppppcVar67[1] = (code *****)uVar25;
                        *ppppppcVar67 = (code *****)iVar34;
                        iVar56 = FUN_0c1d32c8(pppppppcVar55[7],pppppppcVar55 + 0xb,
                                              pppppppcVar55 + 10,pcVar62);
                        if (0xd3 < iVar34) {
                          FUN_0c1b64b4(pppppppcVar55[7][4],iVar34);
                        }
                        if (iVar56 < 0) goto code_r0x0c1edd5c;
                        if (pppppppcVar55[10] == (code ******)0x8) {
                          if (pppppppcVar55[0xb] == (code ******)0x0) {
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x58);
                          }
                          else {
                            FUN_0c21a21c(pppppppcVar55 + 0xd,0x5e);
                          }
                          *(short *)(pppppppcVar55 + 0xc) = (short)iVar56;
                          FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x1b);
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x1e);
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x2c);
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x1d);
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x24);
                          uVar10 = 1;
                          goto code_r0x0c1ed5e2;
                        }
                        FUN_0c124180(0x2cb3a3ec,0x773d,0);
                        goto code_r0x0c1eddb4;
                      }
                      if (5 < (int)ppppppcVar17) goto code_r0x0c1edbd6;
                      if (ppppppcVar17 == (code ******)0x5) {
                        if (pppppppcVar55[0xb] == (code ******)0x0) {
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x58);
                        }
                        else {
                          FUN_0c21a21c(pppppppcVar55 + 0xd,0x5e);
                        }
                        *(short *)(pppppppcVar55 + 0xc) = (short)pppppppcVar55[5];
                        FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
                        FUN_0c21a21c(pppppppcVar55 + 0xd,0x45);
                        goto code_r0x0c1ed5f0;
                      }
code_r0x0c1eddbc:
                      puVar68 = &UNK_0c1eddc1;
                      uVar71 = heapcheck();
                      piVar21 = (int *)((ulonglong)uVar71 >> 0x20);
                      ppppppcVar67[0x38] = (code *****)(uint)uVar71;
                      ppppppcVar67[-1] = (code *****)puVar68;
                      ppppppcVar67[-2] = (code *****)pcVar62;
                      ppppppcVar67[-3] = (code *****)ppppppcVar18;
                      ppppppcVar67[-4] = (code *****)param_1;
                      ppppppcVar67[-5] = (code *****)pcVar58;
                      ppppppcVar67[-6] = (code *****)pppppppcVar55;
                      ppppppcVar67[-7] = (code *****)uVar27;
                      ppppppcVar67[-8] = (code *****)pppppppcVar11;
                      ppppppcVar67[-9] = (code *****)uVar25;
                      iVar34 = piVar21[0x32];
                      ppppppcVar67[-0x25] = (code *****)(uint)uVar71;
                      if (0 < iVar34) {
                        iVar34 = 0;
                        do {
                          *(undefined4 *)(piVar21[0x33] + iVar34 * 8 + 4) = 0xffffffff;
                          iVar34 = iVar34 + 1;
                        } while (iVar34 < piVar21[0x32]);
                      }
                      if (piVar21[0xf] != 0) {
                        *(undefined4 *)(piVar21[0x33] + 0xc) = 0xfffffffe;
                      }
                      if (piVar21[0x1f] < 1) {
                        iVar34 = piVar21[0x32];
                        if (2 < iVar34) {
code_r0x0c1ede46:
                          iVar56 = 2;
                          do {
                            iVar43 = piVar21[0x33];
                            while (iVar50 = iVar43 + iVar56 * 8, -1 < *(int *)(iVar50 + 4)) {
                              iVar56 = iVar56 + 1;
                              if (iVar34 <= iVar56) goto code_r0x0c1ede5c;
                            }
                            iVar34 = iVar56 * 8;
                            iVar56 = iVar56 + 1;
                            *(undefined4 *)(iVar50 + 4) =
                                 *(undefined4 *)(iVar43 + *(int *)(iVar43 + iVar34) * 8 + 4);
                            iVar34 = piVar21[0x32];
                          } while (iVar56 < iVar34);
code_r0x0c1ede5c:
                          iVar56 = piVar21[0x1f];
                          goto code_r0x0c1ede60;
                        }
                      }
                      else {
                        iVar34 = 0;
                        do {
                          iVar43 = piVar21[0x1d] + iVar34 * 0x10;
                          iVar56 = *(int *)(iVar43 + 4);
                          *(undefined4 *)(iVar43 + 8) =
                               *(undefined4 *)(piVar21[0x33] + iVar56 * 8 + 4);
                          *(int *)(piVar21[0x33] + iVar56 * 8 + 4) = iVar34;
                          iVar56 = piVar21[0x1f];
                          iVar34 = iVar34 + 1;
                        } while (iVar34 < iVar56);
                        iVar34 = piVar21[0x32];
                        if (2 < iVar34) goto code_r0x0c1ede46;
code_r0x0c1ede60:
                        if (0 < iVar56) {
                          iVar34 = 0;
                          do {
                            while ((iVar43 = piVar21[0x1d] + iVar34 * 0x10,
                                   -1 < *(int *)(iVar43 + 8) || (*(int *)(iVar43 + 4) < 2))) {
                              iVar34 = iVar34 + 1;
                              if (iVar56 <= iVar34) goto code_r0x0c1ede9e;
                            }
                            iVar34 = iVar34 + 1;
                            *(undefined4 *)(iVar43 + 8) =
                                 *(undefined4 *)
                                  (piVar21[0x33] +
                                   *(int *)(piVar21[0x33] + *(int *)(iVar43 + 4) * 8) * 8 + 4);
                            iVar56 = piVar21[0x1f];
                          } while (iVar34 < iVar56);
                        }
                      }
code_r0x0c1ede9e:
                      if (piVar21[0x11] != 0) {
                        FUN_0c1dca54(ppppppcVar67[-0x25],piVar21);
                      }
                      iVar34 = piVar21[0x65];
                      if (iVar34 != 0) {
                        if (0 < piVar21[0x3d]) {
                          iVar43 = 0;
                          iVar56 = piVar21[0x50];
                          pcVar58 = (code *)ppppppcVar67[-0x25];
                          do {
                            iVar50 = piVar21[0x3f] + iVar43 * 0x10;
                            uVar25 = (uint)*(byte *)(iVar50 + 4);
                            iVar50 = *(int *)(iVar50 + 0xc);
                            pcVar62 = (code *)((uVar25 << 0x1e) >> 0x1f);
                            if (0xffff < iVar56) {
                              FUN_0c1cfd50(ppppppcVar67[-0x25],0x2cb3b2a0);
                              goto code_r0x0c1edfc2;
                            }
                            iVar59 = iVar56 + 1;
                            if (piVar21[0x51] < iVar59) {
                              ppppppcVar67[-0x32] = (code *****)iVar59;
                              iVar56 = FUN_0c1d05bc(pcVar58,piVar21 + 0x52,8,piVar21 + 0x51);
                              if (iVar56 != 0) goto code_r0x0c1edfc2;
                              iVar56 = piVar21[0x50];
                              iVar59 = iVar56 + 1;
                            }
                            iVar20 = piVar21[0x52] + iVar56 * 8;
                            piVar21[0x50] = iVar59;
                            *(byte *)(piVar21[0x52] + iVar56 * 8) =
                                 (byte)(((uVar25 << 0x1d) >> 0x1f) << 2) | 1 |
                                 (byte)((int)pcVar62 << 3);
                            *(short *)(iVar20 + 2) = (short)iVar43;
                            if (0xd3 < iVar50) {
                              piVar29 = *(int **)(*(int *)(*(int *)(pcVar58 + 0x10) + 0x38) +
                                                 iVar50 * 4);
                              *piVar29 = *piVar29 + 1;
                            }
                            *(int *)(iVar20 + 4) = iVar50;
                            iVar56 = piVar21[0x50];
                            if (iVar56 < 1) goto code_r0x0c1edfc2;
                            iVar43 = iVar43 + 1;
                          } while (iVar43 < piVar21[0x3d]);
                        }
                        iVar56 = *(int *)(iVar34 + 0x20);
                        if (0 < iVar56) {
                          iVar43 = 0;
                          in_r12 = (code *******)0x0;
                          do {
                            piVar29 = (int *)(*(int *)(iVar34 + 0x1c) + iVar43);
                            if ((char)piVar29[2] == '\0') {
                              if (piVar21[0x50] < 1) {
code_r0x0c1eeda6:
                                uVar25 = (uint)ppppppcVar67[-0x25];
                                uVar19 = FUN_0c1b4970(*(undefined4 *)(uVar25 + 0x10),
                                                      ppppppcVar67 + -0x1a,piVar29[3]);
                                FUN_0c1c9e88(uVar25,0x2cb3b810,uVar19);
                                goto code_r0x0c1edfc2;
                              }
                              iVar56 = 0;
                              while (piVar29[3] != *(int *)(piVar21[0x52] + 4 + iVar56 * 8)) {
                                iVar56 = iVar56 + 1;
                                if (iVar56 == piVar21[0x50]) goto code_r0x0c1eeda6;
                              }
                              *piVar29 = iVar56;
                              iVar56 = *(int *)(iVar34 + 0x20);
                            }
                            in_r12 = (code *******)((int)in_r12 + 1);
                            iVar43 = iVar43 + 0x14;
                          } while ((int)in_r12 < iVar56);
                        }
                      }
                      pbVar38 = *(byte **)((byte *)piVar21[5] + 4);
                      pbVar28 = (byte *)piVar21[5];
                      while (pbVar44 = pbVar38, (byte *)(piVar21 + 4) != pbVar28) {
                        iVar56 = *(int *)(pbVar28 + -0x10);
                        uVar71 = FUN_0c1eddc8(ppppppcVar67[-0x25],pbVar28 + -0x18);
                        iVar34 = (int)((ulonglong)uVar71 >> 0x20);
                        if (iVar34 == 6) goto code_r0x0c1edfc2;
                        if (iVar56 < 0) {
                          FUN_0c124180(0x2cb3a3ec,0x807d,0);
                          break;
                        }
                        iVar43 = piVar21[0x4d];
                        *(int *)(iVar43 + iVar56 * 8) = (int)uVar71;
                        *(int *)(iVar43 + iVar56 * 8 + 4) = iVar34;
                        pbVar38 = *(byte **)(pbVar44 + 4);
                        pbVar28 = pbVar44;
                      }
                      uVar25 = FUN_0c1ecd58(ppppppcVar67[-0x25],piVar21);
                      ppppppcVar67[-0x29] = (code *****)uVar25;
                      if (uVar25 != 0) goto code_r0x0c1edfc2;
                      uVar25 = piVar21[0x49];
                      ppppppcVar67[-0x22] = (code *****)piVar21[0x5c];
                      pcVar57 = (code *)piVar21[0x40];
                      uVar27 = piVar21[0x41];
                      ppppppcVar67[-0x28] = (code *****)uVar25;
                      ppppppcVar67[-0x1a] = (code *****)pcVar57;
                      ppppppcVar67[-0x19] = (code *****)uVar27;
                      uVar19 = *(undefined4 *)((int)ppppppcVar67[-0x25] + 0x10);
                      ppppppcVar67[-0x26] = (code *****)uVar27;
                      puVar68 = &UNK_0c1ee059;
                      iVar34 = FUN_0c21a0f4(ppppppcVar67 + -0x20,uVar19,&UNK_0c272f11);
                      if (piVar21[0x54] != 0) {
                        puVar68 = &UNK_0c1eedcd;
                        iVar34 = FUN_0c1d4020(*piVar21,piVar21[0x54] << 4);
                        piVar21[0x53] = iVar34;
                        if (iVar34 == 0) goto code_r0x0c1edfc2;
                      }
                      iVar56 = piVar21[0x57];
                      uVar71 = CONCAT44(iVar56,iVar34);
                      if ((iVar56 != 0) &&
                         (pbVar44 = (byte *)(*(byte *)((int)piVar21 + 0x6e) & 2),
                         uVar71 = CONCAT44(iVar56,iVar34), (*(byte *)((int)piVar21 + 0x6e) & 2) == 0
                         )) {
                        puVar68 = &UNK_0c1ef1ff;
                        uVar71 = FUN_0c1d4020(*piVar21,iVar56 << 3);
                        piVar21[0x56] = (int)uVar71;
                        if ((int)uVar71 == 0) goto code_r0x0c1edfc2;
                        piVar21[0x5a] = (int)pbVar44;
                        piVar21[0x59] = piVar21[0x5c];
                      }
                      if (-1 < piVar21[0x2d]) {
                        FUN_0c21a21c(ppppppcVar67 + -0x20,0xc);
                        FUN_0c21a21c(ppppppcVar67 + -0x20,4);
                        pbVar44 = (byte *)piVar21[0x2d];
                        if ((int)pbVar44 < 4) {
                          puVar68 = &UNK_0c1eef13;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)(pbVar44 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar44 < 0x100) {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0xc1);
                          puVar68 = &UNK_0c1eed41;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)pbVar44 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0x59);
                          *(short *)(ppppppcVar67 + -0x21) = (short)pbVar44;
                          puVar68 = &UNK_0c1efc01;
                          uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,2);
                        }
                      }
                      if (-1 < piVar21[0x2c]) {
                        FUN_0c21a21c(ppppppcVar67 + -0x20,0xc);
                        FUN_0c21a21c(ppppppcVar67 + -0x20,2);
                        pbVar44 = (byte *)piVar21[0x2c];
                        if ((int)pbVar44 < 4) {
                          puVar68 = &UNK_0c1eef25;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)(pbVar44 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar44 < 0x100) {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0xc1);
                          puVar68 = &UNK_0c1eed05;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)pbVar44 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0x59);
                          *(short *)(ppppppcVar67 + -0x21) = (short)pbVar44;
                          puVar68 = &UNK_0c1efc1f;
                          uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,2);
                        }
                      }
                      if (-1 < piVar21[0x2b]) {
                        FUN_0c21a21c(ppppppcVar67 + -0x20,0xc);
                        FUN_0c21a21c(ppppppcVar67 + -0x20,3);
                        pbVar44 = (byte *)piVar21[0x2b];
                        if ((int)pbVar44 < 4) {
                          puVar68 = &UNK_0c1eef5b;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)(pbVar44 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar44 < 0x100) {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0xc1);
                          puVar68 = &UNK_0c1eec51;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)pbVar44 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0x59);
                          *(short *)(ppppppcVar67 + -0x21) = (short)pbVar44;
                          puVar68 = &UNK_0c1efcb9;
                          uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,2);
                        }
                      }
                      if (-1 < piVar21[0x2a]) {
                        if (piVar21[0x18] == 0) {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,8);
                          pbVar44 = (byte *)piVar21[0x2a];
                          if ((int)pbVar44 < 4) {
                            puVar68 = &UNK_0c1ee0c7;
                            uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)(pbVar44 + -0x39) & 0xff);
                          }
                          else {
                            if (0xff < (int)pbVar44) goto code_r0x0c1efd2a;
                            FUN_0c21a21c(ppppppcVar67 + -0x20,0xc1);
                            puVar68 = &UNK_0c1ef2ad;
                            uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)pbVar44 & 0xff);
                          }
                        }
                        else {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0x61);
                          *(short *)(ppppppcVar67 + -0x21) = (short)piVar21[0x2a];
                          puVar68 = &UNK_0c1eee0b;
                          uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,2);
                        }
                      }
code_r0x0c1ee0c6:
                      if (-1 < piVar21[0x26]) {
                        if (((int)((uint)*(byte *)((int)piVar21 + 0x6e) << 0x1f) < 0) ||
                           (piVar21[0xe] == 0)) {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0xc);
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0);
                        }
                        else {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0xc);
                          FUN_0c21a21c(ppppppcVar67 + -0x20,1);
                        }
                        if (-1 < piVar21[0x27]) {
                          FUN_0c1b3e24(ppppppcVar67 + -0x20,0x5a);
                        }
                        pbVar44 = (byte *)piVar21[0x26];
                        if ((int)pbVar44 < 4) {
                          puVar68 = &UNK_0c1eede9;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)(pbVar44 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar44 < 0x100) {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0xc1);
                          puVar68 = &UNK_0c1ee12b;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)pbVar44 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0x59);
                          *(short *)(ppppppcVar67 + -0x21) = (short)pbVar44;
                          puVar68 = &UNK_0c1ef2f1;
                          uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,2);
                        }
                      }
                      if (-1 < piVar21[0x28]) {
                        FUN_0c21a21c(ppppppcVar67 + -0x20,0xc);
                        FUN_0c21a21c(ppppppcVar67 + -0x20,2);
                        pbVar44 = (byte *)piVar21[0x28];
                        if ((int)pbVar44 < 4) {
                          puVar68 = &UNK_0c1eef37;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)(pbVar44 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar44 < 0x100) {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0xc1);
                          puVar68 = &UNK_0c1eecc9;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)pbVar44 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0x59);
                          *(short *)(ppppppcVar67 + -0x21) = (short)pbVar44;
                          puVar68 = &UNK_0c1efc9b;
                          uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,2);
                        }
                      }
                      if (-1 < piVar21[0x24]) {
                        FUN_0c21a21c(ppppppcVar67 + -0x20,0xc);
                        FUN_0c21a21c(ppppppcVar67 + -0x20,5);
                        pbVar44 = (byte *)piVar21[0x24];
                        if ((int)pbVar44 < 4) {
                          puVar68 = &UNK_0c1eef49;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)(pbVar44 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar44 < 0x100) {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0xc1);
                          puVar68 = &UNK_0c1eec8d;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)pbVar44 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0x59);
                          *(short *)(ppppppcVar67 + -0x21) = (short)pbVar44;
                          puVar68 = &UNK_0c1efc3d;
                          uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,2);
                        }
                      }
                      if (-1 < piVar21[0x25]) {
                        FUN_0c21a21c(ppppppcVar67 + -0x20,0xc);
                        FUN_0c21a21c(ppppppcVar67 + -0x20,5);
                        pbVar44 = (byte *)piVar21[0x25];
                        if ((int)pbVar44 < 4) {
                          puVar68 = &UNK_0c1eef01;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)(pbVar44 + -0x39) & 0xff);
                        }
                        else if ((int)pbVar44 < 0x100) {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0xc1);
                          puVar68 = &UNK_0c1eec15;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)pbVar44 & 0xff);
                        }
                        else {
                          FUN_0c21a21c(ppppppcVar67 + -0x20,0x59);
                          *(short *)(ppppppcVar67 + -0x21) = (short)pbVar44;
                          puVar68 = &UNK_0c1efcd7;
                          uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,2);
                        }
                      }
                      if ((int)ppppppcVar67[-0x26] < 1) goto code_r0x0c1ee282;
                      pcVar51 = (code *)0x0;
                      pcVar62 = pcVar57;
                      do {
                        iVar34 = (int)((ulonglong)uVar71 >> 0x20);
                        pbVar44 = (byte *)(uint)(byte)pcVar62[(int)pcVar51];
                        pbVar28 = (byte *)(uint)*(byte *)((int)pbVar44 * 4 + 0x2cce9038);
                        pcVar57 = pcVar62 + (int)pcVar51;
                        pcVar58 = (code *)(pbVar28 + (int)pcVar51);
                        pcVar12 = pcVar58;
                        if ((byte *)0x5f < pbVar44) {
                          pbVar38 = pbVar44 + -0x69;
                          if (0x57 < ((uint)pbVar38 & 0xff)) goto code_r0x0c1ee310;
                          bVar70 = pbVar38 == (byte *)0x57;
                          puVar30 = &UNK_0c1ee53c;
                          switch(pbVar38) {
                          case (byte *)0x0:
                          case (byte *)0x1:
                            if (bVar70) goto code_r0x0c2ae944;
                            goto code_r0x0c2ae79e;
                          case (byte *)0x2:
                            break;
                          case (byte *)0x3:
                            iVar34 = (**(code **)(pcVar58 + 0xc))();
                            if (iVar34 == 0) {
                              return (code *******)0x0;
                            }
                            break;
                          case (byte *)0x4:
                            *(byte **)(pcVar57 + 0x18) = pbVar38;
                            *(uint *)(pcVar57 + 0x1c) = (uint)pbVar44[0x11d];
                            *(uint *)(pcVar57 + 0x20) = (uint)*(ushort *)(pbVar44 + 0x120);
                            *(uint *)(pcVar57 + 0x24) = (uint)*(ushort *)(pbVar44 + 0x122);
                            *(uint *)(pcVar57 + 0x28) = (uint)pbVar44[0x11e];
                            *(undefined4 *)(*(int *)pbVar44 + 0x14) = 0x57;
                            pppppppcVar55 =
                                 (code *******)(**(code **)(*(int *)pbVar44 + 4))(pbVar44,1);
                            if (pcVar58[0xc] == (code)0x0 && pcVar58[0xd] == (code)0x0) {
                              cVar3 = (code)0x0;
                              cVar2 = (code)0x0;
                            }
                            else {
                              *(undefined4 *)(*(int *)pbVar44 + 0x14) = 0x5a;
                              *(uint *)(*(int *)pbVar44 + 0x18) = (uint)(byte)pcVar58[0xc];
                              *(uint *)(*(int *)pbVar44 + 0x1c) = (uint)(byte)pcVar58[0xd];
                              pppppppcVar55 =
                                   (code *******)(**(code **)(*(int *)pbVar44 + 4))(pbVar44,1);
                              cVar2 = pcVar58[0xc];
                              cVar3 = pcVar58[0xd];
                            }
                            pbVar28 = pbVar28 + -0xe;
                            if ((byte *)((int)(short)(ushort)(byte)cVar2 *
                                         (int)(short)(ushort)(byte)cVar3 * 3) == pbVar28) {
                              return pppppppcVar55;
                            }
                            *(undefined4 *)(*(int *)pbVar44 + 0x14) = 0x58;
                            goto code_r0x0c2aea36;
                          case (byte *)0x5:
                          case (byte *)0x6:
                          case (byte *)0xf:
                          case (byte *)0x10:
                          case (byte *)0x11:
                          case (byte *)0x12:
                          case (byte *)0x13:
                          case (byte *)0x14:
                          case (byte *)0x15:
                          case (byte *)0x16:
                          case (byte *)0x17:
                          case (byte *)0x18:
                          case (byte *)0x19:
                          case (byte *)0x1a:
                          case (byte *)0x1b:
                          case (byte *)0x1c:
                          case (byte *)0x1d:
                          case (byte *)0x1e:
                          case (byte *)0x1f:
                          case (byte *)0x20:
                          case (byte *)0x21:
                          case (byte *)0x22:
                          case (byte *)0x23:
                          case (byte *)0x24:
                          case (byte *)0x25:
                          case (byte *)0x26:
                          case (byte *)0x29:
                          case (byte *)0x2a:
                          case (byte *)0x2b:
                          case (byte *)0x2c:
                          case (byte *)0x2d:
                          case (byte *)0x2f:
                          case (byte *)0x30:
                          case (byte *)0x31:
                          case (byte *)0x32:
                          case (byte *)0x33:
                          case (byte *)0x34:
                          case (byte *)0x35:
                          case (byte *)0x36:
                          case (byte *)0x37:
                          case (byte *)0x38:
                          case (byte *)0x39:
                          case (byte *)0x3a:
                          case (byte *)0x3b:
                          case (byte *)0x3c:
                          case (byte *)0x3d:
                          case (byte *)0x3e:
                          case (byte *)0x3f:
                          case (byte *)0x40:
                          case (byte *)0x41:
                          case (byte *)0x42:
                          case (byte *)0x43:
                          case (byte *)0x44:
                          case (byte *)0x45:
                          case (byte *)0x46:
                          case (byte *)0x47:
                          case (byte *)0x48:
                          case (byte *)0x49:
                          case (byte *)0x4a:
                          case (byte *)0x4c:
                          case (byte *)0x4d:
                          case (byte *)0x4e:
                          case (byte *)0x4f:
                          case (byte *)0x50:
                          case (byte *)0x51:
                          case (byte *)0x52:
                          case (byte *)0x53:
                          case (byte *)0x54:
                          case (byte *)0x55:
                          case (byte *)0x56:
                            uVar25 = (uint)uVar71 >> 0x10;
code_r0x0c2ae312:
                            iVar34 = (int)uVar71;
                            puVar69 = puVar68;
                            uVar9 = uVar71;
                            if ((int)in_r12 <= (int)puVar30) goto code_r0x0c2ae33c;
                            do {
                              puVar15 = (undefined4 *)(puVar30 + iVar34);
                              do {
                                puVar22 = puVar15 + 1;
                                *puVar15 = *(undefined4 *)pcVar57;
                                puVar15 = puVar22;
                                puVar69 = puVar68;
                              } while (puVar22 != (undefined4 *)(iVar34 + (int)piVar21 * 4));
                              while( true ) {
                                do {
                                  pbVar38 = pbVar38 + 1;
                                  puVar68 = puVar69 + 0x54;
                                  if (*(int *)(pbVar28 + 0x24) <= (int)pbVar38) {
                                    uVar45 = (uint)ppppppcVar67[-0x2a];
                                    uVar25 = (uint)ppppppcVar67[-0x29];
                                    uVar27 = (uint)ppppppcVar67[-0x2b];
                                    uVar64 = *(undefined4 *)(uVar25 + 0x48);
                                    *(undefined4 *)(uVar25 + 0x44) = 1;
                                    uVar19 = *(undefined4 *)
                                              (uVar25 + (*(int *)(uVar25 + 0x40) + 0xe) * 4);
                                    ppppppcVar67[-0x31] = (code *****)uVar27;
                                    ppppppcVar67[-0x30] = (code *****)pcVar58;
                                    ppppppcVar67[-0x32] = (code *****)uVar45;
                                    pppppppcVar55 =
                                         (code *******)
                                         (**(code **)(*(int *)(pbVar28 + 0x1b0) + 4))
                                                   (pbVar28,uVar19,pcVar51,uVar64);
                                    if (*(uint *)(uVar25 + 0x48) <= *(uint *)(uVar25 + 0x34)) {
                                      if (*(int *)(uVar25 + 0x4c) == 1) {
                                        iVar34 = *(int *)(pbVar28 + 0x24);
                                        uVar27 = *(uint *)(pbVar28 + 0x1a8);
                                        pppppppcVar55 = *(code ********)(pbVar28 + 0x13c);
                                        iVar56 = *(int *)(pbVar28 + 0xd8);
                                        if (0 < iVar34) {
                                          iVar43 = 0;
                                          ppppppcVar67[-0x2b] = (code *****)uVar25;
                                          ppppppcVar67[-0x2a] = (code *****)((int)pppppppcVar55 + 1)
                                          ;
                                          while( true ) {
                                            iVar50 = (*(int *)(iVar56 + 0x24) *
                                                     *(int *)(iVar56 + 0xc)) / (int)pppppppcVar55;
                                            pppppppcVar11 =
                                                 *(code ********)
                                                  (*(int *)(uVar27 + 0x38) + iVar43 * 4);
                                            iVar59 = *(int *)(*(int *)(uVar27 + 0x3c) + iVar43 * 4);
                                            pppppppcVar55 = pppppppcVar11;
                                            if (0 < iVar50) {
                                              uVar25 = ~(iVar50 << 2 ^ 3U);
                                              iVar20 = iVar50 * (int)ppppppcVar67[-0x2a] +
                                                       0x3fffffff;
                                              iVar34 = iVar50 + iVar50 * (int)ppppppcVar67[-0x2a] +
                                                       0x3fffffff;
                                              pppppppcVar35 = pppppppcVar11 + iVar20;
                                              pppppppcVar23 = pppppppcVar11 + iVar34;
                                              puVar15 = (undefined4 *)(iVar59 + iVar20 * 4);
                                              pppppppcVar42 = pppppppcVar11 + -1;
                                              puVar41 = (undefined4 *)(iVar59 + iVar34 * 4);
                                              pppppppcVar55 =
                                                   (code *******)((int)pppppppcVar11 + uVar25);
                                              puVar22 = (undefined4 *)(uVar25 + iVar59);
                                              ppppppcVar67[-0x29] = (code *****)uVar27;
                                              puVar53 = (undefined4 *)(iVar59 + -4);
                                              do {
                                                pppppppcVar35 = pppppppcVar35 + 1;
                                                pppppppcVar55 = pppppppcVar55 + 1;
                                                *pppppppcVar55 = *pppppppcVar35;
                                                puVar15 = puVar15 + 1;
                                                puVar22 = puVar22 + 1;
                                                *puVar22 = *puVar15;
                                                pppppppcVar42 = pppppppcVar42 + 1;
                                                pppppppcVar23 = pppppppcVar23 + 1;
                                                *pppppppcVar23 = *pppppppcVar42;
                                                puVar53 = puVar53 + 1;
                                                puVar41 = puVar41 + 1;
                                                *puVar41 = *puVar53;
                                              } while (pppppppcVar11 + iVar50 + -1 != pppppppcVar42)
                                              ;
                                              uVar27 = (uint)ppppppcVar67[-0x29];
                                              iVar34 = *(int *)(pbVar28 + 0x24);
                                            }
                                            iVar43 = iVar43 + 1;
                                            iVar56 = iVar56 + 0x54;
                                            if (iVar34 <= iVar43) break;
                                            pppppppcVar55 = *(code ********)(pbVar28 + 0x13c);
                                          }
                                          uVar25 = (uint)ppppppcVar67[-0x2b];
                                        }
                                      }
                                      *(undefined4 *)(uVar25 + 0x30) = 0;
                                      *(uint *)(uVar25 + 0x40) = *(uint *)(uVar25 + 0x40) ^ 1;
                                      *(int *)(uVar25 + 0x34) = *(int *)(pbVar28 + 0x13c) + 1;
                                      iVar34 = *(int *)(pbVar28 + 0x13c);
                                      *(undefined4 *)(uVar25 + 0x44) = 2;
                                      *(int *)(uVar25 + 0x48) = iVar34 + 2;
                                    }
                                    return pppppppcVar55;
                                  }
                                  uVar27 = *(int *)(puVar69 + 0x78) * *(int *)(puVar69 + 0x60);
                                  iVar56 = (int)uVar27 / *(int *)(pbVar28 + 0x13c);
                                  uVar25 = *(uint *)(puVar69 + 0x80) -
                                           uVar27 * (*(uint *)(puVar69 + 0x80) / uVar27);
                                  if (uVar25 != 0) {
                                    uVar27 = uVar25;
                                  }
                                  if (pbVar38 == (byte *)0x0) {
                                    *(int *)(pcVar62 + 0x48) = (int)(uVar27 - 1) / iVar56 + 1;
                                  }
                                  uVar25 = iVar56 * 2;
                                  iVar34 = *(int *)(*(int *)(pcVar62 +
                                                            (*(int *)(pcVar62 + 0x40) + 0xe) * 4) +
                                                   (int)pbVar38 * 4);
                                  puVar69 = puVar68;
                                } while (iVar56 < 1);
                                iVar56 = uVar27 + 0x3fffffff;
                                uVar9 = CONCAT44(iVar56,iVar34);
                                uVar71 = CONCAT44(iVar56,iVar34);
                                iVar43 = iVar56 * 4;
                                piVar21 = (int *)(uVar27 + uVar25);
                                pcVar57 = (code *)(iVar34 + iVar56 * 4);
                                puVar30 = (undefined *)(uVar27 << 2);
                                if (uVar25 - 1 < 6) break;
                                if (iVar43 + (int)piVar21 * -4 < 0 !=
                                    SBORROW4(iVar43,(int)piVar21 * 4)) {
                                  in_r12 = (code *******)(iVar43 + 4);
                                  goto code_r0x0c2ae312;
                                }
code_r0x0c2ae33c:
                                puVar15 = (undefined4 *)(puVar30 + (int)uVar9);
                                uVar19 = *(undefined4 *)
                                          ((int)uVar9 + (int)((ulonglong)uVar9 >> 0x20) * 4);
                                puVar22 = puVar15 + uVar25;
                                do {
                                  *puVar15 = uVar19;
                                  puVar15[1] = uVar19;
                                  puVar15 = puVar15 + 2;
                                } while (puVar15 != puVar22);
                              }
                            } while( true );
                          case (byte *)0x7:
                          case (byte *)0x8:
                            *(undefined4 *)(*(int *)pbVar28 + 0x14) = 0x2f;
                            (*(code *)**(undefined4 **)pbVar28)(pbVar28);
                            iVar56 = *(int *)(pbVar28 + 0x13c);
                            pcVar62 = *(code **)(pbVar28 + 0x1a8);
                            iVar34 = (*(code *)**(undefined4 **)(pbVar28 + 4))
                                               (pbVar28,1,*(int *)(pbVar28 + 0x24) << 3);
                            *(int *)(pcVar62 + 0x38) = iVar34;
                            pppppppcVar55 = (code *******)(iVar34 + *(int *)(pbVar28 + 0x24) * 4);
                            *(code ********)(pcVar62 + 0x3c) = pppppppcVar55;
                            piVar21 = *(int **)(pbVar28 + 0xd8);
                            if (0 < *(int *)(pbVar28 + 0x24)) {
                              pcVar58 = (code *)0x0;
                              pbVar44 = (byte *)(iVar56 + 4);
                              ppppppcVar67[-0x2b] = (code *****)pcVar57;
                              do {
                                pbVar38 = (byte *)piVar21[9];
                                pcVar57 = (code *)piVar21[3];
                                puVar30 = *(undefined **)(pbVar28 + 0x13c);
FUN_0c2ae69c:
                                iVar56 = ((int)pbVar38 * (int)pcVar57) / (int)puVar30;
                                iVar43 = (int)pbVar44 * iVar56;
                                iVar34 = (*(code *)**(undefined4 **)(pbVar28 + 4))
                                                   (pbVar28,1,iVar43 * 8);
                                iVar34 = iVar34 + iVar56 * 4;
                                *(int *)(*(int *)(pcVar62 + 0x38) + (int)pcVar58 * 4) = iVar34;
                                pppppppcVar55 = (code *******)(iVar34 + iVar43 * 4);
                                *(code ********)(*(int *)(pcVar62 + 0x3c) + (int)pcVar58 * 4) =
                                     pppppppcVar55;
                                pcVar58 = pcVar58 + 1;
                                piVar21 = piVar21 + 0x15;
                              } while ((int)pcVar58 < *(int *)(pbVar28 + 0x24));
                              iVar34 = *(int *)(pbVar28 + 0x13c);
                              iVar56 = *(int *)(pbVar28 + 0xd8);
                              iVar43 = iVar34 + 2;
                              if (0 < *(int *)(pbVar28 + 0x24)) {
                                piVar21 = (int *)((int)ppppppcVar67[-0x2b] + 4);
                                iVar50 = 0;
                                while( true ) {
                                  pppppppcVar55 =
                                       (code *******)
                                       (**(code **)(*(int *)(pbVar28 + 4) + 8))
                                                 (pbVar28,1,
                                                  *(int *)(iVar56 + 0x24) * *(int *)(iVar56 + 0x1c),
                                                  iVar43 * ((*(int *)(iVar56 + 0x24) *
                                                            *(int *)(iVar56 + 0xc)) / iVar34));
                                  piVar21 = piVar21 + 1;
                                  *piVar21 = (int)pppppppcVar55;
                                  iVar50 = iVar50 + 1;
                                  iVar56 = iVar56 + 0x54;
                                  if (*(int *)(pbVar28 + 0x24) <= iVar50) break;
                                  iVar34 = *(int *)(pbVar28 + 0x13c);
                                }
                              }
                            }
                            return pppppppcVar55;
                          case (byte *)0x9:
                          case (byte *)0xa:
                          case (byte *)0xb:
                          case (byte *)0xc:
                          case (byte *)0xd:
                          case (byte *)0xe:
                            goto FUN_0c2ae69c;
                          case (byte *)0x27:
                          case (byte *)0x28:
                            goto FUN_0c2ae8bc;
                          case (byte *)0x2e:
                            goto FUN_0c2ae9bc;
                          case (byte *)0x4b:
FUN_0c2aea70:
                            if (bVar70) {
                              uVar19 = 0x6d;
                            }
                            else if (pbVar38 == (byte *)0x13) {
                              uVar19 = 0x6e;
                            }
                            else {
                              if (pbVar38 != (byte *)0x10) {
                                *(undefined4 *)(pcVar57 + 0x14) = 0x59;
                                *(uint *)(*(int *)pbVar44 + 0x18) = (uint)(byte)pcVar58[5];
                                *(byte **)(*(int *)pbVar44 + 0x1c) = pbVar28;
                                pppppppcVar55 =
                                     (code *******)(**(code **)(*(int *)pbVar44 + 4))(pbVar44,1);
                                return pppppppcVar55;
                              }
                              uVar19 = 0x6c;
                            }
                            goto code_r0x0c2aea30;
                          case (byte *)0x57:
                            if ((((pbVar38 == (byte *)0x46) && (*(char *)(iVar34 + 2) == 'X')) &&
                                (pcVar58[3] == (code)0x58)) && (pcVar58[4] == (code)0x0)) {
                              pbVar38 = (byte *)(uint)(byte)pcVar58[5];
                              bVar70 = pbVar38 == (byte *)0x11;
                              goto FUN_0c2aea70;
                            }
                            uVar19 = 0x4d;
code_r0x0c2aea30:
                            *(undefined4 *)(pcVar57 + 0x14) = uVar19;
code_r0x0c2aea36:
                            *(byte **)(*(int *)pbVar44 + 0x18) = pbVar28;
                            pppppppcVar55 =
                                 (code *******)(**(code **)(*(int *)pbVar44 + 4))(pbVar44,1);
                            return pppppppcVar55;
                          default:
                            goto code_r0x0c1ee310;
                          }
                          pbVar44 = *(byte **)pcVar58;
                          pbVar38 = (byte *)(*(int *)(pcVar58 + 4) + -1);
                          pcVar51 = (code *)(uint)*pbVar44;
                          if (pbVar38 == (byte *)0x0) {
code_r0x0c2ae944:
                            iVar34 = (**(code **)(pcVar58 + 0xc))(pcVar57);
                            if (iVar34 == 0) {
                              return (code *******)0x0;
                            }
                            pbVar44 = *(byte **)pcVar58;
                            pbVar38 = *(byte **)(pcVar58 + 4);
                          }
                          else {
code_r0x0c2ae79e:
                            pbVar44 = pbVar44 + 1;
                          }
                          pbVar38 = pbVar38 + -1;
                          *(uint *)(pcVar57 + 0xd4) = (uint)*pbVar44;
                          if (pbVar38 == (byte *)0x0) {
                            iVar34 = (**(code **)(pcVar58 + 0xc))(pcVar57);
                            if (iVar34 == 0) {
                              return (code *******)0x0;
                            }
                            pbVar44 = *(byte **)pcVar58;
                            pbVar38 = *(byte **)(pcVar58 + 4);
                          }
                          else {
                            pbVar44 = pbVar44 + 1;
                          }
                          bVar33 = *pbVar44;
                          *(uint *)(pcVar57 + 0x20) = (uint)bVar33 << 8;
                          if (pbVar38 == (byte *)0x1) {
                            iVar34 = (**(code **)(pcVar58 + 0xc))(pcVar57);
                            if (iVar34 == 0) {
                              return (code *******)0x0;
                            }
                            pbVar28 = *(byte **)pcVar58;
                            pbVar38 = (byte *)(*(int *)(pcVar58 + 4) + -1);
                            *(uint *)(pcVar57 + 0x20) = *(int *)(pcVar57 + 0x20) + (uint)*pbVar28;
                            if (pbVar38 != (byte *)0x0) goto code_r0x0c2ae7cc;
code_r0x0c2ae974:
                            iVar34 = (**(code **)(pcVar58 + 0xc))(pcVar57);
                            if (iVar34 == 0) {
                              return (code *******)0x0;
                            }
                            pbVar28 = *(byte **)pcVar58;
                            pbVar38 = (byte *)(*(int *)(pcVar58 + 4) + -1);
                            iVar34 = (uint)*pbVar28 << 8;
                            *(int *)(pcVar57 + 0x1c) = iVar34;
                            if (pbVar38 != (byte *)0x0) goto code_r0x0c2ae7de;
code_r0x0c2ae992:
                            iVar34 = (**(code **)(pcVar58 + 0xc))(pcVar57);
                            if (iVar34 == 0) {
                              return (code *******)0x0;
                            }
                            pbVar38 = *(byte **)pcVar58;
                            pbVar44 = (byte *)(*(int *)(pcVar58 + 4) + -1);
                            *(uint *)(pcVar57 + 0x1c) = *(int *)(pcVar57 + 0x1c) + (uint)*pbVar38;
                          }
                          else {
                            pbVar38 = pbVar38 + -2;
                            pbVar28 = pbVar44 + 1;
                            *(uint *)(pcVar57 + 0x20) = (uint)CONCAT11(bVar33,pbVar44[1]);
                            if (pbVar38 == (byte *)0x0) goto code_r0x0c2ae974;
code_r0x0c2ae7cc:
                            pbVar38 = pbVar38 + -1;
                            iVar34 = (uint)pbVar28[1] << 8;
                            pbVar28 = pbVar28 + 1;
                            *(int *)(pcVar57 + 0x1c) = iVar34;
                            if (pbVar38 == (byte *)0x0) goto code_r0x0c2ae992;
code_r0x0c2ae7de:
                            pbVar44 = pbVar38 + -1;
                            pbVar38 = pbVar28 + 1;
                            *(uint *)(pcVar57 + 0x1c) = iVar34 + (uint)pbVar28[1];
                          }
                          if (pbVar44 == (byte *)0x0) {
                            iVar34 = (**(code **)(pcVar58 + 0xc))(pcVar57);
                            if (iVar34 == 0) {
                              return (code *******)0x0;
                            }
FUN_0c2ae9bc:
                            pbVar38 = *(byte **)pcVar58;
                            pbVar44 = *(byte **)(pcVar58 + 4);
                          }
                          else {
                            pbVar38 = (byte *)((int)pbVar38 + 1);
                          }
                          iVar34 = *(int *)pcVar57;
                          pbVar28 = pbVar38 + 1;
                          pbVar44 = pbVar44 + -1;
                          *(uint *)(pcVar57 + 0x24) = (uint)*pbVar38;
                          *(undefined4 *)(iVar34 + 0x18) = *(undefined4 *)(pcVar57 + 0x1a0);
                          *(undefined4 *)(iVar34 + 0x1c) = *(undefined4 *)(pcVar57 + 0x1c);
                          *(undefined4 *)(iVar34 + 0x20) = *(undefined4 *)(pcVar57 + 0x20);
                          *(undefined4 *)(iVar34 + 0x24) = *(undefined4 *)(pcVar57 + 0x24);
                          *(undefined4 *)(*(int *)pcVar57 + 0x14) = 100;
                          (**(code **)(*(int *)pcVar57 + 4))(pcVar57,1);
                          if (*(int *)(*(int *)(pcVar57 + 0x1b8) + 0x10) != 0) {
                            *(undefined4 *)(*(int *)pcVar57 + 0x14) = 0x3a;
                            (*(code *)**(undefined4 **)pcVar57)(pcVar57);
                          }
                          if (((*(int *)(pcVar57 + 0x20) == 0) || (*(int *)(pcVar57 + 0x1c) == 0))
                             || (iVar34 = *(int *)(pcVar57 + 0x24), iVar34 < 1)) {
                            *(undefined4 *)(*(int *)pcVar57 + 0x14) = 0x20;
                            (*(code *)**(undefined4 **)pcVar57)(pcVar57);
                            iVar34 = *(int *)(pcVar57 + 0x24);
                          }
                          if ((code *)(iVar34 * 3) != pcVar51 + (int)piVar21 * 0x100 + -8) {
                            *(undefined4 *)(*(int *)pcVar57 + 0x14) = 0xb;
                            (*(code *)**(undefined4 **)pcVar57)(pcVar57);
                            iVar34 = *(int *)(pcVar57 + 0x24);
                          }
                          pcVar12 = *(code **)(pcVar57 + 0xd8);
                          if (pcVar12 == (code *)0x0) {
                            pcVar12 = (code *)(*(code *)**(undefined4 **)(pcVar57 + 4))
                                                        (pcVar57,1,iVar34 * 0x54);
                            iVar34 = *(int *)(pcVar57 + 0x24);
                            *(code **)(pcVar57 + 0xd8) = pcVar12;
                          }
                          if (0 < iVar34) {
                            piVar21 = (int *)0x0;
                            pcVar51 = (code *)0x65;
                            do {
                              pcVar62 = pcVar12 + 0x54;
                              *(int **)(pcVar12 + 4) = piVar21;
                              if (pbVar44 == (byte *)0x0) {
                                iVar34 = (**(code **)(pcVar58 + 0xc))(pcVar57);
                                if (iVar34 == 0) {
                                  return (code *******)0x0;
                                }
                                pbVar28 = *(byte **)pcVar58;
                                pbVar44 = *(byte **)(pcVar58 + 4);
                              }
                              pbVar44 = pbVar44 + -1;
                              *(uint *)pcVar12 = (uint)*pbVar28;
                              if (pbVar44 == (byte *)0x0) {
                                iVar34 = (**(code **)(pcVar58 + 0xc))(pcVar57);
                                if (iVar34 == 0) {
                                  return (code *******)0x0;
                                }
                                pbVar38 = *(byte **)pcVar58;
                                pbVar44 = *(byte **)(pcVar58 + 4);
                              }
                              else {
                                pbVar38 = pbVar28 + 1;
                              }
                              bVar33 = *pbVar38;
                              pbVar44 = pbVar44 + -1;
                              *(int *)(pcVar12 + 8) = (int)(uint)bVar33 >> 4;
                              *(uint *)(pcVar12 + 0xc) = bVar33 & 0xf;
                              if (pbVar44 == (byte *)0x0) {
                                iVar34 = (**(code **)(pcVar58 + 0xc))(pcVar57);
                                if (iVar34 == 0) {
                                  return (code *******)0x0;
                                }
                                pbVar38 = *(byte **)pcVar58;
                                pbVar44 = *(byte **)(pcVar58 + 4);
                              }
                              else {
                                pbVar38 = pbVar38 + 1;
                              }
                              pbVar28 = pbVar38 + 1;
                              *(uint *)(pcVar12 + 0x10) = (uint)*pbVar38;
                              puVar30 = *(undefined **)pcVar57;
                              iVar34 = 1;
                              *(undefined4 *)(puVar30 + 0x18) = *(undefined4 *)pcVar12;
                              pbVar38 = *(byte **)(pcVar12 + 8);
FUN_0c2ae8bc:
                              *(byte **)(puVar30 + 0x1c) = pbVar38;
                              piVar21 = (int *)((int)piVar21 + 1);
                              *(undefined4 *)(puVar30 + 0x20) =
                                   *(undefined4 *)(pcVar62 + 0xffffffb8);
                              pbVar44 = pbVar44 + -1;
                              *(undefined4 *)(puVar30 + 0x24) =
                                   *(undefined4 *)(pcVar62 + 0xffffffbc);
                              *(code **)(*(int *)pcVar57 + 0x14) = pcVar51;
                              (**(code **)(*(int *)pcVar57 + 4))(pcVar57,iVar34);
                              pcVar12 = pcVar62;
                            } while ((int)piVar21 < *(int *)(pcVar57 + 0x24));
                          }
                          *(undefined4 *)(*(int *)(pcVar57 + 0x1b8) + 0x10) = 1;
                          *(byte **)pcVar58 = pbVar28;
                          *(byte **)(pcVar58 + 4) = pbVar44;
                          return (code *******)0x1;
                        }
                        if ((byte *)0x57 < pbVar44) {
                          uVar25 = 1 << ((uint)(pbVar44 + -0x58) & 0xff);
                          if ((uVar25 & 0x92) != 0) {
                            uVar10 = *(undefined2 *)(pcVar57 + 1);
                            ppppppcVar67[-0x32] = (code *****)0xffffffff;
                            iVar34 = FUN_0c1b3c68(ppppppcVar67 + -0x1a,pcVar58,pbVar44 + -1,uVar10);
                            if (iVar34 == 0) goto code_r0x0c1ee318;
                            uVar25 = (uint)ppppppcVar67[-0x17];
                            bVar70 = (int)uVar25 < 0;
                            if (bVar70) {
                              uVar25 = (uint)ppppppcVar67[-0x22];
                            }
                            if (!bVar70) {
                              ppppppcVar67[-0x22] = (code *****)uVar25;
                            }
                            FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f]);
                            puVar68 = &UNK_0c1eebd5;
                            uVar71 = FUN_0c1b3e24(ppppppcVar67 + -0x20,pbVar44 + 1,uVar10);
                            pcVar12 = (code *)ppppppcVar67[-0x18];
                            goto code_r0x0c1ee27a;
                          }
                          if ((uVar25 & 0x48) != 0) {
                            uVar10 = *(undefined2 *)(pcVar57 + 1);
                            goto code_r0x0c1ee318;
                          }
                          if ((int)(uVar25 << 0x1f) < 0) {
                            uVar5 = *(ushort *)(pcVar57 + 1);
                            pbVar44 = (byte *)(uint)uVar5;
                            if (pbVar44 < (byte *)0x100) {
                              pcVar57 = (code *)0xe;
                              ppppppcVar67[-0x32] = (code *****)pbVar44;
                              ppppppcVar67[-0x27] = (code *****)(ppppppcVar67 + -0x1a);
                              ppppppcVar67[-0x31] = (code *****)0xe;
                              ppppppcVar67[-0x30] = (code *****)0xffffffff;
                              iVar34 = FUN_0c1b3c68(ppppppcVar67 + -0x1a,pcVar58,0x9190,0x59);
                              if (iVar34 == 0) {
                                ppppppcVar67[-0x30] = (code *****)0xe;
                                ppppppcVar67[-0x2f] = (code *****)0xffffffff;
                                ppppppcVar67[-0x31] = (code *****)pbVar44;
                                ppppppcVar67[-0x32] = (code *****)0x59;
                                iVar34 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar58,0x8f8e,0x11);
                                if (iVar34 != 0) goto code_r0x0c1eeb4c;
                                ppppppcVar67[-0x2f] = (code *****)0xe;
                                ppppppcVar67[-0x2e] = (code *****)0xffffffff;
                                ppppppcVar67[-0x31] = (code *****)0x59;
                                ppppppcVar67[-0x30] = (code *****)pbVar44;
                                ppppppcVar67[-0x32] = (code *****)0x11;
                                iVar34 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar58,4,0x9d);
                                if (iVar34 == 0) {
                                  ppppppcVar67[-0x2f] = (code *****)0xe;
                                  ppppppcVar67[-0x2e] = (code *****)0xffffffff;
                                  ppppppcVar67[-0x31] = (code *****)0x59;
                                  ppppppcVar67[-0x32] = (code *****)0x11;
                                  ppppppcVar67[-0x30] = (code *****)pbVar44;
                                  iVar34 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar58,1,0x9d);
                                  if (iVar34 == 0) {
                                    ppppppcVar67[-0x2e] = (code *****)0xe;
                                    ppppppcVar67[-0x2d] = (code *****)0xffffffff;
                                    ppppppcVar67[-0x31] = (code *****)0x11;
                                    ppppppcVar67[-0x30] = (code *****)0x59;
                                    ppppppcVar67[-0x32] = (code *****)0x9d;
                                    ppppppcVar67[-0x2f] = (code *****)pbVar44;
                                    iVar34 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar58,0x5e5b58);
                                    if (iVar34 == 0) {
                                      FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],ppppppcVar67[-0x22]);
                                      puVar68 = &UNK_0c1f016d;
                                      uVar71 = FUN_0c1b3e24(ppppppcVar67 + -0x20,0x58,pbVar44);
                                      goto code_r0x0c1ee27a;
                                    }
                                    if (-1 < (int)ppppppcVar67[-0x17]) {
                                      ppppppcVar67[-0x22] = ppppppcVar67[-0x17];
                                    }
                                    FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],ppppppcVar67[-0x22]);
                                    FUN_0c1b3e24(ppppppcVar67 + -0x20,ppppppcVar67[-0x16],
                                                 ppppppcVar67[-0x15]);
                                  }
                                  else {
                                    if (-1 < (int)ppppppcVar67[-0x17]) {
                                      ppppppcVar67[-0x22] = ppppppcVar67[-0x17];
                                    }
                                    FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],ppppppcVar67[-0x22]);
                                    system_tz(ppppppcVar67 + -0x20,ppppppcVar67[-0x14]);
                                  }
                                }
                                else {
                                  uVar25 = (uint)ppppppcVar67[-0x17];
                                  bVar70 = (int)uVar25 < 0;
                                  if (bVar70) {
                                    uVar25 = (uint)ppppppcVar67[-0x22];
                                  }
                                  if (!bVar70) {
                                    ppppppcVar67[-0x22] = (code *****)uVar25;
                                  }
                                  FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f]);
                                  uVar25 = (uint)ppppppcVar67[-0x12];
                                  if (uVar25 == 0x31) {
                                    FUN_0c21a21c(ppppppcVar67 + -0x20,0xbf);
                                  }
                                  else {
                                    FUN_0c21a21c(ppppppcVar67 + -0x20,4);
                                    ppppppcVar67[-0x21] = (code *****)uVar25;
                                    FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,4);
                                  }
                                }
                                uVar19 = 0x94;
                              }
                              else {
code_r0x0c1eeb4c:
                                uVar25 = (uint)ppppppcVar67[-0x17];
                                if ((int)uVar25 < 0) {
                                  uVar25 = (uint)ppppppcVar67[-0x22];
                                }
                                else {
                                  ppppppcVar67[-0x22] = (code *****)uVar25;
                                }
                                FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],uVar25);
                                if (ppppppcVar67[-0x16] == (code *****)0x8f) {
                                  uVar19 = 0x93;
                                }
                                else if (ppppppcVar67[-0x16] == (code *****)0x91) {
                                  uVar19 = 0x93;
                                }
                                else {
                                  uVar19 = 0x92;
                                }
                              }
                              FUN_0c21a21c(ppppppcVar67 + -0x20,uVar19);
                              puVar68 = &UNK_0c1eeb81;
                              uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(char)uVar5);
                              pcVar12 = (code *)ppppppcVar67[-0x18];
                              goto code_r0x0c1ee27a;
                            }
                          }
                          goto code_r0x0c1ee310;
                        }
                        if (0x40 < ((uint)(pbVar44 + -1) & 0xff)) goto code_r0x0c1ee310;
                        switch(pbVar44 + -1) {
                        case (byte *)0x0:
                          pbVar44 = *(byte **)(pcVar57 + 1);
                          puVar13 = (uint *)(ppppppcVar67 + -0x1a);
                          if ((pbVar44 == (byte *)0x80000000) || (pbVar44 == (byte *)0x0)) {
                            ppppppcVar67[-0x27] = (code *****)puVar13;
                          }
                          else {
                            ppppppcVar67[-0x27] = (code *****)puVar13;
                            iVar34 = FUN_0c1b3c68(puVar13,pcVar58,0x8c,0xffffffff);
                            if (iVar34 != 0) {
                              if (-1 < (int)ppppppcVar67[-0x17]) {
                                ppppppcVar67[-0x22] = ppppppcVar67[-0x17];
                              }
                              puVar68 = &UNK_0c1ef0e3;
                              uVar71 = FUN_0c1b3c68(ppppppcVar67[-0x27],ppppppcVar67[-0x18],0xe,
                                                    0xffffffff);
                              if ((int)uVar71 != 0) goto code_r0x0c1ee428;
                              FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],ppppppcVar67[-0x22]);
                              puVar68 = &UNK_0c1ef0fd;
                              uVar71 = system_tz(ppppppcVar67 + -0x20,-(int)pbVar44);
                              goto code_r0x0c1ee430;
                            }
                          }
                          puVar68 = &UNK_0c1ee4d5;
                          uVar71 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar58,0xe,0xffffffff);
                          if ((int)uVar71 == 0) {
                            puVar68 = &UNK_0c1ee4e9;
                            iVar34 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar58,0x6a69,0xffffffff);
                            if (iVar34 == 0) {
                              FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],ppppppcVar67[-0x22]);
                              puVar68 = &UNK_0c1efd13;
                              uVar71 = system_tz(ppppppcVar67 + -0x20,pbVar44);
                              break;
                            }
                            if (pbVar44 != (byte *)0x0) {
                              pbVar44 = (byte *)0x1;
                            }
code_r0x0c1eee34:
                            pcVar58 = (code *)ppppppcVar67[-0x18];
                            if (-1 < (int)ppppppcVar67[-0x17]) {
                              ppppppcVar67[-0x22] = ppppppcVar67[-0x17];
                            }
                            uVar25 = (uint)ppppppcVar67[-0x14];
                            pcVar12 = pcVar58;
                            if ((byte *)((int)ppppppcVar67[-0x16] - 0x69U) == pbVar44) {
                              ppppppcVar67[-0x21] = (code *****)0xffffffff;
                              pbVar28 = (byte *)FUN_0c1b59f4(piVar21,uVar25,ppppppcVar67 + -0x23,
                                                    ppppppcVar67 + -0x21);
                              pbVar44 = (byte *)ppppppcVar67[-0x1a];
                              if ((int)pcVar58 < (int)ppppppcVar67[-0x19]) {
                                pcVar39 = pcVar58 + 1 + (int)pbVar44;
                                pcVar40 = pcVar58;
                                do {
                                  pcVar40 = pcVar40 + 5;
                                  cVar2 = pcVar39[-1];
                                  if (cVar2 != (code)0xc0) {
                                    if (cVar2 == (code)0xb4) {
                                      if (pbVar28 != *(byte **)pcVar39) goto code_r0x0c1ee980;
                                    }
                                    else if ((cVar2 != (code)0x6b) ||
                                            (pbVar44 = pbVar44 + (int)pcVar40,
                                            pbVar28 != *(byte **)(pbVar44 + -4))) break;
                                    puVar68 = &UNK_0c1ef1ef;
                                    uVar71 = FUN_0c1b4584(piVar21,pbVar28,0xffffffff);
                                    goto code_r0x0c1ee27a;
                                  }
code_r0x0c1ee980:
                                  pcVar39 = pcVar39 + 5;
                                } while ((int)pcVar40 < (int)ppppppcVar67[-0x19]);
                              }
                              pbVar44 = (byte *)ppppppcVar67[-0x23];
                              pcVar57 = (code *)ppppppcVar67[-0x22];
                              if (((byte *)0x1 < pbVar44 + -0x28) && (pbVar44 != (byte *)0x2f)) {
                                pcVar40 = (code *)piVar21[0x56];
                                uVar25 = (uint)ppppppcVar67[-0x1f];
                                if ((pcVar40 != (code *)0x0) &&
                                   (iVar34 = piVar21[0x58], iVar34 < piVar21[0x57])) {
                                  pbVar44 = (byte *)0x6b;
                                  goto code_r0x0c1ee808;
                                }
                                goto code_r0x0c1ef150;
                              }
                              FUN_0c1b4584(piVar21,pbVar28,0xffffffff);
                              FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],pcVar57);
                              FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)pbVar44 & 0xff);
                              ppppppcVar67[-0x32] = (code *****)(ppppppcVar67 + -0x22);
                              puVar68 = &UNK_0c1ef13b;
                              uVar71 = FUN_0c1b57a4(piVar21,pcVar62,ppppppcVar67[-0x26],pcVar58);
                              pcVar12 = (code *)uVar71;
                            }
                            else {
                              if (((int)uVar25 < 0) || (piVar21[0x4b] <= (int)uVar25))
                              goto code_r0x0c1efd1e;
                              uVar71 = CONCAT44(uVar25 * 5,iVar34);
                              pcVar40 = (code *)(*(int *)(piVar21[0x49] + uVar25 * 0x14) + -1);
                              *(code **)(piVar21[0x49] + uVar25 * 0x14) = pcVar40;
                              if ((int)pcVar40 < 0) {
                                iVar34 = 0;
                                FUN_0c124180(0x2cb3a3ec,0x556c);
                                uVar25 = extraout_r1;
code_r0x0c1eee80:
                                if (pcVar57 != (code *)piVar21[0x59]) {
                                  *(uint *)(pcVar40 + iVar34 * 8) = uVar25;
                                  *(code **)(piVar21[0x56] + piVar21[0x58] * 8 + 4) = pcVar57;
                                  piVar21[0x59] = (int)pcVar57;
                                  piVar21[0x5a] = uVar25;
                                  pcVar40 = (code *)(piVar21[0x58] + 1);
                                  piVar21[0x58] = (int)pcVar40;
                                }
                                goto code_r0x0c1ee812;
                              }
                            }
                          }
                          else {
code_r0x0c1ee428:
                            if (-1 < (int)ppppppcVar67[-0x17]) {
                              ppppppcVar67[-0x22] = ppppppcVar67[-0x17];
                            }
code_r0x0c1ee430:
                            pcVar12 = (code *)ppppppcVar67[-0x18];
                          }
                          break;
                        case (byte *)0x1:
                        case (byte *)0x2:
                          uVar25 = *(uint *)(pcVar57 + 1);
                          if (0xff < (int)uVar25) goto code_r0x0c1ee310;
                          FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],ppppppcVar67[-0x22]);
                          FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)(pbVar44 + -0x45) & 0xff);
                          puVar68 = &UNK_0c1eeecd;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,uVar25 & 0xff);
                          break;
                        case (byte *)0x3:
                          pbVar44 = *(byte **)(pcVar57 + 1);
                          puVar68 = &UNK_0c1ee49b;
                          uVar71 = FUN_0c1b3c68(ppppppcVar67 + -0x1a,pcVar58,0xe,0xffffffff);
                          if ((int)uVar71 != 0) {
                            if (0xd3 < (int)pbVar44) {
                              puVar68 = &UNK_0c1ee4af;
                              uVar71 = FUN_0c1b64b4(*(undefined4 *)((int)ppppppcVar67[-0x25] + 0x10)
                                                    ,pbVar44);
                            }
                            goto code_r0x0c1ee428;
                          }
                          if (pbVar44 == (byte *)0x31) {
                            FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],ppppppcVar67[-0x22]);
                            puVar68 = &UNK_0c1eeeed;
                            uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,0xbf);
                            break;
                          }
                        default:
                          goto code_r0x0c1ee310;
                        case (byte *)0x5:
                          ppppppcVar67[-0x27] = (code *****)(ppppppcVar67 + -0x1a);
                          puVar68 = &UNK_0c1ee423;
                          uVar71 = FUN_0c1b3c68(ppppppcVar67 + -0x1a,pcVar58,0xe,0xffffffff);
                          if ((int)uVar71 != 0) goto code_r0x0c1ee428;
                          pbVar44 = (byte *)FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar58,0x28,0xffffffff
                                                        );
                          if (pbVar44 == (byte *)0x0) {
                            puVar68 = &UNK_0c1efd59;
                            iVar34 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar58,0x6a69,0xffffffff);
                            if (iVar34 != 0) goto code_r0x0c1eee34;
                            iVar34 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar58,0xab,0xffffffff);
                            if (iVar34 == 0) {
                              ppppppcVar67[-0x32] = (code *****)0xffffffff;
                              iVar34 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar58,0xac,0x6a69);
                              if (iVar34 != 0) {
                                if (-1 < (int)ppppppcVar67[-0x17]) {
                                  ppppppcVar67[-0x22] = ppppppcVar67[-0x17];
                                }
                                pcVar57 = (code *)ppppppcVar67[-0x22];
                                FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],pcVar57);
                                uVar19 = 0xf0;
                                goto code_r0x0c1ef014;
                              }
                              goto code_r0x0c1ee310;
                            }
                            uVar25 = (uint)ppppppcVar67[-0x17];
                            bVar70 = (int)uVar25 < 0;
                            if (bVar70) {
                              uVar25 = (uint)ppppppcVar67[-0x22];
                            }
                            if (!bVar70) {
                              ppppppcVar67[-0x22] = (code *****)uVar25;
                            }
                            FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f]);
                            puVar68 = &UNK_0c1efd91;
                            uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,0xf0);
                            pcVar12 = (code *)ppppppcVar67[-0x18];
                          }
                          else {
                            uVar25 = (uint)ppppppcVar67[-0x17];
                            bVar70 = (int)uVar25 < 0;
                            if (bVar70) {
                              uVar25 = (uint)ppppppcVar67[-0x22];
                            }
                            if (!bVar70) {
                              ppppppcVar67[-0x22] = (code *****)uVar25;
                            }
                            FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f]);
                            puVar68 = &UNK_0c1eefdb;
                            uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,0x29);
                            pcVar12 = (code *)ppppppcVar67[-0x18];
                          }
                          break;
                        case (byte *)0x6:
                          ppppppcVar67[-0x27] = (code *****)(ppppppcVar67 + -0x1a);
                          iVar34 = FUN_0c1b3c68(ppppppcVar67 + -0x1a,pcVar58,0xab,0xffffffff);
                          if (iVar34 == 0) {
                            ppppppcVar67[-0x32] = (code *****)0xffffffff;
                            iVar34 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar58,0xac,0x6a69);
                            if (iVar34 == 0) goto code_r0x0c1eee14;
                            pcVar57 = (code *)ppppppcVar67[-0x17];
                            bVar70 = (int)pcVar57 < 0;
                            if (bVar70) {
                              pcVar57 = (code *)ppppppcVar67[-0x22];
                            }
                            if (!bVar70) {
                              ppppppcVar67[-0x22] = (code *****)pcVar57;
                            }
                            FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],pcVar57);
                            uVar19 = 0xf1;
code_r0x0c1ef014:
                            FUN_0c21a21c(ppppppcVar67 + -0x20,uVar19);
                            pcVar40 = (code *)piVar21[0x56];
                            pcVar58 = (code *)ppppppcVar67[-0x18];
                            pbVar28 = (byte *)ppppppcVar67[-0x14];
                            pbVar44 = (byte *)((uint)ppppppcVar67[-0x16] ^ 3);
                            if ((pcVar40 != (code *)0x0) &&
                               (iVar34 = piVar21[0x58], iVar34 < piVar21[0x57])) {
                              uVar25 = (uint)ppppppcVar67[-0x1f];
code_r0x0c1ee808:
                              if ((uint)piVar21[0x5a] <= uVar25) goto code_r0x0c1eee80;
                            }
code_r0x0c1ee812:
                            if (pbVar44 == (byte *)0x6b) {
code_r0x0c1ef150:
                              pcVar40 = pcVar58;
                              ppppppcVar67[-0x32] = (code *****)(ppppppcVar67 + -0x22);
                              pcVar58 = (code *)FUN_0c1b57a4(piVar21,pcVar62,ppppppcVar67[-0x26]);
                              pbVar44 = (byte *)0x6b;
                            }
                            pcVar12 = pcVar58;
                            if ((-1 < (int)pbVar28) &&
                               (pcVar40 = (code *)piVar21[0x4b], (int)pbVar28 < (int)pcVar40)) {
                              iVar43 = piVar21[0x55];
                              iVar56 = piVar21[0x53];
                              piVar21[0x55] = iVar43 + 1;
                              iVar34 = iVar56 + iVar43 * 0x10;
                              uVar71 = CONCAT44(iVar56,iVar34);
                              pcVar40 = (code *)(iVar43 * 0x10);
                              *(byte **)(pcVar40 + iVar56) = pbVar44;
                              *(undefined4 *)(iVar34 + 4) = 4;
                              pcVar57 = (code *)ppppppcVar67[-0x1f];
                              uVar25 = (uint)ppppppcVar67[-0x28];
                              *(byte **)(iVar34 + 0xc) = pbVar28;
                              pbVar28 = (byte *)(uVar25 + (int)pbVar28 * 0x14);
                              *(code **)(iVar34 + 8) = pcVar57 + 1;
                              if (*(int *)(pbVar28 + 0xc) != -1) {
                                pcVar57 = (code *)((*(int *)(pbVar28 + 0xc) - (int)pcVar57) + -1);
                                if (pcVar57 != (code *)(int)(char)pcVar57) {
                                  if ((pcVar57 != (code *)(int)(short)pcVar57) ||
                                     (pbVar44 != (byte *)0x6b)) goto code_r0x0c1ee872;
                                  pbVar44 = (byte *)0x2;
                                  *(undefined4 *)(pcVar40 + iVar56) = 0xeb;
                                  *(undefined4 *)(iVar34 + 4) = 2;
                                  FUN_0c21a21c(ppppppcVar67 + -0x20,0xeb);
                                  *(short *)(ppppppcVar67 + -0x21) = (short)pcVar57;
                                  puVar68 = &UNK_0c1ef269;
                                  uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,2)
                                  ;
                                  break;
                                }
                                goto code_r0x0c1ef176;
                              }
                              iVar43 = (*(int *)(pbVar28 + 8) - (int)pcVar51) + -1;
                              if (iVar43 < 0x80) {
                                if (pbVar44 + -0x69 < (byte *)0x3) {
                                  pcVar57 = (code *)0x1;
                                  *(undefined4 *)(iVar34 + 4) = 1;
                                  *(byte **)(pcVar40 + iVar56) = pbVar44 + 0x7f;
                                  FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)(pbVar44 + 0x7f) & 0xff);
                                  FUN_0c21a21c(ppppppcVar67 + -0x20,0);
                                  pbVar44 = (byte *)((int)ppppppcVar67[-0x1f] - 1);
                                  puVar68 = &UNK_0c1eef91;
                                  uVar71 = FUN_0c1d3ac4(ppppppcVar67[-0x25],0xc);
                                  puVar15 = (undefined4 *)uVar71;
                                  if (puVar15 == (undefined4 *)0x0) goto code_r0x0c1efcda;
                                  puVar15[1] = pbVar44;
                                  puVar15[2] = 1;
                                  *puVar15 = *(undefined4 *)(pbVar28 + 0x10);
                                  *(undefined4 **)(pbVar28 + 0x10) = puVar15;
                                  break;
                                }
                                goto code_r0x0c1ee872;
                              }
                              if ((0x7fff < iVar43) || (pbVar44 != (byte *)0x6b))
                              goto code_r0x0c1ee872;
                              pbVar44 = (byte *)0x2;
                              *(undefined4 *)(pcVar40 + iVar56) = 0xeb;
                              *(undefined4 *)(iVar34 + 4) = 2;
                              FUN_0c21a21c(ppppppcVar67 + -0x20,0xeb);
                              *(undefined2 *)(ppppppcVar67 + -0x21) = 0;
                              FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,2);
                              pcVar57 = (code *)((int)ppppppcVar67[-0x1f] - 2);
                              puVar68 = &UNK_0c1eed91;
                              uVar71 = FUN_0c1d3ac4(ppppppcVar67[-0x25],0xc);
                              puVar15 = (undefined4 *)uVar71;
                              if (puVar15 != (undefined4 *)0x0) {
                                puVar15[1] = pcVar57;
                                puVar15[2] = 2;
                                *puVar15 = *(undefined4 *)(pbVar28 + 0x10);
                                *(undefined4 **)(pbVar28 + 0x10) = puVar15;
                                break;
                              }
code_r0x0c1efcda:
                              FUN_0c21a344(ppppppcVar67 + -0x20);
                              goto code_r0x0c1edfc2;
                            }
                            uVar71 = FUN_0c124180(0x2cb3a3ec,0x7cdf,0);
code_r0x0c1ef176:
                            if (pbVar44 + -0x69 < (byte *)0x3) {
                              pbVar44 = pbVar44 + 0x7f;
                              *(undefined4 *)((int)uVar71 + 4) = 1;
                              *(byte **)(pcVar40 + (int)((ulonglong)uVar71 >> 0x20)) = pbVar44;
                              FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)pbVar44 & 0xff);
                              puVar68 = &UNK_0c1ef19d;
                              uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)pcVar57 & 0xff);
                            }
                            else {
code_r0x0c1ee872:
                              FUN_0c21a21c(ppppppcVar67 + -0x20,(uint)pbVar44 & 0xff);
                              ppppppcVar67[-0x21] =
                                   (code *****)(*(int *)(pbVar28 + 0xc) - (int)ppppppcVar67[-0x1f]);
                              puVar68 = &UNK_0c1ee893;
                              uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,4);
                              if (*(int *)(pbVar28 + 0xc) == -1) {
                                pbVar44 = (byte *)((int)ppppppcVar67[-0x1f] - 4);
                                puVar68 = &UNK_0c1ee8a7;
                                uVar71 = FUN_0c1d3ac4(ppppppcVar67[-0x25],0xc);
                                puVar15 = (undefined4 *)uVar71;
                                if (puVar15 == (undefined4 *)0x0) goto code_r0x0c1efcda;
                                puVar15[1] = pbVar44;
                                puVar15[2] = 4;
                                *puVar15 = *(undefined4 *)(pbVar28 + 0x10);
                                *(undefined4 **)(pbVar28 + 0x10) = puVar15;
                              }
                            }
                          }
                          else {
                            uVar25 = (uint)ppppppcVar67[-0x17];
                            bVar70 = (int)uVar25 < 0;
                            if (bVar70) {
                              uVar25 = (uint)ppppppcVar67[-0x22];
                            }
                            if (!bVar70) {
                              ppppppcVar67[-0x22] = (code *****)uVar25;
                            }
                            FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f]);
                            puVar68 = &UNK_0c1ee409;
                            uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,0xf1);
                            pcVar12 = (code *)ppppppcVar67[-0x18];
                          }
                          break;
                        case (byte *)0x8:
                        case (byte *)0x9:
                          ppppppcVar67[-0x27] = (code *****)(ppppppcVar67 + -0x1a);
code_r0x0c1eee14:
                          puVar68 = &UNK_0c1eee25;
                          iVar34 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar58,0x6a69,0xffffffff);
                          if (iVar34 != 0) {
                            pbVar44 = (byte *)(uint)(pbVar44 == (byte *)0xa);
                            goto code_r0x0c1eee34;
                          }
                          goto code_r0x0c1ee310;
                        case (byte *)0xd:
                          puVar68 = &UNK_0c1ee3c1;
                          uVar71 = FUN_0c1b3c68(ppppppcVar67 + -0x1a,pcVar58,0x29,0xffffffff);
                          if ((int)uVar71 == 0) goto code_r0x0c1ee310;
                          if (-1 < (int)ppppppcVar67[-0x17]) {
                            ppppppcVar67[-0x22] = ppppppcVar67[-0x17];
                          }
                          break;
                        case (byte *)0x10:
                          ppppppcVar67[-0x27] = (code *****)(ppppppcVar67 + -0x1a);
                          ppppppcVar67[-0x32] = (code *****)0xffffffff;
                          iVar34 = FUN_0c1b3c68(ppppppcVar67 + -0x1a,pcVar58,0x5f5c59);
                          if (iVar34 == 0) goto code_r0x0c1ee310;
                          pcVar12 = (code *)ppppppcVar67[-0x18];
                          pcVar51 = (code *)ppppppcVar67[-0x16];
                          if (-1 < (int)ppppppcVar67[-0x17]) {
                            ppppppcVar67[-0x22] = ppppppcVar67[-0x17];
                          }
                          pcVar57 = pcVar51 + 1;
                          iVar34 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar12,0xe,0xffffffff);
                          if (iVar34 == 0) {
                            pbVar44 = (byte *)ppppppcVar67[-0x22];
                            pcVar51 = pcVar57;
                          }
                          else {
                            pbVar28 = (byte *)ppppppcVar67[-0x17];
                            bVar70 = (int)pbVar28 < 0;
                            if (bVar70) {
                              pbVar28 = (byte *)ppppppcVar67[-0x22];
                            }
                            if (!bVar70) {
                              ppppppcVar67[-0x22] = (code *****)pbVar28;
                            }
                            ppppppcVar67[-0x32] = (code *****)0xffffffff;
                            pcVar12 = (code *)ppppppcVar67[-0x18];
                            iVar34 = FUN_0c1b3c68(ppppppcVar67[-0x27],pcVar12,pcVar51 + -1,
                                                  ppppppcVar67[-0x15]);
                            pbVar44 = pbVar28;
                            if (iVar34 != 0) {
                              pcVar12 = (code *)ppppppcVar67[-0x18];
                              pbVar44 = (byte *)ppppppcVar67[-0x17];
                              FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],pbVar28);
                              puVar68 = &UNK_0c1ef233;
                              uVar71 = FUN_0c1b3e24(ppppppcVar67 + -0x20,pcVar57,ppppppcVar67[-0x15]
                                                   );
                              if (-1 < (int)pbVar44) {
                                ppppppcVar67[-0x22] = (code *****)pbVar44;
                              }
                              break;
                            }
                          }
                          pcVar57 = pcVar51;
                          FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],pbVar44);
                          puVar68 = &UNK_0c1ee3af;
                          uVar71 = FUN_0c1b3e24(ppppppcVar67 + -0x20,pcVar57,ppppppcVar67[-0x15]);
                          break;
                        case (byte *)0x14:
                          ppppppcVar67[-0x32] = (code *****)0xffffffff;
                          iVar34 = FUN_0c1b3c68(ppppppcVar67 + -0x1a,pcVar58,0x3b43,0xe);
                          if (iVar34 != 0) {
                            uVar25 = (uint)ppppppcVar67[-0x17];
                            bVar70 = (int)uVar25 < 0;
                            if (bVar70) {
                              uVar25 = (uint)ppppppcVar67[-0x22];
                            }
                            if (!bVar70) {
                              ppppppcVar67[-0x22] = (code *****)uVar25;
                            }
                            FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f]);
                            FUN_0c21a21c(ppppppcVar67 + -0x20,(char)ppppppcVar67[-0x16]);
                            ppppppcVar67[-0x21] = ppppppcVar67[-0x12];
                            puVar68 = &UNK_0c1ee485;
                            uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,4);
                            goto code_r0x0c1ee430;
                          }
code_r0x0c1ee310:
code_r0x0c1ee22c:
                          if ((((piVar21[0x56] != 0) && (piVar21[0x58] < piVar21[0x57])) &&
                              (uVar25 = (uint)ppppppcVar67[-0x1f], (uint)piVar21[0x5a] <= uVar25))
                             && (pbVar44 = (byte *)ppppppcVar67[-0x22],
                                pbVar44 != (byte *)piVar21[0x59])) {
                            *(uint *)(piVar21[0x56] + piVar21[0x58] * 8) = uVar25;
                            *(byte **)(piVar21[0x56] + piVar21[0x58] * 8 + 4) = pbVar44;
                            piVar21[0x59] = (int)pbVar44;
                            piVar21[0x5a] = uVar25;
                            piVar21[0x58] = piVar21[0x58] + 1;
                          }
                          puVar68 = &UNK_0c1ee27b;
                          uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,pcVar57,pbVar28);
                          break;
                        case (byte *)0x21:
                        case (byte *)0x23:
                          goto code_r0x0c1ee2b4;
                        case (byte *)0x27:
                        case (byte *)0x28:
                        case (byte *)0x2d:
                        case (byte *)0x2e:
                        case (byte *)0x2f:
                          ppppppcVar67[-0x32] = (code *****)(ppppppcVar67 + -0x22);
                          pcVar12 = (code *)FUN_0c1b57a4(piVar21,pcVar62,ppppppcVar67[-0x26],pcVar58
                                                        );
                          goto code_r0x0c1ee22c;
                        case (byte *)0x40:
                          if (*(int *)(pcVar57 + 1) != 0x32) goto code_r0x0c1ee310;
                          FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],ppppppcVar67[-0x22]);
                          puVar68 = &UNK_0c1ee517;
                          uVar71 = FUN_0c21a21c(ppppppcVar67 + -0x20,0xe7);
                        }
code_r0x0c1ee27a:
                        pcVar51 = pcVar12;
                        if ((int)ppppppcVar67[-0x26] <= (int)pcVar12) {
code_r0x0c1ee282:
                          if (piVar21[0x4b] < 1) {
code_r0x0c1ef300:
                            iVar34 = piVar21[0x55];
                            piVar29 = (int *)piVar21[0x53];
                            if (iVar34 < 1) goto code_r0x0c1ef470;
                            iVar56 = 0;
                            ppppppcVar67[-0x26] = (code *****)0x0;
                            goto code_r0x0c1ef35a;
                          }
                          iVar34 = 0;
                          while (*(int *)((int)ppppppcVar67[-0x28] + 0x10U + iVar34 * 4) == 0) {
                            iVar34 = iVar34 + 5;
                            if (piVar21[0x4b] * 5 == iVar34) goto code_r0x0c1ef300;
                          }
                          FUN_0c124180(0x2cb3a3ec,0x7ef7,0);
code_r0x0c1ee2b4:
                          uVar10 = *(undefined2 *)(pcVar57 + 1);
                          iVar34 = FUN_0c1b3c68(ppppppcVar67 + -0x1a,pcVar58,0x28,0xffffffff);
                          if (iVar34 == 0) {
code_r0x0c1ee318:
                            FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f],ppppppcVar67[-0x22]);
                            puVar68 = &UNK_0c1ee32f;
                            uVar71 = FUN_0c1b3e24(ppppppcVar67 + -0x20,pbVar44,uVar10);
                            pcVar12 = pcVar58;
                          }
                          else {
                            uVar25 = (uint)ppppppcVar67[-0x17];
                            bVar70 = (int)uVar25 < 0;
                            if (bVar70) {
                              uVar25 = (uint)ppppppcVar67[-0x22];
                            }
                            if (!bVar70) {
                              ppppppcVar67[-0x22] = (code *****)uVar25;
                            }
                            FUN_0c1b31e4(piVar21,ppppppcVar67[-0x1f]);
                            FUN_0c1b3e24(ppppppcVar67 + -0x20,pbVar44 + 1,uVar10);
                            ppppppcVar67[-0x32] = (code *****)(ppppppcVar67 + -0x22);
                            puVar68 = &UNK_0c1ee2fd;
                            uVar71 = FUN_0c1b57a4(piVar21,pcVar62,ppppppcVar67[-0x26],
                                                  ppppppcVar67[-0x18]);
                            pcVar12 = (code *)uVar71;
                          }
                          goto code_r0x0c1ee27a;
                        }
                      } while( true );
                    case 0xc0:
                      iVar34 = *(int *)(pcVar62 + 0x15c);
                      pppppppcVar55[6] = *(code *******)(pcVar58 + 1);
                      *(int *)(pcVar62 + 0x15c) = iVar34 + 1;
                      FUN_0c21a158(pppppppcVar55 + 0xd,pcVar58,ppppppcVar17);
                    }
                    goto code_r0x0c1ecf38;
                  }
                  uVar32 = 0x15;
                }
                goto code_r0x0c1ecbbe;
              }
            }
            else {
              puVar26 = (undefined1 *)0x0;
              FUN_0c124180(0x2cb3a3ec,0x7482);
code_r0x0c1eccea:
              uVar32 = 0x1b;
code_r0x0c1ecbbe:
              *puVar26 = uVar32;
              iVar34 = iVar56 + -4;
            }
            *(undefined1 *)(param_7 + iVar34) = 0x3b;
code_r0x0c1ecbc8:
            if (0xd3 < (int)param_3) {
              FUN_0c1b4a74(param_1[4],param_3);
            }
            *(code ********)(param_7 + iVar34 + 1) = param_3;
            if ((int)param_6 <= iVar34 + 5) {
              return param_9;
            }
            func_0x0c4c8980(iVar34 + 5 + param_7,0xb1,(iVar56 + -3) - iVar34);
            return param_9;
          }
        }
        FUN_0c21a21c(param_6,0x7b);
        break;
      case 0xba:
        FUN_0c21a21c(param_6,6);
        FUN_0c21a21c(param_6,0x38);
        break;
      case 0xbb:
        FUN_0c21a21c(param_6,0x3a);
        break;
      default:
        goto LAB_0c1ebfaa;
      }
      if (0xd3 < (int)param_3) {
        FUN_0c1b4a74(param_1[4],param_3);
      }
      pppppppcStack_2c = param_3;
      FUN_0c21a158(param_6,&pppppppcStack_2c,4);
      goto LAB_0c1ebfaa;
    }
  }
LAB_0c1ebf52:
  if (param_5 != 0xb7) {
    if (param_5 != 0xb9) {
      pppppppcVar23 = (code *******)(param_5 + -0xb5);
      bVar70 = pppppppcVar23 == (code *******)0x6;
      ppppppcVar17 = (code ******)&UNK_0c1ec244;
      pppppppcVar55 = pppppppcVar11;
      pppppppcVar42 = pppppppcStack_30;
      pppppppcVar63 = pppppppcStack_30;
      switch(pppppppcVar23) {
      case (code *******)0x0:
      case (code *******)0x1:
      case (code *******)0x2:
      case (code *******)0x6:
        do {
          pppppppcVar55 = (code *******)(*(code *)ppppppcVar17)(pppppppcVar11);
          pppppppcVar63 = (code *******)((int)pppppppcVar63 + 1);
          param_2 = param_2 + 0x15;
          pppppppcVar23 = pppppppcStack_28;
          pppppppcVar11 = unaff_r4;
          pppppppcVar42 = unaff_r10;
          if ((int)unaff_r4[9] <= (int)pppppppcVar63) {
            return pppppppcVar55;
          }
code_r0x0c2ac120:
          switch(param_2[9]) {
          case (code ******)0x1:
            pppppppcVar23 = (code *******)&UNK_0c377a89;
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0x2:
            pppppppcVar55 = (code *******)FUN_0c2bac48();
            pppppppcVar23 = (code *******)&UNK_0c3778c9;
            pppppppcVar35 = (code *******)&UNK_0c37ac69;
            goto code_r0x0c2ac3b2;
          case (code ******)0x3:
            pppppppcVar23 = (code *******)&UNK_0c375165;
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0x4:
            pppppppcVar55 = (code *******)FUN_0c2bac58();
            pppppppcVar23 = (code *******)&UNK_0c377651;
            pppppppcVar35 = (code *******)&UNK_0c37ac75;
code_r0x0c2ac3b2:
            if (pppppppcVar55 != (code *******)0x0) {
              pppppppcVar23 = pppppppcVar35;
            }
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0x5:
            pppppppcVar23 = (code *******)&UNK_0c374aed;
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0x6:
            pppppppcVar23 = (code *******)&UNK_0c374925;
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0x7:
            pppppppcVar23 = (code *******)&UNK_0c37466d;
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0x8:
            pppppppcVar49 = (code *******)(uint)(byte)*(code *)(pppppppcVar11 + 0x12);
            if (pppppppcVar49 == (code *******)0x1) {
              pppppppcVar55 = (code *******)FUN_0c2bac90();
              pppppppcVar23 = (code *******)&UNK_0c37acbd;
              pppppppcVar35 = pppppppcVar49;
              if (pppppppcVar55 == (code *******)0x0) {
                pppppppcVar23 = (code *******)&UNK_0c373fb5;
              }
            }
            else if (pppppppcVar49 == (code *******)0x2) {
              pppppppcVar55 = (code *******)FUN_0c2baca0();
              pppppppcVar23 = (code *******)&UNK_0c37acc9;
              pppppppcVar35 = pppppppcVar49;
              if (pppppppcVar55 == (code *******)0x0) {
                pppppppcVar23 = (code *******)&UNK_0c373c35;
              }
            }
            else {
              if (pppppppcVar49 != (code *******)0x0) {
                (*pppppppcVar11)[5] = (code *****)0x30;
                goto code_r0x0c2ac38c;
              }
              pppppppcVar55 = (code *******)FUN_0c2bac80();
              pppppppcVar23 = (code *******)&UNK_0c37acb1;
              pppppppcVar35 = pppppppcVar49;
              if (pppppppcVar55 == (code *******)0x0) {
                pppppppcVar23 = (code *******)&UNK_0c3742a1;
                pppppppcVar35 = (code *******)0x0;
              }
            }
            break;
          case (code ******)0x9:
            pppppppcVar23 = (code *******)&UNK_0c375335;
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0xa:
            pppppppcVar23 = (code *******)&UNK_0c37564d;
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0xb:
            pppppppcVar23 = (code *******)&UNK_0c3759a1;
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0xc:
            pppppppcVar23 = (code *******)&UNK_0c375ddd;
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0xd:
            pppppppcVar23 = (code *******)&UNK_0c3761d9;
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0xe:
            pppppppcVar23 = (code *******)&UNK_0c3766ed;
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0xf:
            pppppppcVar23 = (code *******)&UNK_0c376ba9;
            pppppppcVar35 = (code *******)0x0;
            break;
          case (code ******)0x10:
            pppppppcVar23 = (code *******)&UNK_0c377095;
            pppppppcVar35 = (code *******)0x0;
            break;
          default:
            (*pppppppcVar11)[5] = (code *****)0x7;
            (*pppppppcVar11)[6] = (code *****)param_2[9];
code_r0x0c2ac38c:
            pppppppcStack_28 = pppppppcVar23;
            pppppppcVar55 = (code *******)(*(code *)**pppppppcVar11)(pppppppcVar11);
            pppppppcVar23 = pppppppcStack_28;
          }
          unaff_r10 = pppppppcVar42 + 1;
          *unaff_r10 = (code ******)pppppppcVar23;
          if (((param_2[0xc] == (code ******)0x0) ||
              ((code *******)pppppppcVar42[0xb] == pppppppcVar35)) ||
             (ppppppcVar17 = param_2[0x13], ppppppcVar17 == (code ******)0x0)) {
code_r0x0c2ac18c:
            pppppppcVar63 = (code *******)((int)pppppppcVar63 + 1);
            param_2 = param_2 + 0x15;
            pppppppcVar42 = unaff_r10;
            if ((int)pppppppcVar11[9] <= (int)pppppppcVar63) {
              return pppppppcVar55;
            }
            goto code_r0x0c2ac120;
          }
          pppppppcVar42[0xb] = (code ******)pppppppcVar35;
          if (pppppppcVar35 == (code *******)0x1) {
            pppppppcVar55 = (code *******)((int)ppppppcVar17 + -2);
            ppppppcVar17 = param_2[0x14] + -1;
            psVar47 = (short *)0x2ccfca90;
            do {
              psVar48 = psVar47 + 1;
              pppppppcVar55 = (code *******)((int)pppppppcVar55 + 2);
              ppppppcVar17 = ppppppcVar17 + 1;
              *ppppppcVar17 =
                   (code *****)
                   ((int)((int)*psVar47 * (uint)*(ushort *)pppppppcVar55 + 0x800) >> 0xc);
              psVar47 = psVar48;
            } while (psVar48 != (short *)0x2ccfcb10);
            pppppppcVar63 = (code *******)((int)pppppppcVar63 + 1);
            param_2 = param_2 + 0x15;
            pppppppcVar42 = unaff_r10;
            if ((int)pppppppcVar11[9] <= (int)pppppppcVar63) {
              return pppppppcVar55;
            }
            goto code_r0x0c2ac120;
          }
          if (pppppppcVar35 == (code *******)0x2) {
            ppppppcVar18 = ppppppcVar17 + 0x20;
            ppppppcVar24 = param_2[0x14];
            puVar15 = (undefined4 *)0x2ccfca50;
            pppppppcStack_34 = unaff_r10;
            pppppppcStack_30 = pppppppcVar23;
            pppppppcStack_2c = pppppppcVar35;
            pppppppcStack_28 = param_2;
            do {
              uVar19 = *puVar15;
              uVar64 = puVar15[1];
              uVar71 = FUN_0c67ddb8(*(undefined2 *)ppppppcVar17);
              _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),uVar19,uVar64);
              pppppcVar16 = (code *****)FUN_0c67e49c();
              *ppppppcVar24 = pppppcVar16;
              uVar71 = FUN_0c67ddb8(*(undefined2 *)((int)ppppppcVar17 + 2));
              uVar71 = _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),uVar19,uVar64);
              _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),0xb14861ef,0x3ff63150);
              pppppcVar16 = (code *****)FUN_0c67e49c();
              ppppppcVar24[1] = pppppcVar16;
              uVar71 = FUN_0c67ddb8(*(undefined2 *)(ppppppcVar17 + 1));
              uVar71 = _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),uVar19,uVar64);
              _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),0x914d6fca,0x3ff4e7ae);
              pppppcVar16 = (code *****)FUN_0c67e49c();
              ppppppcVar24[2] = pppppcVar16;
              uVar71 = FUN_0c67ddb8(*(undefined2 *)((int)ppppppcVar17 + 6));
              uVar71 = _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),uVar19,uVar64);
              _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),0xef6c11aa,0x3ff2d062);
              pppppcVar16 = (code *****)FUN_0c67e49c();
              ppppppcVar24[3] = pppppcVar16;
              uVar71 = FUN_0c67ddb8(*(undefined2 *)(ppppppcVar17 + 2));
              _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),uVar19,uVar64);
              pppppcVar16 = (code *****)FUN_0c67e49c();
              ppppppcVar24[4] = pppppcVar16;
              uVar71 = FUN_0c67ddb8(*(undefined2 *)((int)ppppppcVar17 + 10));
              uVar71 = _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),uVar19,uVar64);
              _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),0xc0a7bf3b,0x3fe92469);
              pppppcVar16 = (code *****)FUN_0c67e49c();
              ppppppcVar24[5] = pppppcVar16;
              uVar71 = FUN_0c67ddb8(*(undefined2 *)(ppppppcVar17 + 3));
              uVar71 = _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),uVar19,uVar64);
              _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),0x7bc720bb,0x3fe1517a);
              pppppcVar16 = (code *****)FUN_0c67e49c();
              ppppppcVar24[6] = pppppcVar16;
              uVar71 = FUN_0c67ddb8(*(undefined2 *)((int)ppppppcVar17 + 0xe));
              uVar71 = _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),uVar19,uVar64);
              _fusion_async_cb((int)uVar71,(int)((ulonglong)uVar71 >> 0x20),0xde72ab5d,0x3fd1a855);
              pppppppcVar55 = (code *******)FUN_0c67e49c();
              ppppppcVar17 = ppppppcVar17 + 4;
              ppppppcVar24[7] = (code *****)pppppppcVar55;
              ppppppcVar24 = ppppppcVar24 + 8;
              puVar15 = puVar15 + 2;
            } while (ppppppcVar18 != ppppppcVar17);
            pppppppcVar63 = (code *******)((int)pppppppcVar63 + 1);
            param_2 = pppppppcStack_28 + 0x15;
            pppppppcVar23 = pppppppcStack_30;
            pppppppcVar35 = pppppppcStack_2c;
            pppppppcVar42 = pppppppcStack_34;
            if ((int)pppppppcVar11[9] <= (int)pppppppcVar63) {
              return pppppppcVar55;
            }
            goto code_r0x0c2ac120;
          }
          if (pppppppcVar35 == (code *******)0x0) {
            pppppppcVar55 = (code *******)((int)ppppppcVar17 + -2);
            pppppppcVar42 = pppppppcVar11;
FUN_0c2ac178:
            in_r12 = (code *******)((int)ppppppcVar17 + 0x7e);
            param_3 = (code *******)(param_2[0x14] + -1);
            pppppppcVar11 = pppppppcVar42;
            do {
              pppppppcVar55 = (code *******)((int)pppppppcVar55 + 2);
              ppppppcVar17 = (code ******)(uint)*(ushort *)pppppppcVar55;
              bVar70 = in_r12 == pppppppcVar55;
              pppppppcVar42 = pppppppcVar11;
FUN_0c2ac186:
              pppppppcVar11 = pppppppcVar42;
              param_3 = param_3 + 1;
              *param_3 = ppppppcVar17;
            } while (!bVar70);
            goto code_r0x0c2ac18c;
          }
          (*pppppppcVar11)[5] = (code *****)0x30;
          ppppppcVar17 = (code ******)**pppppppcVar11;
          pppppppcStack_28 = pppppppcVar23;
          unaff_r4 = pppppppcVar11;
        } while( true );
      case (code *******)0x3:
        goto FUN_0c2ac178;
      case (code *******)0x4:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case (code *******)0x5:
        goto FUN_0c2ac186;
      }
      goto LAB_0c1ebfaa;
    }
LAB_0c1ebf64:
    if ((int)pppppppcVar35 << 2 < 0) {
code_r0x0c1ec26e:
      pppppppcVar42 = pppppppcStack_30;
      if ((pppppppcStack_30 == (code *******)0xffffffff) &&
         (uVar25 = (uint)*(byte *)(param_7 + *(int *)(param_8 + 4)),
         *(char *)(param_7 + *(int *)(param_8 + 4) + 1) == '=')) {
        if (uVar25 < 0x1e) {
          if (0x15 < uVar25) {
            bVar70 = true;
LAB_0c1ec6dc:
            if ((int)((0x22400000U >> uVar25) << 0x1f) < 0) {
              if (!bVar70) {
                ppppppcVar17 = param_2[0x1d];
                iVar34 = (int)pppppppcVar35 << 4;
LAB_0c1ec9dc:
                if ((*(byte *)((int)ppppppcVar17 + iVar34 + 0xc) & 2) == 0) {
                  ppppppcStack_50 = (code ******)0x58;
                }
                else {
                  ppppppcStack_50 = (code ******)0x62;
                }
                goto LAB_0c1ec6f6;
              }
              goto LAB_0c1ec6f0;
            }
            pppppppcVar42 = (code *******)0xffffffff;
            if (!bVar70) goto LAB_0c1ec2de;
          }
        }
        else if (uVar25 == 0xb1) {
LAB_0c1ec6f0:
          ppppppcStack_50 = (code ******)0x5b;
          pppppppcVar35 = pppppppcVar35 + -0x8000000;
LAB_0c1ec6f6:
          pppppppcStack_4c = pppppppcVar35;
          pppppppcVar55 = (code *******)FUN_0c1b4a8c(param_6,param_7,param_8,param_9);
          return pppppppcVar55;
        }
      }
      uVar10 = SUB42(pppppppcVar35,0);
      FUN_0c21a21c(param_6,0x79);
    }
    else {
      ppppppcVar17 = param_2[0x1d];
      if ((int)((uint)*(byte *)(ppppppcVar17 + (int)pppppppcVar35 * 4 + 3) << 0x1f) < 0)
      goto LAB_0c1ebf7a;
LAB_0c1ec2c8:
      pppppppcVar42 = pppppppcStack_30;
      iVar34 = (int)pppppppcVar35 * 0x10;
      if (((uint)ppppppcVar17[(int)pppppppcVar35 * 4 + 3] & 0x78) == 0x20) {
        FUN_0c21a21c(param_6,0xb);
        FUN_0c21a21c(param_6,0x58);
        pppppppcStack_2c = (code *******)CONCAT22(pppppppcStack_2c._2_2_,(short)pppppppcVar35);
LAB_0c1ec864:
        FUN_0c21a158(param_6,&pppppppcStack_2c,2);
        FUN_0c21a21c(param_6,0x4c);
        if ((int)param_3 < 0xd4) {
          pppppppcStack_2c = param_3;
          FUN_0c21a158(param_6,&pppppppcStack_2c,4);
          FUN_0c21a21c(param_6,4);
        }
        else {
          FUN_0c1b4a74(param_1[4],param_3);
          pppppppcStack_2c = param_3;
          FUN_0c21a158(param_6,&pppppppcStack_2c,4);
          FUN_0c21a21c(param_6,4);
          FUN_0c1b4a74(param_1[4],param_3);
        }
        pppppppcStack_2c = param_3;
        FUN_0c21a158(param_6,&pppppppcStack_2c,4);
        goto LAB_0c1ebfaa;
      }
      if ((pppppppcStack_30 == (code *******)0xffffffff) &&
         (uVar25 = (uint)*(byte *)(param_7 + *(int *)(param_8 + 4)),
         *(char *)(param_7 + *(int *)(param_8 + 4) + 1) == '=')) {
        if (uVar25 < 0x1e) {
          if (0x15 < uVar25) {
            bVar70 = false;
            goto LAB_0c1ec6dc;
          }
        }
        else if (uVar25 == 0xb1) goto LAB_0c1ec9dc;
      }
LAB_0c1ec2de:
      uVar10 = SUB42(pppppppcVar35,0);
      FUN_0c21a21c(param_6,0x78);
    }
    if (0xd3 < (int)param_3) {
      FUN_0c1b4a74(param_1[4],param_3);
    }
    pppppppcStack_2c = param_3;
    FUN_0c21a158(param_6,&pppppppcStack_2c,4);
    pppppppcStack_2c = (code *******)CONCAT22(pppppppcStack_2c._2_2_,uVar10);
    FUN_0c21a158(param_6,&pppppppcStack_2c,2);
    goto LAB_0c1ebfaa;
  }
  pppppppcVar55 = pppppppcVar35;
  if ((int)pppppppcVar35 << 2 < 0) {
LAB_0c1ec20c:
    uVar19 = 0x5c;
    goto code_r0x0c1ec20e;
  }
  ppppppcVar17 = param_2[0x1d];
  iVar34 = (int)pppppppcVar35 << 4;
  if ((int)((uint)*(byte *)(ppppppcVar17 + (int)pppppppcVar35 * 4 + 3) << 0x1f) < 0)
  goto LAB_0c1ebf7a;
LAB_0c1ec1cc:
  if ((int)((uint)*(byte *)((int)ppppppcVar17 + iVar34 + 0xc) << 0x1e) < 0) {
    if (param_5 == 0xbb) {
      if (param_3 != (code *******)0x8) goto LAB_0c1ec2ac;
      FUN_0c21a21c(param_6,100);
    }
    else {
      FUN_0c21a21c(param_6,99);
    }
  }
  else {
LAB_0c1ec2ac:
    FUN_0c21a21c(param_6,0x59);
  }
  goto LAB_0c1ec1aa;
LAB_0c1ec0a0:
  iVar34 = (int)ppppppcVar17 * 0x10;
  param_2 = pppppppcStack_38;
  if (((param_5 == 0xb7) || (param_5 == 0xb9)) &&
     ((int)((uint)*(byte *)(ppppppcVar18 + 3) << 0x1f) < 0)) goto LAB_0c1ebf7a;
  uVar25 = (uint)ppppppcVar17 & 0x20000000;
LAB_0c1ec0b8:
  if (uVar25 == 0) {
    *(byte *)((int)pppppppcVar55[0x1d] + iVar34 + 0xc) =
         *(byte *)((int)pppppppcVar55[0x1d] + iVar34 + 0xc) | 4;
    ppppppcVar18 = pppppppcVar55[0x1d];
    pppppppcStack_40 =
         (code *******)(((uint)*(byte *)((int)ppppppcVar18 + iVar34 + 0xc) << 0x19) >> 0x1c);
    pppppppcStack_44 =
         (code *******)(((uint)*(byte *)((int)ppppppcVar18 + iVar34 + 0xc) << 0x1e) >> 0x1f);
    pppppppcStack_48 = (code *******)(*(byte *)((int)ppppppcVar18 + iVar34 + 0xc) & 1);
    ppppppcStack_50 = ppppppcVar17;
    pppppppcStack_4c = param_3;
    pppppppcStack_34 = (code *******)FUN_0c1d31c4(param_1,param_2,pppppppcVar55);
  }
  else {
    ppppppcVar36 = pppppppcVar55[0x20];
LAB_0c1ec610:
    ppppppcStack_50 = ppppppcVar17 + -0x8000000;
    *(byte *)((int)ppppppcVar36 + iVar34 + 0xc) = *(byte *)((int)ppppppcVar36 + iVar34 + 0xc) | 4;
    pppppppcStack_44 = (code *******)0x0;
    pppppppcStack_40 = (code *******)0x0;
    pppppppcStack_48 = (code *******)0x0;
    pppppppcStack_4c = param_3;
    pppppppcStack_34 = (code *******)FUN_0c1d31c4(param_1,param_2,pppppppcVar55,1);
  }
  pppppppcVar55 = pppppppcStack_34;
  if ((int)pppppppcStack_34 < 0) goto LAB_0c1ec792;
  goto FUN_0c1ec100;
LAB_0c1ec466:
  pppppppcVar55 = (code *******)((int)pppppppcVar55 + 1);
  if (pppppppcVar11 == pppppppcVar55) goto LAB_0c1ec792;
  goto LAB_0c1ec46e;
code_r0x0c1ed4ba:
  ppppppcVar24 = pppppppcVar55[4];
  pppppppcVar11 = (code *******)pppppppcVar55[3];
  iVar34 = FUN_0c1b3c68(pppppppcVar55 + 0x13,iVar56,ppppppcVar24,0xffffffff);
  if (iVar34 == 0) {
code_r0x0c1ecf2c:
    FUN_0c21a158(pppppppcVar55 + 0xd,pcVar58,ppppppcVar17);
  }
  else {
    ppppppcVar17 = pppppppcVar55[5];
    *(int *)(pcVar62 + 0x150) = *(int *)(pcVar62 + 0x150) + 1;
    if ((int)ppppppcVar17 < *(int *)(pcVar62 + 300)) {
      iVar34 = *(int *)(*(int *)(pcVar62 + 0x124) + (int)ppppppcVar17 * 0x14) + -1;
      *(int *)(*(int *)(pcVar62 + 0x124) + (int)ppppppcVar17 * 0x14) = iVar34;
      if (-1 < iVar34) {
        pppppppcVar11 = (code *******)pppppppcVar55[0x19];
        if (((int)pppppppcVar11 < 0) || (*(int *)(pcVar62 + 300) <= (int)pppppppcVar11))
        goto code_r0x0c1edc3c;
        iVar34 = *(int *)(*(int *)(pcVar62 + 0x124) + (int)pppppppcVar11 * 0x14) + 1;
        *(int *)(*(int *)(pcVar62 + 0x124) + (int)pppppppcVar11 * 0x14) = iVar34;
        if (-1 < iVar34) {
          FUN_0c21a21c(pppppppcVar55 + 0xd,(uint)ppppppcVar24 & 0xff);
          pppppppcVar55[0xc] = (code ******)pppppppcVar11;
          FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
          ppppppcVar17 = pppppppcVar55[2];
          if (ppppppcVar17 != (code ******)0xffffffff) {
            if (ppppppcVar17 != pppppppcVar55[6]) {
              *(int *)(pcVar62 + 0x15c) = *(int *)(pcVar62 + 0x15c) + 1;
              FUN_0c21a21c(pppppppcVar55 + 0xd,0xc0);
              pppppppcVar55[0xc] = ppppppcVar17;
              FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,4);
            }
            pppppppcVar55[6] = pppppppcVar55[2];
          }
          goto code_r0x0c1ecf3a;
        }
      }
code_r0x0c1edd0e:
      FUN_0c124180(0x2cb3a3ec,0x556c,0);
code_r0x0c1edd1a:
      FUN_0c21a21c(pppppppcVar55 + 0xd,0x11);
code_r0x0c1ed5a6:
      if (pppppppcVar55[0xb] == (code ******)0x0) goto code_r0x0c1edc48;
      FUN_0c21a21c(pppppppcVar55 + 0xd,0x5e);
    }
    else {
code_r0x0c1edc3c:
      FUN_0c124180(0x2cb3a3ec,0x5569,0);
code_r0x0c1edc48:
      FUN_0c21a21c(pppppppcVar55 + 0xd,0x58);
    }
    *(short *)(pppppppcVar55 + 0xc) = (short)pppppppcVar55[5];
    FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
    FUN_0c21a21c(pppppppcVar55 + 0xd,0x2c);
    FUN_0c21a21c(pppppppcVar55 + 0xd,0x24);
    uVar10 = 0;
code_r0x0c1ed5e2:
    *(undefined2 *)(pppppppcVar55 + 0xc) = uVar10;
    FUN_0c21a158(pppppppcVar55 + 0xd,pppppppcVar55 + 0xc,2);
code_r0x0c1ed5f0:
    if (0xd3 < (int)ppppppcVar18) {
      FUN_0c1b64b4(pppppppcVar55[7][4],ppppppcVar18);
    }
  }
code_r0x0c1ecf38:
  param_1 = pppppppcVar11;
code_r0x0c1ecf3a:
  if ((int)pppppppcVar55[9] <= (int)param_1) goto code_r0x0c1ed016;
  goto code_r0x0c1ecdf0;
code_r0x0c1efd1e:
  FUN_0c124180(0x2cb3a3ec,0x5569,0);
code_r0x0c1efd2a:
  FUN_0c21a21c(ppppppcVar67 + -0x20,0x59);
  *(short *)(ppppppcVar67 + -0x21) = (short)pbVar44;
  puVar68 = &UNK_0c1efd45;
  uVar71 = FUN_0c21a158(ppppppcVar67 + -0x20,ppppppcVar67 + -0x21,2);
  goto code_r0x0c1ee0c6;
FUN_0c2af700:
  piVar46[0x3f] = iVar34;
  piVar46[0x40] = iVar34;
  piVar46[0x48] = uVar25;
  piVar46[0x45] = (int)pcVar62;
  uVar32 = SUB41(pcVar62,0);
  *(undefined1 *)(piVar46 + 10) = uVar32;
  piVar46[0x4b] = (int)pcVar62;
  piVar46[0x46] = (int)pcVar62;
  *(short *)(piVar46 + 0x47) = (short)uVar45;
  *(undefined1 *)((int)piVar46 + 0x11e) = uVar32;
  piVar46[0x49] = (int)pcVar62;
  *(undefined1 *)(piVar46 + 0x4a) = uVar32;
  piVar29[3] = (int)pcVar58;
code_r0x0c2af0f4:
  while (piVar46[0x68] = 0, *(int *)(piVar46[0x6e] + 0xc) == 0) {
    puVar15 = (undefined4 *)piVar46[6];
    pbVar28 = (byte *)*puVar15;
    iVar34 = puVar15[1];
    if (iVar34 == 0) {
      iVar34 = (*(code *)puVar15[3])(piVar46);
      if (iVar34 == 0) {
        return (code *******)0x0;
      }
      pbVar28 = (byte *)*puVar15;
      iVar34 = puVar15[1];
    }
    uVar25 = (uint)*pbVar28;
    if (iVar34 == 1) {
      iVar34 = (*(code *)puVar15[3])(piVar46);
      if (iVar34 == 0) {
        return (code *******)0x0;
      }
      pbVar38 = (byte *)*puVar15 + 1;
      uVar27 = (uint)*(byte *)*puVar15;
      iVar34 = puVar15[1] + -1;
      if (uVar25 == 0xff) goto code_r0x0c2af1ce;
code_r0x0c2af136:
      *(undefined4 *)(*piVar46 + 0x14) = 0x35;
      *(uint *)(*piVar46 + 0x18) = uVar25;
      *(uint *)(*piVar46 + 0x1c) = uVar27;
      (**(code **)*piVar46)(piVar46);
    }
    else {
      pbVar38 = pbVar28 + 2;
      uVar27 = (uint)pbVar28[1];
      iVar34 = iVar34 + -2;
      if (uVar25 != 0xff) goto code_r0x0c2af136;
code_r0x0c2af1ce:
      if (uVar27 != 0xd8) goto code_r0x0c2af136;
    }
    piVar46[0x68] = uVar27;
    *puVar15 = pbVar38;
    puVar15[1] = iVar34;
    iVar34 = piVar46[0x68];
    if (iVar34 != 1) goto code_r0x0c2af050;
code_r0x0c2af162:
    *(undefined4 *)(*piVar46 + 0x14) = 0x5c;
    *(int *)(*piVar46 + 0x18) = piVar46[0x68];
    (**(code **)(*piVar46 + 4))(piVar46,1);
  }
  iVar34 = FUN_0c2aec10(piVar46);
  if (iVar34 == 0) {
    return (code *******)0x0;
  }
  iVar34 = piVar46[0x68];
  if (iVar34 == 1) goto code_r0x0c2af162;
code_r0x0c2af050:
  switch(iVar34) {
  case 0xc0:
  case 0xc1:
    iVar34 = FUN_0c2ae760(piVar46,0);
    break;
  case 0xc2:
    iVar34 = FUN_0c2ae760(piVar46,1,0);
    break;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    uVar19 = 0x3c;
    goto code_r0x0c2af1a2;
  case 0xc4:
    iVar34 = FUN_0c2aed7c(piVar46);
    break;
  case 0xc9:
    iVar34 = FUN_0c2ae760(piVar46,0,1);
    break;
  case 0xca:
    iVar34 = FUN_0c2ae760(piVar46,1);
    bVar70 = iVar34 == 0;
FUN_0c2af6a8:
    if (bVar70) {
      return (code *******)0x0;
    }
    goto code_r0x0c2af0f4;
  case 0xcc:
code_r0x0c2af5c8:
    puVar15 = (undefined4 *)piVar46[6];
    puVar26 = (undefined1 *)*puVar15;
    iVar34 = puVar15[1];
    if (iVar34 == 0) {
      iVar34 = (*(code *)puVar15[3])(piVar46);
      if (iVar34 == 0) {
        return (code *******)0x0;
      }
      puVar26 = (undefined1 *)*puVar15;
      iVar34 = puVar15[1];
    }
    uVar32 = *puVar26;
    iVar34 = iVar34 + -1;
    if (iVar34 == 0) {
      iVar34 = (*(code *)puVar15[3])(piVar46);
      if (iVar34 == 0) {
        return (code *******)0x0;
      }
      puVar26 = (undefined1 *)*puVar15;
      iVar34 = puVar15[1];
    }
    else {
      puVar26 = puVar26 + 1;
    }
    pbVar28 = puVar26 + 1;
    iVar34 = iVar34 + -1;
    uVar25 = (uint)CONCAT11(uVar32,*puVar26);
    puVar65 = (uint *)(uVar25 - 2);
    if (0 < (int)puVar65) {
      ppppppcVar67[-0x29] = (code *****)((uVar25 - 4) - (uVar25 - 3 & 0xfffffffe));
      puVar13 = puVar65;
      do {
        if (iVar34 == 0) {
          iVar34 = (*(code *)puVar15[3])(piVar46);
          if (iVar34 == 0) {
            return (code *******)0x0;
          }
          pbVar28 = (byte *)*puVar15;
          iVar34 = puVar15[1];
        }
        iVar34 = iVar34 + -1;
        uVar45 = (uint)*pbVar28;
        if (iVar34 == 0) {
          piVar29 = (int *)(*(code *)puVar15[3])(piVar46);
FUN_0c2af7c0:
          if (piVar29 == (int *)0x0) {
            return (code *******)0x0;
          }
          pbVar38 = (byte *)*puVar15;
          iVar34 = puVar15[1];
        }
        else {
          pbVar38 = pbVar28 + 1;
        }
        pbVar28 = pbVar38 + 1;
        bVar33 = *pbVar38;
        uVar25 = (uint)bVar33;
        *(undefined4 *)(*piVar46 + 0x14) = 0x4f;
        *(uint *)(*piVar46 + 0x18) = uVar45;
        *(uint *)(*piVar46 + 0x1c) = uVar25;
        iVar34 = iVar34 + -1;
        (**(code **)(*piVar46 + 4))(piVar46,1);
        puVar13 = (uint *)((int)puVar13 + -2);
        if (uVar45 < 0x20) {
          if (0xf < (int)uVar45) goto code_r0x0c2af674;
          *(char *)((int)piVar46 + uVar45 + 0xe4) = (char)(uVar25 & 0xf);
          *(byte *)((int)piVar46 + uVar45 + 0xf4) = bVar33 >> 4;
          if ((uint)(bVar33 >> 4) < (uVar25 & 0xf)) {
            *(undefined4 *)(*piVar46 + 0x14) = 0x1d;
            *(uint *)(*piVar46 + 0x18) = uVar25;
            (**(code **)*piVar46)(piVar46);
          }
        }
        else {
          *(undefined4 *)(*piVar46 + 0x14) = 0x1c;
          *(uint *)(*piVar46 + 0x18) = uVar45;
          (**(code **)*piVar46)(piVar46);
code_r0x0c2af674:
          *(byte *)((int)piVar46 + uVar45 + 0xf4) = bVar33;
        }
        puVar65 = (uint *)ppppppcVar67[-0x29];
      } while (puVar13 != puVar65);
    }
    if (puVar65 != (uint *)0x0) {
      *(undefined4 *)(*piVar46 + 0x14) = 0xb;
      (**(code **)*piVar46)(piVar46);
    }
    *puVar15 = pbVar28;
    puVar15[1] = iVar34;
    goto code_r0x0c2af0f4;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    goto code_r0x0c2af162;
  case 0xd8:
    goto code_r0x0c2af6ae;
  case 0xd9:
    *(undefined4 *)(*piVar46 + 0x14) = 0x55;
    (**(code **)(*piVar46 + 4))(piVar46,1);
    piVar46[0x68] = 0;
    return (code *******)0x2;
  case 0xda:
    puVar13 = (uint *)piVar46[6];
    pbVar28 = (byte *)*puVar13;
    uVar27 = puVar13[1];
    if (*(int *)(piVar46[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*piVar46 + 0x14) = 0x3e;
      (**(code **)*piVar46)(piVar46);
    }
    if (uVar27 == 0) {
      iVar34 = (*(code *)puVar13[3])(piVar46);
      if (iVar34 == 0) {
        return (code *******)0x0;
      }
      pbVar28 = (byte *)*puVar13;
      uVar27 = puVar13[1];
    }
    uVar25 = (uint)*pbVar28 * 0x100;
    if (uVar27 == 1) {
      iVar34 = (*(code *)puVar13[3])(piVar46);
      if (iVar34 == 0) {
        return (code *******)0x0;
      }
FUN_0c2af794:
      pbVar38 = (byte *)*puVar13;
      uVar27 = puVar13[1] - 1;
      iVar34 = *pbVar38 + uVar25;
    }
    else {
      uVar27 = uVar27 - 2;
      pbVar38 = pbVar28 + 1;
      iVar34 = pbVar28[1] + uVar25;
    }
    if (uVar27 == 0) {
      iVar56 = (*(code *)puVar13[3])(piVar46);
      if (iVar56 == 0) {
        return (code *******)0x0;
      }
      pbVar38 = (byte *)*puVar13;
      uVar27 = puVar13[1];
    }
    else {
      pbVar38 = pbVar38 + 1;
    }
    uVar27 = uVar27 - 1;
    pbVar28 = pbVar38 + 1;
    uVar25 = (uint)*pbVar38;
    *(undefined4 *)(*piVar46 + 0x14) = 0x67;
    *(uint *)(*piVar46 + 0x18) = uVar25;
    pcVar62 = *(code **)(*piVar46 + 4);
    ppppppcVar67[-0x2b] = (code *****)uVar25;
    (*pcVar62)(piVar46,1);
    if (iVar34 == (uVar25 + 3) * 2) {
      uVar25 = (uint)ppppppcVar67[-0x2b];
      if (uVar25 == 0) {
        *(undefined4 *)(*piVar46 + 0x14) = 0xb;
        (**(code **)*piVar46)(piVar46);
        uVar25 = (uint)ppppppcVar67[-0x2b];
        piVar46[0x52] = uVar25;
        piVar46[0x53] = uVar25;
        piVar46[0x54] = uVar25;
        piVar46[0x55] = uVar25;
        piVar46[0x56] = uVar25;
        goto code_r0x0c2af560;
      }
      if (4 < (int)uVar25) {
        *(undefined4 *)(*piVar46 + 0x14) = 0xb;
        (**(code **)*piVar46)(piVar46);
        uVar25 = (uint)ppppppcVar67[-0x2b];
      }
      piVar46[0x52] = uVar25;
      piVar46[0x53] = 0;
      piVar46[0x54] = 0;
      piVar46[0x55] = 0;
      piVar46[0x56] = 0;
    }
    else {
      *(undefined4 *)(*piVar46 + 0x14) = 0xb;
      (**(code **)*piVar46)(piVar46);
      uVar25 = (uint)ppppppcVar67[-0x2b];
      piVar46[0x54] = 0;
      piVar46[0x55] = 0;
      piVar46[0x52] = uVar25;
      piVar46[0x53] = 0;
      piVar46[0x56] = 0;
      if (uVar25 == 0) goto code_r0x0c2af560;
    }
    iVar34 = 0;
    ppppppcVar67[-0x29] = (code *****)(piVar46 + 0x52);
    do {
      if (uVar27 == 0) {
        iVar56 = (*(code *)puVar13[3])(piVar46);
        if (iVar56 == 0) {
          return (code *******)0x0;
        }
        pbVar28 = (byte *)*puVar13;
        uVar27 = puVar13[1];
      }
      uVar27 = uVar27 - 1;
      uVar25 = (uint)*pbVar28;
      if (uVar27 == 0) {
        iVar56 = (*(code *)puVar13[3])(piVar46);
        if (iVar56 == 0) {
          return (code *******)0x0;
        }
        pbVar38 = (byte *)*puVar13;
        uVar27 = puVar13[1];
      }
      else {
        pbVar38 = pbVar28 + 1;
      }
      uVar27 = uVar27 - 1;
      iVar56 = piVar46[9];
      puVar54 = (uint *)piVar46[0x36];
      pbVar28 = pbVar38 + 1;
      uVar45 = (uint)*pbVar38;
      puVar65 = puVar54;
      if (iVar56 < 1) {
code_r0x0c2af4ce:
        *(undefined4 *)(*piVar46 + 0x14) = 5;
        iVar56 = *piVar46;
        ppppppcVar67[-0x2a] = (code *****)uVar45;
        *(uint *)(iVar56 + 0x18) = uVar25;
        (**(code **)*piVar46)(piVar46);
        uVar45 = (uint)ppppppcVar67[-0x2a];
      }
      else {
        if (uVar25 == *puVar54) {
          if (piVar46[0x53] == 0) goto code_r0x0c2af4e4;
          puVar65 = puVar54 + 0x15;
          if (iVar56 != 1) goto code_r0x0c2af49a;
          goto code_r0x0c2af4ce;
        }
        puVar65 = puVar54 + 0x15;
        if (iVar56 == 1) goto code_r0x0c2af4ce;
code_r0x0c2af49a:
        puVar65 = puVar54 + 0x15;
        if ((uVar25 != *puVar65) || (piVar46[0x54] != 0)) {
          puVar65 = puVar54 + 0x2a;
          if (iVar56 != 2) {
            if ((uVar25 == puVar54[0x2a]) && (piVar46[0x55] == 0)) goto code_r0x0c2af4e4;
            puVar65 = puVar54 + 0x3f;
            if (iVar56 != 3) {
              if ((uVar25 == puVar54[0x3f]) && (piVar46[0x56] == 0)) goto code_r0x0c2af4e4;
              puVar65 = puVar54 + 0x54;
            }
          }
          goto code_r0x0c2af4ce;
        }
      }
code_r0x0c2af4e4:
      uVar52 = (uint)ppppppcVar67[-0x29];
      *(undefined4 *)(uVar52 + 4) = puVar65;
      ppppppcVar67[-0x29] = (code *****)(uVar52 + 4);
      puVar65[6] = uVar45 & 0xf;
      puVar65[5] = (int)uVar45 >> 4;
      iVar56 = *piVar46;
      *(uint *)(iVar56 + 0x18) = uVar25;
      *(uint *)(iVar56 + 0x1c) = puVar65[5];
      *(uint *)(iVar56 + 0x20) = puVar65[6];
      *(undefined4 *)(*piVar46 + 0x14) = 0x68;
      (**(code **)(*piVar46 + 4))(piVar46,1);
      if (iVar34 != 0) {
        if (puVar65 == (uint *)piVar46[0x53]) {
          *(undefined4 *)(*piVar46 + 0x14) = 5;
          *(uint *)(*piVar46 + 0x18) = uVar25;
          (**(code **)*piVar46)(piVar46);
        }
        if (iVar34 != 1) {
          if (puVar65 == (uint *)piVar46[0x54]) {
            *(undefined4 *)(*piVar46 + 0x14) = 5;
            *(uint *)(*piVar46 + 0x18) = uVar25;
            (**(code **)*piVar46)(piVar46);
          }
          if (iVar34 != 2) {
            if (puVar65 == (uint *)piVar46[0x55]) {
              *(undefined4 *)(*piVar46 + 0x14) = 5;
              *(uint *)(*piVar46 + 0x18) = uVar25;
              (**(code **)*piVar46)(piVar46);
            }
            if ((iVar34 == 4) && (puVar65 == (uint *)piVar46[0x56])) {
              *(undefined4 *)(*piVar46 + 0x14) = 5;
              *(uint *)(*piVar46 + 0x18) = uVar25;
              (**(code **)*piVar46)(piVar46);
            }
          }
        }
      }
      iVar34 = iVar34 + 1;
      if ((int)ppppppcVar67[-0x2b] <= iVar34) {
code_r0x0c2af560:
        if (uVar27 == 0) {
          iVar34 = (*(code *)puVar13[3])(piVar46);
          if (iVar34 == 0) {
            return (code *******)0x0;
          }
          pbVar28 = (byte *)*puVar13;
          uVar27 = puVar13[1];
        }
        piVar46[100] = (uint)*pbVar28;
        uVar27 = uVar27 - 1;
        if (uVar27 == 0) {
          iVar34 = (*(code *)puVar13[3])(piVar46);
          if (iVar34 == 0) {
            return (code *******)0x0;
          }
          pbVar28 = (byte *)*puVar13;
          uVar27 = puVar13[1];
        }
        else {
          pbVar28 = pbVar28 + 1;
        }
        uVar27 = uVar27 - 1;
        piVar46[0x65] = (uint)*pbVar28;
        if (uVar27 == 0) {
          iVar34 = (*(code *)puVar13[3])(piVar46);
          if (iVar34 == 0) {
            return (code *******)0x0;
          }
          pbVar28 = (byte *)*puVar13;
          uVar27 = puVar13[1];
        }
        else {
          pbVar28 = pbVar28 + 1;
        }
        bVar33 = *pbVar28;
        iVar34 = *piVar46;
        piVar46[0x66] = (int)(uint)bVar33 >> 4;
        piVar46[0x67] = bVar33 & 0xf;
        *(int *)(iVar34 + 0x18) = piVar46[100];
        *(int *)(iVar34 + 0x1c) = piVar46[0x65];
        *(int *)(iVar34 + 0x20) = piVar46[0x66];
        *(int *)(iVar34 + 0x24) = piVar46[0x67];
        *(undefined4 *)(*piVar46 + 0x14) = 0x69;
        (**(code **)(*piVar46 + 4))(piVar46,1);
        *(undefined4 *)(piVar46[0x6e] + 0x14) = 0;
        piVar46[0x24] = piVar46[0x24] + 1;
        *puVar13 = (uint)(pbVar28 + 1);
        puVar13[1] = uVar27 - 1;
        piVar46[0x68] = 0;
        return (code *******)0x1;
      }
    } while( true );
  case 0xdb:
    pcVar57 = (code *)piVar46[6];
    pbVar28 = *(byte **)pcVar57;
    iVar34 = *(int *)(pcVar57 + 4);
    if (iVar34 == 0) {
      iVar34 = (**(code **)(pcVar57 + 0xc))(piVar46);
      if (iVar34 == 0) {
        return (code *******)0x0;
      }
      pbVar28 = *(byte **)pcVar57;
      iVar34 = *(int *)(pcVar57 + 4);
    }
    iVar34 = iVar34 + -1;
    piVar21 = (int *)((uint)*pbVar28 << 8);
    piVar29 = piVar46;
    if (iVar34 == 0) {
FUN_0c2af762:
      pcVar62 = *(code **)(pcVar57 + 0xc);
FUN_0c2af766:
      iVar34 = (*pcVar62)(piVar29);
      if (iVar34 == 0) {
        return (code *******)0x0;
      }
      pbVar28 = *(byte **)pcVar57;
      iVar34 = *(int *)(pcVar57 + 4);
    }
    else {
      pbVar28 = pbVar28 + 1;
    }
    pbVar38 = pbVar28 + 1;
    iVar34 = iVar34 + -1;
    uVar25 = (int)piVar21 + (*pbVar28 - 2);
    if (0 < (int)uVar25) {
      ppppppcVar67[-0x2a] = (code *****)uVar25;
      do {
        pbVar28 = pbVar38;
        if (iVar34 == 0) {
          iVar34 = (**(code **)(pcVar57 + 0xc))(piVar46);
          if (iVar34 == 0) {
            return (code *******)0x0;
          }
          pbVar28 = *(byte **)pcVar57;
          iVar34 = *(int *)(pcVar57 + 4);
        }
        pbVar38 = pbVar28 + 1;
        bVar33 = *pbVar28;
        *(undefined4 *)(*piVar46 + 0x14) = 0x51;
        uVar27 = bVar33 & 0xf;
        *(uint *)(*piVar46 + 0x18) = uVar27;
        uVar25 = (int)(uint)bVar33 >> 4;
        *(uint *)(*piVar46 + 0x1c) = uVar25;
        pcVar62 = *(code **)(*piVar46 + 4);
        ppppppcVar67[-0x29] = (code *****)uVar25;
        (*pcVar62)(piVar46,1);
        iVar34 = iVar34 + -1;
        if ((bVar33 & 0xc) != 0) {
          *(undefined4 *)(*piVar46 + 0x14) = 0x1f;
          *(uint *)(*piVar46 + 0x18) = uVar27;
          (**(code **)*piVar46)(piVar46);
        }
        puVar60 = (ushort *)piVar46[uVar27 + 0x29];
        if (puVar60 == (ushort *)0x0) {
          puVar60 = (ushort *)FUN_0c2a6404(piVar46);
          piVar46[uVar27 + 0x29] = (int)puVar60;
        }
        piVar21 = (int *)0x2ccfd1d0;
        pbVar28 = pbVar38;
        if (ppppppcVar67[-0x29] == (code *****)0x0) {
          do {
            if (iVar34 == 0) {
              iVar34 = (**(code **)(pcVar57 + 0xc))(piVar46);
              if (iVar34 == 0) {
                return (code *******)0x0;
              }
              pbVar28 = *(byte **)pcVar57;
              iVar34 = *(int *)(pcVar57 + 4);
            }
            piVar29 = piVar21 + 1;
            pbVar38 = pbVar28 + 1;
            iVar34 = iVar34 + -1;
            puVar60[*piVar21] = (ushort)*pbVar28;
            pbVar28 = pbVar38;
            piVar21 = piVar29;
          } while (piVar29 != (int *)0x2ccfd2d0);
          iVar56 = *piVar46;
          if (1 < *(int *)(iVar56 + 0x68)) {
code_r0x0c2af95c:
            puVar61 = puVar60;
            while( true ) {
              *(uint *)(iVar56 + 0x18) = (uint)*puVar61;
              *(uint *)(iVar56 + 0x1c) = (uint)puVar61[1];
              *(uint *)(iVar56 + 0x20) = (uint)puVar61[2];
              *(uint *)(iVar56 + 0x24) = (uint)puVar61[3];
              *(uint *)(iVar56 + 0x28) = (uint)puVar61[4];
              *(uint *)(iVar56 + 0x2c) = (uint)puVar61[5];
              *(uint *)(iVar56 + 0x30) = (uint)puVar61[6];
              *(uint *)(iVar56 + 0x34) = (uint)puVar61[7];
              *(undefined4 *)(*piVar46 + 0x14) = 0x5d;
              (**(code **)(*piVar46 + 4))(piVar46,2);
              if (puVar61 + 8 == puVar60 + 0x40) break;
              iVar56 = *piVar46;
              puVar61 = puVar61 + 8;
            }
            if (ppppppcVar67[-0x29] != (code *****)0x0) goto code_r0x0c2af902;
          }
          uVar25 = (int)ppppppcVar67[-0x2a] - 0x41;
          ppppppcVar67[-0x2a] = (code *****)uVar25;
        }
        else {
          do {
            if (iVar34 == 0) {
              iVar34 = (**(code **)(pcVar57 + 0xc))(piVar46);
              if (iVar34 == 0) {
                return (code *******)0x0;
              }
              pbVar38 = *(byte **)pcVar57;
              iVar34 = *(int *)(pcVar57 + 4);
            }
            bVar33 = *pbVar38;
            iVar34 = iVar34 + -1;
            pbVar28 = pbVar38 + 1;
            if (iVar34 == 0) {
              iVar34 = (**(code **)(pcVar57 + 0xc))(piVar46);
              if (iVar34 == 0) {
                return (code *******)0x0;
              }
              pbVar28 = *(byte **)pcVar57;
              iVar34 = *(int *)(pcVar57 + 4);
            }
            piVar29 = piVar21 + 1;
            pbVar38 = pbVar28 + 1;
            iVar34 = iVar34 + -1;
            puVar60[*piVar21] = CONCAT11(bVar33,*pbVar28);
            piVar21 = piVar29;
          } while (piVar29 != (int *)0x2ccfd2d0);
          iVar56 = *piVar46;
          if (1 < *(int *)(iVar56 + 0x68)) goto code_r0x0c2af95c;
code_r0x0c2af902:
          uVar25 = (int)ppppppcVar67[-0x2a] - 0x81;
          ppppppcVar67[-0x2a] = (code *****)uVar25;
        }
      } while (0 < (int)uVar25);
    }
    if (uVar25 != 0) {
      *(undefined4 *)(*piVar46 + 0x14) = 0xb;
      (**(code **)*piVar46)(piVar46);
    }
    *(byte **)pcVar57 = pbVar38;
    *(int *)(pcVar57 + 4) = iVar34;
    goto code_r0x0c2af0f4;
  case 0xdc:
    iVar34 = FUN_0c2aeb8c(piVar46);
    break;
  case 0xdd:
    goto code_r0x0c2af20a;
  default:
    uVar19 = 0x44;
code_r0x0c2af1a2:
    *(undefined4 *)(*piVar46 + 0x14) = uVar19;
    *(int *)(*piVar46 + 0x18) = piVar46[0x68];
    (**(code **)*piVar46)(piVar46);
    goto code_r0x0c2af0f4;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    iVar34 = (**(code **)(piVar46[0x6e] + (iVar34 + -0xd8) * 4))(piVar46);
    break;
  case 0xfe:
    iVar34 = (**(code **)(piVar46[0x6e] + 0x1c))(piVar46);
  }
  if (iVar34 == 0) {
    return (code *******)0x0;
  }
  goto code_r0x0c2af0f4;
code_r0x0c2af20a:
  puVar15 = (undefined4 *)piVar46[6];
  puVar26 = (undefined1 *)*puVar15;
  iVar34 = puVar15[1];
  if (iVar34 == 0) {
    iVar34 = (*(code *)puVar15[3])(piVar46);
    if (iVar34 == 0) {
      return (code *******)0x0;
    }
    puVar26 = (undefined1 *)*puVar15;
    iVar34 = puVar15[1];
  }
  uVar32 = *puVar26;
  iVar34 = iVar34 + -1;
  if (iVar34 == 0) {
    iVar34 = (*(code *)puVar15[3])(piVar46);
    if (iVar34 == 0) {
      return (code *******)0x0;
    }
    puVar26 = (undefined1 *)*puVar15;
    iVar34 = puVar15[1];
  }
  else {
    puVar26 = puVar26 + 1;
  }
  iVar34 = iVar34 + -1;
  if (CONCAT11(uVar32,*puVar26) != 4) {
    *(undefined4 *)(*piVar46 + 0x14) = 0xb;
    (**(code **)*piVar46)(piVar46);
  }
  if (iVar34 == 0) {
    iVar34 = (*(code *)puVar15[3])(piVar46);
    if (iVar34 == 0) {
      return (code *******)0x0;
    }
    puVar26 = (undefined1 *)*puVar15;
    iVar34 = puVar15[1];
  }
  else {
    puVar26 = puVar26 + 1;
  }
  uVar32 = *puVar26;
  iVar34 = iVar34 + -1;
  if (iVar34 == 0) {
    iVar34 = (*(code *)puVar15[3])(piVar46);
    if (iVar34 == 0) {
      return (code *******)0x0;
    }
    puVar26 = (undefined1 *)*puVar15;
    iVar34 = puVar15[1];
  }
  else {
    puVar26 = puVar26 + 1;
  }
  uVar4 = *puVar26;
  *(undefined4 *)(*piVar46 + 0x14) = 0x52;
  *(uint *)(*piVar46 + 0x18) = (uint)CONCAT11(uVar32,uVar4);
  (**(code **)(*piVar46 + 4))(piVar46,1);
  piVar46[0x45] = (uint)CONCAT11(uVar32,uVar4);
  *puVar15 = puVar26 + 1;
  puVar15[1] = iVar34 + -1;
  goto code_r0x0c2af0f4;
code_r0x0c2af6ae:
  *(undefined4 *)(*piVar46 + 0x14) = 0x66;
  (**(code **)(*piVar46 + 4))(piVar46,1);
  piVar29 = (int *)piVar46[0x6e];
  if (piVar29[3] != 0) {
    *(undefined4 *)(*piVar46 + 0x14) = 0x3d;
    (**(code **)*piVar46)(piVar46);
    piVar29 = (int *)piVar46[0x6e];
  }
  pcVar62 = (code *)0x0;
  iVar34 = 0x1010101;
  piVar46[0x41] = 0x5050505;
  piVar46[0x42] = 0x5050505;
  piVar46[0x43] = 0x5050505;
  piVar46[0x44] = 0x5050505;
  uVar45 = 0x101;
  uVar25 = 0x10001;
  pcVar58 = (code *)0x1;
  piVar46[0x39] = 0;
  piVar46[0x3a] = 0;
  piVar46[0x3b] = 0;
  piVar46[0x3c] = 0;
  piVar46[0x3d] = 0x1010101;
  piVar46[0x3e] = 0x1010101;
  goto FUN_0c2af700;
code_r0x0c1ef35a:
  do {
    iVar43 = *piVar29;
    iVar56 = iVar56 + 1;
    if (iVar43 < 0x6c) {
      if (0x68 < iVar43) {
        iVar50 = 3;
        iVar59 = 0x82;
        iVar20 = 3;
        goto code_r0x0c1ef326;
      }
    }
    else if (iVar43 == 0xeb) {
      iVar50 = 1;
      iVar20 = 1;
      iVar59 = 0x80;
code_r0x0c1ef326:
      uVar25 = piVar29[2];
      iVar31 = *(int *)(piVar21[0x49] + piVar29[3] * 0x14 + 0xc) - uVar25;
      if ((iVar31 + 0x80 < 0 == SCARRY4(iVar31,0x80)) && (iVar31 <= iVar59)) {
        if (iVar43 == 0xeb) {
          iVar43 = 0xea;
        }
        else {
          iVar43 = iVar43 + 0x7f;
        }
        piVar29[1] = 1;
        *piVar29 = iVar43;
        *(char *)((int)ppppppcVar67[-0x20] + (uVar25 - 1)) = (char)iVar43;
      }
      else {
        if ((iVar31 != (short)iVar31) || (iVar43 != 0x6b)) goto code_r0x0c1ef350;
        iVar50 = 2;
        iVar20 = 2;
        *piVar29 = 0xeb;
        piVar29[1] = 2;
        *(undefined1 *)((int)ppppppcVar67[-0x20] + uVar25 + -1) = 0xeb;
      }
      iVar34 = piVar29[1] + uVar25;
      iVar34 = func_0x0c4c7d80(iVar34 + (int)ppppppcVar67[-0x20],
                               iVar34 + iVar50 + (int)ppppppcVar67[-0x20],
                               ((int)ppppppcVar67[-0x1f] - iVar50) - iVar34);
      ppppppcVar67[-0x26] = (code *****)((int)ppppppcVar67[-0x26] + 1);
      iVar43 = piVar21[0x4b];
      ppppppcVar67[-0x1f] = (code *****)((int)ppppppcVar67[-0x1f] - iVar50);
      if (0 < iVar43) {
        iVar34 = 0;
      }
      iVar59 = piVar21[0x49];
      if (0 < iVar43) {
        do {
          while (*(int *)(iVar59 + 0xc) <= (int)uVar25) {
            iVar34 = iVar34 + 1;
            iVar59 = iVar59 + 0x14;
            if (iVar43 <= iVar34) goto code_r0x0c1ef3e8;
          }
          *(int *)(iVar59 + 0xc) = *(int *)(iVar59 + 0xc) - iVar20;
          iVar43 = piVar21[0x4b];
          iVar34 = iVar34 + 1;
          iVar59 = iVar59 + 0x14;
        } while (iVar34 < iVar43);
      }
code_r0x0c1ef3e8:
      iVar34 = piVar21[0x55];
      iVar43 = iVar56;
      piVar66 = piVar29 + 4;
      if (iVar56 < iVar34) {
        do {
          while (piVar66[2] <= (int)uVar25) {
            iVar43 = iVar43 + 1;
            piVar66 = piVar66 + 4;
            if (iVar34 <= iVar43) goto code_r0x0c1ef414;
          }
          piVar66[2] = piVar66[2] - iVar20;
          iVar34 = piVar21[0x55];
          iVar43 = iVar43 + 1;
          piVar66 = piVar66 + 4;
        } while (iVar43 < iVar34);
code_r0x0c1ef414:
        iVar43 = piVar21[0x58];
        if (iVar43 < 1) goto code_r0x0c1ef350;
      }
      else {
        iVar43 = piVar21[0x58];
        if (iVar43 < 1) break;
      }
      iVar34 = 0;
      do {
        while (uVar27 = *(uint *)(piVar21[0x56] + iVar34 * 8), uVar27 <= uVar25) {
          iVar34 = iVar34 + 1;
          if (iVar43 <= iVar34) goto code_r0x0c1ef444;
        }
        *(uint *)(piVar21[0x56] + iVar34 * 8) = uVar27 - iVar50;
        iVar43 = piVar21[0x58];
        iVar34 = iVar34 + 1;
      } while (iVar34 < iVar43);
code_r0x0c1ef444:
      iVar34 = piVar21[0x55];
    }
code_r0x0c1ef350:
    piVar29 = piVar29 + 4;
  } while (iVar56 < iVar34);
  piVar29 = (int *)piVar21[0x53];
  if ((ppppppcVar67[-0x26] != (code *****)0x0) && (0 < iVar34)) {
    iVar56 = 0;
    do {
      iVar43 = piVar29[1];
      iVar59 = piVar29[2];
      iVar50 = *(int *)(piVar21[0x49] + piVar29[3] * 0x14 + 0xc) - iVar59;
      if (iVar43 == 2) {
        *(short *)((int)ppppppcVar67[-0x20] + iVar59) = (short)iVar50;
        iVar34 = piVar21[0x55];
      }
      else if (iVar43 == 4) {
        *(int *)((int)ppppppcVar67[-0x20] + iVar59) = iVar50;
        iVar34 = piVar21[0x55];
      }
      else if (iVar43 == 1) {
        *(char *)((int)ppppppcVar67[-0x20] + iVar59) = (char)iVar50;
        iVar34 = piVar21[0x55];
      }
      iVar56 = iVar56 + 1;
      piVar29 = piVar29 + 4;
    } while (iVar56 < iVar34);
    piVar29 = (int *)piVar21[0x53];
  }
code_r0x0c1ef470:
  uVar25 = (uint)ppppppcVar67[-0x25];
  iVar34 = *(int *)(uVar25 + 0x10);
  (**(code **)(iVar34 + 4))(iVar34 + 0x10,piVar29);
  piVar21[0x53] = 0;
  iVar34 = *(int *)(uVar25 + 0x10);
  (**(code **)(iVar34 + 4))(iVar34 + 0x10,piVar21[0x49]);
  piVar21[0x49] = 0;
  uVar25 = *(byte *)((int)piVar21 + 0x6e) & 2;
  iVar34 = piVar21[0x56];
  if (((*(byte *)((int)piVar21 + 0x6e) & 2) == 0) && (iVar34 != 0)) {
    piVar29 = piVar21 + 0x5d;
    uVar27 = piVar21[0x5c];
    FUN_0c21a0f4(piVar29,*(undefined4 *)(*piVar21 + 0x10),&UNK_0c272f11);
    iVar56 = piVar21[0x58];
    if (iVar56 < 1) {
      iVar34 = piVar21[0x56];
    }
    else {
      iVar34 = piVar21[0x56];
      uVar45 = (uint)ppppppcVar67[-0x29];
      do {
        puVar13 = (uint *)(iVar34 + uVar45 * 8);
        uVar52 = puVar13[1];
        if ((-1 < (int)uVar52) && (iVar43 = uVar52 - uVar27, iVar43 != 0)) {
          uVar14 = *puVar13;
          iVar50 = uVar14 - uVar25;
          ppppppcVar67[-0x26] = (code *****)uVar14;
          if (-1 < iVar50) {
            uVar27 = uVar52;
            if ((iVar43 + 1U < 5) && (iVar50 < 0x33)) {
              FUN_0c21a21c(piVar29,iVar43 + 2 + iVar50 * 5 & 0xff);
              uVar25 = (uint)ppppppcVar67[-0x26];
              iVar56 = piVar21[0x58];
              iVar34 = piVar21[0x56];
            }
            else {
              FUN_0c21a21c(piVar29,0);
              FUN_0c1b3df8(piVar29,iVar50);
              FUN_0c1b3df8(piVar29,iVar43 >> 0x1f ^ iVar43 * 2);
              uVar25 = (uint)ppppppcVar67[-0x26];
              iVar56 = piVar21[0x58];
              iVar34 = piVar21[0x56];
            }
          }
        }
        uVar45 = uVar45 + 1;
      } while ((int)uVar45 < iVar56);
    }
  }
  (**(code **)(*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 4))
            (*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 0x10,iVar34);
  piVar21[0x56] = 0;
  FUN_0c21a344(piVar21 + 0x40);
  uVar25 = (uint)ppppppcVar67[-0x1f];
  uVar27 = (uint)ppppppcVar67[-0x1e];
  uVar45 = (uint)ppppppcVar67[-0x1d];
  piVar21[0x40] = (int)ppppppcVar67[-0x20];
  piVar21[0x41] = uVar25;
  piVar21[0x42] = uVar27;
  piVar21[0x43] = uVar45;
  uVar25 = (uint)ppppppcVar67[-0x1b];
  piVar21[0x44] = (int)ppppppcVar67[-0x1c];
  piVar21[0x45] = uVar25;
  piVar21[0x48] = 1;
  if (piVar21[0x43] == 0) {
    uVar27 = piVar21[0x41];
    puVar15 = *(undefined4 **)((int)ppppppcVar67[-0x25] + 0x10);
    uVar25 = piVar21[0x40];
    ppppppcVar67[-0x1a] = (code *****)uVar27;
    pcVar62 = (code *)*puVar15;
    ppppppcVar67[-0x28] = (code *****)uVar25;
    uVar25 = (*pcVar62)(puVar15 + 4,uVar27 << 1);
    if (uVar25 == 0) {
      uVar25 = (uint)ppppppcVar67[-0x25];
      iVar34 = *(int *)(uVar25 + 0x10);
      if (*(char *)(iVar34 + 0x88) == '\0') {
        *(undefined1 *)(iVar34 + 0x88) = 1;
        FUN_0c1cfd50(uVar25,0x2cb4f760);
        *(undefined1 *)(iVar34 + 0x88) = 0;
        if (*(code **)(iVar34 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar34 + 0xdc))(uVar25);
        }
      }
    }
    else {
      ppppppcVar67[-0x18] = (code *****)uVar25;
      if (0 < (int)uVar27) {
        func_0x0c4c8980(uVar25,0xff,uVar27 << 1);
      }
      puVar13 = (uint *)(ppppppcVar67 + -0x1a);
      ppppppcVar67[-0x32] = (code *****)0x0;
      ppppppcVar67[-0x16] = (code *****)0x0;
      ppppppcVar67[-0x15] = (code *****)0x0;
      ppppppcVar67[-0x19] = (code *****)0x0;
      ppppppcVar67[-0x17] = (code *****)0x0;
      iVar34 = FUN_0c1d2ab8(ppppppcVar67[-0x25],puVar13,0);
      if (iVar34 == 0) {
        uVar27 = (uint)ppppppcVar67[-0x17];
        piVar29 = (int *)ppppppcVar67[-0x16];
        uVar25 = (uint)ppppppcVar67[-0x18];
        puVar15 = (undefined4 *)0x2cce9038;
        ppppppcVar67[-0x27] = ppppppcVar67[-0x1a];
code_r0x0c1ef5be:
        piVar66 = (int *)(uVar27 + (int)piVar29 * 4);
        ppppppcVar67[-0x2b] = (code *****)uVar27;
code_r0x0c1ef5c6:
        if ((int)piVar29 < 1) {
          uVar27 = (uint)ppppppcVar67[-0x25];
          iVar34 = *(int *)(uVar27 + 0x10);
          uVar45 = (uint)ppppppcVar67[-0x2b];
          (**(code **)(iVar34 + 4))(iVar34 + 0x10,uVar25);
          iVar34 = *(int *)(uVar27 + 0x10);
          (**(code **)(iVar34 + 4))(iVar34 + 0x10,uVar45);
          uVar25 = (uint)ppppppcVar67[-0x19];
          if ((int)((uint)*(byte *)((int)piVar21 + 0x6e) << 0x1e) < 0) {
            iVar56 = piVar21[0x4e] * 8 + 0x40;
            if (piVar21[0x11] != 0) {
              iVar34 = 0x40;
              goto code_r0x0c1ef860;
            }
            iVar34 = 0x40;
            iVar43 = iVar56;
          }
          else {
            iVar34 = 0x58;
            iVar56 = piVar21[0x4e] * 8 + 0x58;
code_r0x0c1ef860:
            iVar43 = iVar56 + (piVar21[0x22] + piVar21[0x1f]) * 0x10;
          }
          iVar50 = iVar43 + piVar21[0x50] * 8;
          pppppppcVar55 = (code *******)FUN_0c1d4020(ppppppcVar67[-0x25],piVar21[0x41] + iVar50);
          if (pppppppcVar55 == (code *******)0x0) goto code_r0x0c1edfc2;
          ppppppcVar17 = (code ******)((int)pppppppcVar55 + iVar50);
          pppppppcVar55[5] = ppppppcVar17;
          *pppppppcVar55 = (code ******)0x1;
          pppppppcVar55[6] = (code ******)piVar21[0x41];
          func_0x0c4c8db0(ppppppcVar17,piVar21[0x40],piVar21[0x41]);
          (**(code **)(*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 4))
                    (*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 0x10,piVar21[0x40]);
          piVar21[0x40] = 0;
          pppppppcVar55[7] = (code ******)piVar21[0x1c];
          iVar50 = piVar21[0x1f];
          iVar59 = piVar21[0x22];
          if (iVar50 + iVar59 < 1) goto code_r0x0c1ef972;
          if (((int)((uint)*(byte *)((int)piVar21 + 0x6e) << 0x1e) < 0) && (piVar21[0x11] == 0)) {
            if (iVar50 < 1) goto code_r0x0c1ef8fe;
            iVar56 = 0;
            goto code_r0x0c1ef8e6;
          }
          ppppppcVar17 = (code ******)((int)pppppppcVar55 + iVar56);
          pppppppcVar55[8] = ppppppcVar17;
          iVar56 = piVar21[0x22] << 4;
          if (iVar56 != 0) {
            func_0x0c4c8db0(ppppppcVar17,piVar21[0x20],iVar56);
            ppppppcVar17 = pppppppcVar55[8];
            iVar56 = piVar21[0x22] << 4;
          }
          uVar27 = piVar21[0x1f];
          if ((uVar27 & 0xfffffff) == 0) goto code_r0x0c1ef94a;
          func_0x0c4c8db0((int)ppppppcVar17 + iVar56,piVar21[0x1d]);
          goto code_r0x0c1ef946;
        }
        piVar66 = piVar66 + -1;
        iVar34 = *piVar66;
        pcVar62 = (code *)(uint)*(byte *)((int)ppppppcVar67[-0x28] + iVar34);
        ppppppcVar67[-0x26] = (code *****)(uint)*(ushort *)(uVar25 + iVar34 * 2);
        piVar29 = (int *)((int)piVar29 - 1);
        ppppppcVar67[-0x2a] = (code *****)pcVar62;
        if (0xf2 < ((uint)(pcVar62 + -1) & 0xff)) {
          uVar27 = (uint)ppppppcVar67[-0x2b];
          FUN_0c1cfd50(ppppppcVar67[-0x25],0x2cb3b838,pcVar62,iVar34);
          goto code_r0x0c1ef720;
        }
        pcVar58 = pcVar62;
        if ((code *)0xb1 < pcVar62) {
          pcVar58 = pcVar62 + 0xf;
        }
        uVar45 = (uint)*(byte *)((int)pcVar58 * 4 + 0x2cce9038) + iVar34;
        if ((int)ppppppcVar67[-0x27] < (int)uVar45) {
          uVar27 = (uint)ppppppcVar67[-0x2b];
          FUN_0c1cfd50(ppppppcVar67[-0x25],0x2cb3b1e4,pcVar62,iVar34);
          goto code_r0x0c1ef720;
        }
        bVar33 = *(byte *)((int)pcVar58 * 4 + 0x2cce903b);
        pcVar57 = (code *)(uint)*(byte *)((int)pcVar58 * 4 + 0x2cce9039);
        ppppppcVar67[-0x29] = (code *****)pcVar57;
        if ((bVar33 & 0xfd) == 0xd) {
          pcVar57 = (code *)((uint)*(ushort *)((int)ppppppcVar67[-0x28] + iVar34 + 1) +
                            (int)ppppppcVar67[-0x29]);
        }
        else if (bVar33 == 0xe) {
          pcVar57 = pcVar57 + (int)(pcVar62 + -0xec);
        }
        if ((int)ppppppcVar67[-0x26] < (int)pcVar57) {
          uVar27 = (uint)ppppppcVar67[-0x2b];
          FUN_0c1cfd50(ppppppcVar67[-0x25],0x2cb3b858,pcVar62,iVar34);
          goto code_r0x0c1ef720;
        }
        piVar46 = (int *)((int)ppppppcVar67[-0x26] +
                         ((uint)*(byte *)((int)pcVar58 * 4 + 0x2cce903a) - (int)pcVar57));
        if (((int)ppppppcVar67[-0x19] < (int)piVar46) &&
           (ppppppcVar67[-0x19] = (code *****)piVar46, 0xfffe < (int)piVar46)) {
          uVar27 = (uint)ppppppcVar67[-0x2b];
          FUN_0c1cfd50(ppppppcVar67[-0x25],0x2cb3b20c,pcVar62,iVar34);
          goto code_r0x0c1ef720;
        }
        if (pcVar62 < (code *)0x78) {
          if ((code *)0x68 < pcVar62) {
            pcVar58 = pcVar62 + -0x69;
            bVar70 = pcVar58 == (code *)0xe;
            switch(pcVar58) {
            case (code *)0x0:
            case (code *)0x1:
            case (code *)0x3:
              goto FUN_0c2af700;
            case (code *)0x2:
              goto FUN_0c2af7c0;
            case (code *)0x4:
              goto FUN_0c2af794;
            case (code *)0x5:
              goto code_r0x0c2af5c8;
            case (code *)0x6:
            case (code *)0x7:
            case (code *)0x8:
              goto FUN_0c2af762;
            case (code *)0x9:
            case (code *)0xb:
              return (code *******)0x0;
            case (code *)0xa:
              goto FUN_0c2af766;
            case (code *)0xc:
            case (code *)0xd:
            case (code *)0xe:
              goto FUN_0c2af6a8;
            }
            goto code_r0x0c1ef762;
          }
          if ((0xd < ((uint)(pcVar62 + -0x23) & 0xff)) ||
             (-1 < (int)((0x3865U >> ((uint)(pcVar62 + -0x23) & 0xff)) << 0x1f)))
          goto code_r0x0c1ef762;
          goto code_r0x0c1ef5c6;
        }
        if (pcVar62 == (code *)0xea) {
          ppppppcVar67[-0x2a] = (code *****)0xea;
          ppppppcVar67[-0x16] = (code *****)piVar29;
          uVar45 = (int)*(char *)((int)ppppppcVar67[-0x28] + iVar34 + 1) + iVar34 + 1;
          goto code_r0x0c1ef6ca;
        }
        if (pcVar62 < (code *)0xeb) {
          if (((uint)(pcVar62 + 0x18) & 0xff) < 2) {
            ppppppcVar67[-0x16] = (code *****)piVar29;
            cVar1 = *(char *)((int)ppppppcVar67[-0x28] + iVar34 + 1);
            ppppppcVar67[-0x32] = (code *****)piVar46;
            iVar34 = FUN_0c1d2ab8(ppppppcVar67[-0x25],puVar13,(int)cVar1 + iVar34 + 1);
            if (iVar34 != 0) goto code_r0x0c1ef71c;
            uVar25 = (uint)ppppppcVar67[-0x18];
            ppppppcVar67[-0x27] = ppppppcVar67[-0x1a];
            goto code_r0x0c1ef6ca;
          }
        }
        else if (pcVar62 == (code *)0xeb) {
          ppppppcVar67[-0x2a] = (code *****)0xeb;
          ppppppcVar67[-0x16] = (code *****)piVar29;
          uVar45 = (int)*(short *)((int)ppppppcVar67[-0x28] + iVar34 + 1) + iVar34 + 1;
          goto code_r0x0c1ef6ca;
        }
code_r0x0c1ef762:
        ppppppcVar67[-0x16] = (code *****)piVar29;
code_r0x0c1ef6ca:
        if (ppppppcVar67[-0x27] <= uVar45) {
          FUN_0c1cfd50(ppppppcVar67[-0x25],0x2cb3b1e4,ppppppcVar67[-0x2a],uVar45);
          uVar27 = (uint)ppppppcVar67[-0x17];
          goto code_r0x0c1ef720;
        }
        if (((int)ppppppcVar67[-0x19] < (int)piVar46) &&
           (ppppppcVar67[-0x19] = (code *****)piVar46, 0xfffe < (int)piVar46)) {
          FUN_0c1cfd50(ppppppcVar67[-0x25],0x2cb3b20c,ppppppcVar67[-0x2a],uVar45);
          uVar27 = (uint)ppppppcVar67[-0x17];
          goto code_r0x0c1ef720;
        }
        piVar29 = (int *)(uint)*(ushort *)(uVar25 + uVar45 * 2);
        if (piVar29 == (int *)0xffff) {
          *(short *)(uVar25 + uVar45 * 2) = (short)piVar46;
          uVar52 = (uint)ppppppcVar67[-0x16];
          piVar29 = (int *)(uVar52 + 1);
          if ((int)ppppppcVar67[-0x15] < (int)piVar29) {
            ppppppcVar67[-0x32] = (code *****)piVar29;
            iVar34 = FUN_0c1d05bc(ppppppcVar67[-0x25],ppppppcVar67 + -0x17,4,ppppppcVar67 + -0x15);
            if (iVar34 != 0) goto code_r0x0c1ef71c;
            uVar52 = (uint)ppppppcVar67[-0x16];
            uVar25 = (uint)ppppppcVar67[-0x18];
            ppppppcVar67[-0x27] = ppppppcVar67[-0x1a];
            piVar29 = (int *)(uVar52 + 1);
          }
          uVar27 = (uint)ppppppcVar67[-0x17];
          ppppppcVar67[-0x16] = (code *****)piVar29;
          *(uint *)(uVar27 + uVar52 * 4) = uVar45;
          goto code_r0x0c1ef5be;
        }
        uVar27 = (uint)ppppppcVar67[-0x17];
        if (piVar46 == piVar29) {
          piVar29 = (int *)ppppppcVar67[-0x16];
          goto code_r0x0c1ef5be;
        }
        ppppppcVar67[-0x32] = (code *****)uVar45;
        FUN_0c1cfd50(ppppppcVar67[-0x25],0x2cb3b22c,piVar29,piVar46);
      }
      else {
code_r0x0c1ef71c:
        uVar25 = (uint)ppppppcVar67[-0x18];
        uVar27 = (uint)ppppppcVar67[-0x17];
      }
code_r0x0c1ef720:
      uVar45 = (uint)ppppppcVar67[-0x25];
      iVar34 = *(int *)(uVar45 + 0x10);
      (**(code **)(iVar34 + 4))(iVar34 + 0x10,uVar25);
      iVar34 = *(int *)(uVar45 + 0x10);
      (**(code **)(iVar34 + 4))(iVar34 + 0x10,uVar27);
    }
  }
  else {
    FUN_0c1cfe3c(ppppppcVar67[-0x25]);
  }
code_r0x0c1edfc2:
  FUN_0c1b8534(ppppppcVar67[-0x25],piVar21);
  return (code *******)0x0;
code_r0x0c1ef8e6:
  do {
    while (*(int *)(piVar21[0x1d] + iVar56 * 0x10) < 0xd4) {
      iVar56 = iVar56 + 1;
      if (iVar50 <= iVar56) goto code_r0x0c1ef8fa;
    }
    iVar56 = iVar56 + 1;
    FUN_0c1b64b4(*(undefined4 *)((int)ppppppcVar67[-0x25] + 0x10));
    iVar50 = piVar21[0x1f];
  } while (iVar56 < iVar50);
code_r0x0c1ef8fa:
  iVar59 = piVar21[0x22];
code_r0x0c1ef8fe:
  if (0 < iVar59) {
    iVar56 = 0;
    do {
      while (*(int *)(piVar21[0x20] + iVar56 * 0x10) < 0xd4) {
        iVar56 = iVar56 + 1;
        if (iVar59 <= iVar56) goto code_r0x0c1ef91a;
      }
      iVar56 = iVar56 + 1;
      FUN_0c1b64b4(*(undefined4 *)((int)ppppppcVar67[-0x25] + 0x10));
      iVar59 = piVar21[0x22];
    } while (iVar56 < iVar59);
  }
code_r0x0c1ef91a:
  if (0 < piVar21[0x50]) {
    iVar56 = 0;
    do {
      while( true ) {
        iVar50 = piVar21[0x52] + iVar56 * 8;
        if (0xd3 < *(int *)(iVar50 + 4)) break;
        *(undefined4 *)(iVar50 + 4) = 0;
        iVar56 = iVar56 + 1;
        if (piVar21[0x50] <= iVar56) goto code_r0x0c1ef946;
      }
      ppppppcVar67[-0x26] = (code *****)(iVar56 << 3);
      FUN_0c1b64b4(*(undefined4 *)((int)ppppppcVar67[-0x25] + 0x10));
      iVar56 = iVar56 + 1;
      *(undefined4 *)(piVar21[0x52] + (int)ppppppcVar67[-0x26] + 4) = 0;
    } while (iVar56 < piVar21[0x50]);
  }
code_r0x0c1ef946:
  uVar27 = piVar21[0x1f];
code_r0x0c1ef94a:
  *(short *)((int)pppppppcVar55 + 0x2a) = (short)uVar27;
  uVar27 = (uint)ppppppcVar67[-0x25];
  *(short *)(pppppppcVar55 + 10) = (short)piVar21[0x22];
  *(short *)(pppppppcVar55 + 0xb) = (short)piVar21[0x23];
  iVar56 = *(int *)(uVar27 + 0x10);
  (**(code **)(iVar56 + 4))(iVar56 + 0x10,piVar21[0x20]);
  iVar56 = *(int *)(uVar27 + 0x10);
  (**(code **)(iVar56 + 4))(iVar56 + 0x10,piVar21[0x1d]);
code_r0x0c1ef972:
  ppppppcVar17 = (code ******)piVar21[0x4e];
  pppppppcVar55[0xe] = ppppppcVar17;
  if (ppppppcVar17 != (code ******)0x0) {
    pppppppcVar55[0xd] = (code ******)((int)pppppppcVar55 + iVar34);
    func_0x0c4c8db0((code ******)((int)pppppppcVar55 + iVar34),piVar21[0x4d],(int)ppppppcVar17 << 3)
    ;
  }
  (**(code **)(*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 4))
            (*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 0x10,piVar21[0x4d]);
  piVar21[0x4d] = 0;
  *(short *)((int)pppppppcVar55 + 0x2e) = (short)uVar25;
  if ((int)((uint)*(byte *)((int)piVar21 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < piVar21[0x5b]) {
      FUN_0c1b64b4(*(undefined4 *)((int)ppppppcVar67[-0x25] + 0x10));
    }
    FUN_0c21a344(piVar21 + 0x5d);
  }
  else {
    *(byte *)((int)pppppppcVar55 + 0x12) = *(byte *)((int)pppppppcVar55 + 0x12) | 4;
    pppppppcVar55[0x10] = (code ******)piVar21[0x5b];
    pppppppcVar55[0x11] = (code ******)piVar21[0x5c];
    iVar34 = piVar21[0x5e];
    ppppppcVar17 = (code ******)
                   (**(code **)(*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 8))
                             (*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 0x10,piVar21[0x5d],iVar34)
    ;
    if (ppppppcVar17 == (code ******)0x0) {
      if (iVar34 != 0) {
        FUN_0c1cfe3c(ppppppcVar67[-0x25]);
      }
      pppppppcVar55[0x14] = (code ******)0x0;
      ppppppcVar17 = (code ******)piVar21[0x5d];
    }
    pppppppcVar55[0x14] = ppppppcVar17;
    pppppppcVar55[0x13] = (code ******)piVar21[0x5e];
    pppppppcVar55[0x15] = (code ******)piVar21[99];
    pppppppcVar55[0x12] = (code ******)piVar21[100];
  }
  if ((int *)piVar21[0x33] != piVar21 + 0x34) {
    (**(code **)(*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 4))
              (*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 0x10);
  }
  ppppppcVar17 = (code ******)piVar21[0x50];
  pppppppcVar55[0xf] = ppppppcVar17;
  if (ppppppcVar17 != (code ******)0x0) {
    pppppppcVar55[9] = (code ******)((int)pppppppcVar55 + iVar43);
    func_0x0c4c8db0((code ******)((int)pppppppcVar55 + iVar43),piVar21[0x52],(int)ppppppcVar17 << 3)
    ;
  }
  (**(code **)(*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 4))
            (*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 0x10,piVar21[0x52]);
  piVar21[0x52] = 0;
  bVar33 = *(byte *)((int)pppppppcVar55 + 0x11);
  bVar6 = (byte)piVar21[0xd] & 1;
  *(byte *)((int)pppppppcVar55 + 0x11) = bVar33 & 0xfe | bVar6;
  *(byte *)((int)pppppppcVar55 + 0x11) = bVar33 & 0xfc | bVar6 | (byte)((piVar21[0xe] & 1U) << 1);
  bVar33 = *(byte *)((int)pppppppcVar55 + 0x11);
  *(undefined1 *)(pppppppcVar55 + 4) = *(undefined1 *)((int)piVar21 + 0x6e);
  bVar6 = (byte)((piVar21[0x18] & 1U) << 2);
  *(byte *)((int)pppppppcVar55 + 0x11) = bVar33 & 0xfb | bVar6;
  *(byte *)((int)pppppppcVar55 + 0x11) =
       bVar33 & 0xcb | bVar6 | (byte)((*(byte *)(piVar21 + 0x1b) & 3) << 4);
  if (piVar21[0x2d] < 0) {
    uVar25 = piVar21[0x2e];
    if (uVar25 != 0) {
      uVar25 = 1;
    }
  }
  else {
    uVar25 = 1;
  }
  bVar33 = *(byte *)((int)pppppppcVar55 + 0x11);
  bVar7 = (byte)((uVar25 & 1) << 3);
  *(byte *)((int)pppppppcVar55 + 0x11) = bVar33 & 0xf7 | bVar7;
  bVar6 = *(byte *)((int)pppppppcVar55 + 0x12);
  bVar8 = (byte)((piVar21[0x14] & 1U) << 6);
  *(byte *)((int)pppppppcVar55 + 0x11) = bVar33 & 0xb7 | bVar7 | bVar8;
  *(byte *)((int)pppppppcVar55 + 0x11) =
       bVar33 & 0x37 | bVar7 | bVar8 | (byte)((piVar21[0x15] & 1U) << 7);
  bVar8 = (byte)piVar21[0x16] & 1;
  *(byte *)((int)pppppppcVar55 + 0x12) = bVar6 & 0xfe | bVar8;
  bVar33 = (byte)((piVar21[0x17] & 1U) << 1);
  *(byte *)((int)pppppppcVar55 + 0x12) = bVar6 & 0xfc | bVar8 | bVar33;
  *(byte *)((int)pppppppcVar55 + 0x12) =
       bVar6 & 0xf4 | bVar8 | bVar33 | (byte)((piVar21[0x1a] & 1U) << 3);
  ppppppcVar17 = (code ******)ppppppcVar67[-0x25];
  *ppppppcVar17 = (code *****)((int)*ppppppcVar17 + 1);
  pppppppcVar55[0xc] = ppppppcVar17;
  pppppcVar16 = ppppppcVar17[4];
  *(undefined1 *)(pppppppcVar55 + 1) = 1;
  ppppppcVar17 = (code ******)(pppppcVar16 + 0x14);
  ppppppcVar18 = (code ******)*ppppppcVar17;
  ppppppcVar18[1] = (code *****)(pppppppcVar55 + 2);
  pppppppcVar55[2] = ppppppcVar18;
  pppppppcVar55[3] = ppppppcVar17;
  pppppcVar16[0x14] = (code ****)(pppppppcVar55 + 2);
  if (piVar21[1] != 0) {
    iVar34 = piVar21[6];
    piVar29 = (int *)piVar21[7];
    *(int **)(iVar34 + 4) = piVar29;
    *piVar29 = iVar34;
    piVar21[6] = 0;
    piVar21[7] = 0;
  }
  (**(code **)(*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 4))
            (*(int *)((int)ppppppcVar67[-0x25] + 0x10) + 0x10,piVar21);
  return pppppppcVar55;
LAB_0c1ebec8:
  iVar34 = (int)pppppppcVar55 * 0x10;
  if (param_5 == 0xb7) {
    if (-1 < (int)((uint)(byte)*(code *)(unaff_r10 + 3) << 0x1f)) {
      if (-1 < (int)pppppppcVar55 << 2) {
LAB_0c1ec1ca:
        ppppppcVar17 = param_2[0x1d];
        goto LAB_0c1ec1cc;
      }
      goto LAB_0c1ec20c;
    }
LAB_0c1ebf7a:
    FUN_0c21a21c(param_6,0x30);
    if (0xd3 < (int)param_3) {
      FUN_0c1b4a74(param_1[4],param_3);
    }
    pppppppcStack_2c = param_3;
    FUN_0c21a158(param_6,&pppppppcStack_2c,4);
    FUN_0c21a21c(param_6,0);
    pppppppcVar42 = pppppppcStack_30;
    goto LAB_0c1ebfaa;
  }
  pppppppcVar35 = pppppppcVar55;
  if (param_5 == 0xb9) {
    if ((int)((uint)(byte)*(code *)(unaff_r10 + 3) << 0x1f) < 0) goto LAB_0c1ebf7a;
    goto LAB_0c1ebf64;
  }
  pppppppcVar42 = pppppppcStack_30;
  switch(param_5) {
  case 0xb5:
  case 0xb6:
  case 0xb7:
  case 0xbb:
    if (param_5 == 0xbb) {
      if (-1 < (int)pppppppcVar55 << 2) {
        iVar34 = (int)pppppppcVar55 << 4;
        goto LAB_0c1ec1ca;
      }
      goto LAB_0c1ec20c;
    }
    break;
  case 0xb8:
    FUN_0c21a21c(param_6,9);
    pppppppcVar42 = pppppppcStack_30;
    goto LAB_0c1ebfaa;
  case 0xb9:
    if (((uint)pppppppcVar55 & 0x20000000) == 0) {
      ppppppcVar17 = param_2[0x1d];
      goto LAB_0c1ec2c8;
    }
    goto code_r0x0c1ec26e;
  case 0xba:
    FUN_0c21a21c(param_6,6);
    break;
  default:
    goto LAB_0c1ebfaa;
  }
  if ((int)pppppppcVar55 << 2 < 0) {
    uVar19 = 0x5b;
code_r0x0c1ec20e:
    FUN_0c21a21c(param_6,uVar19);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_2[0x1d] + (int)pppppppcVar55 * 4 + 3) << 0x1e)) {
      uVar19 = 0x58;
      goto code_r0x0c1ec20e;
    }
    FUN_0c21a21c(param_6,0x62);
  }
LAB_0c1ec1aa:
  pppppppcStack_2c = (code *******)CONCAT22(pppppppcStack_2c._2_2_,(short)pppppppcVar55);
  FUN_0c21a158(param_6,&pppppppcStack_2c,2);
  pppppppcVar42 = pppppppcStack_30;
LAB_0c1ebfaa:
  if (-1 < (int)pppppppcVar42) {
    FUN_0c21a21c(param_6,0xb4);
    pppppppcStack_2c = pppppppcVar42;
    FUN_0c21a158(param_6,&pppppppcStack_2c,4);
    param_2[0x49][(int)pppppppcVar42 * 5 + 2] = param_6[1];
  }
  return param_9;
}


