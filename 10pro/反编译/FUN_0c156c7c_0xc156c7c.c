// FUN_0c156c7c @ 0xc156c7c  (thumb)

int * FUN_0c156c7c(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  code *pcVar1;
  uint *puVar2;
  byte *pbVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  byte *unaff_r10;
  byte *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar18;
  undefined4 in_stack_000001a8;
  byte *pbStack_10c;
  undefined4 auStack_104 [2];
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
  undefined1 auStack_c8 [4];
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  byte *pbStack_b8;
  int *piStack_b4;
  byte *pbStack_ac;
  int iStack_a8;
  byte *pbStack_a4;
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
  iVar5 = FUN_0c151e6c((int)&uStack_a0 + 1,0x2cca9ba0,*(undefined4 *)(param_3 + 4));
  pbVar7 = abStack_8c;
  uVar18 = CONCAT44(extraout_s1,extraout_s0);
  pbStack_ac = pbVar7;
  if (iVar5 == 0) {
    uVar6 = FUN_0c150db8();
    uStack_d8 = uVar18;
    iVar5 = FUN_0c150cf4(pbVar7,0x1e,uVar6);
    if (iVar5 < 0x1e) goto LAB_0c156ce0;
    uVar6 = FUN_0c150db8();
    piVar11 = &uStack_a0;
    uStack_d8 = uVar18;
    iVar5 = FUN_0c150d38(&pbStack_ac,uVar6);
LAB_0c156dee:
    pbVar15 = (byte *)(iVar5 + 1);
    if (pbVar15 == (byte *)0x0) goto LAB_0c156f68;
    piVar11 = (int *)(*(uint *)(param_3 + 4) & 0xb0);
    unaff_r10 = pbStack_ac + iVar5;
    pbVar15 = pbStack_ac;
    if (piVar11 != (int *)0x10) goto LAB_0c156cf0;
LAB_0c156e08:
    piVar11 = (int *)(uint)*pbStack_ac;
    if ((piVar11 == (int *)0x2d) || (piVar11 == (int *)0x2b)) {
      pbStack_b8 = pbStack_ac + 1;
      goto LAB_0c156cfa;
    }
    if (((1 < iVar5) && (piVar11 == (int *)0x30)) &&
       (piVar11 = (int *)(pbStack_ac[1] & 0xdf), piVar11 == (int *)0x58)) {
      pbStack_b8 = pbStack_ac + 2;
      goto LAB_0c156cfa;
    }
    pbStack_b8 = pbStack_ac;
    if (pbStack_ac != pbVar7) goto LAB_0c156d00;
LAB_0c156e2c:
    pbVar7 = pbStack_ac;
    FUN_0c14bd84(&uStack_98,param_3);
    uStack_d8 = CONCAT44(&pbStack_a4,&iStack_a8);
    uStack_d0 = CONCAT44(uStack_d0._4_4_,&uStack_98);
    FUN_0c156420(pbVar7,pbStack_b8,unaff_r10,abStack_6c);
    FUN_0c150fa0(&uStack_98);
    if (param_2 == (int *)0x0) goto LAB_0c156dc0;
    pbVar16 = (byte *)0x0;
    pbVar7 = abStack_6c;
    iVar5 = iStack_a8;
LAB_0c156d4a:
    iVar13 = *(int *)(param_3 + 0xc);
    iVar12 = iVar5 - (int)pbVar7;
    pbStack_b8 = pbStack_a4;
    if ((int)pbStack_a4 - (int)pbVar7 < iVar13) {
      if ((iVar12 < 1) ||
         (iStack_c4 = iVar13, iStack_c0 = iVar12,
         iVar12 = (**(code **)(*param_2 + 0x30))(param_2,pbVar7), iVar13 = iStack_c4,
         iStack_c0 == iVar12)) {
        iVar13 = iVar13 - ((int)pbStack_a4 - (int)pbVar7);
        if (iVar13 < 0xb) {
          uStack_98 = CONCAT31(uStack_98._1_3_,(char)iVar13 * '\x02');
          iVar12 = (int)&uStack_98 + 1;
        }
        else {
          uVar17 = iVar13 + 0x10U & 0xfffffff0;
          iVar12 = FUN_0c689664(uVar17);
          uStack_98 = uVar17 | 1;
          iStack_94 = iVar13;
          iStack_90 = iVar12;
        }
        iVar12 = func_0x0c4c8980(iVar12,iStack_bc,iVar13);
        *(undefined1 *)(iVar12 + iVar13) = 0;
        iVar10 = uStack_98 << 0x1f;
        iVar12 = iVar10;
        if (iVar10 < 0) {
          iVar12 = iStack_90;
        }
        if (iVar10 >= 0) {
          iVar12 = (int)&uStack_98 + 1;
        }
        iVar12 = (**(code **)(*param_2 + 0x30))(param_2,iVar12,iVar13);
        if (iVar12 == iVar13) {
          if ((int)((uStack_98 & 0xff) << 0x1f) < 0) {
            FUN_0c688864(iStack_90,uStack_98 & 0xfffffffe);
          }
          goto LAB_0c156e96;
        }
        if ((int)((uStack_98 & 0xff) << 0x1f) < 0) {
          FUN_0c688864(iStack_90,uStack_98 & 0xfffffffe);
        }
      }
LAB_0c156db0:
      piStack_b4 = (int *)0x0;
    }
    else {
      if ((0 < iVar12) &&
         (iStack_bc = iVar12, iVar13 = (**(code **)(*param_2 + 0x30))(param_2,pbVar7),
         iStack_bc != iVar13)) goto LAB_0c156db0;
LAB_0c156e96:
      iVar13 = (int)pbStack_b8 - iVar5;
      if ((0 < iVar13) &&
         (iVar5 = (**(code **)(*param_2 + 0x30))(param_2,iVar5,iVar13), iVar13 != iVar5))
      goto LAB_0c156db0;
      *(undefined4 *)(param_3 + 0xc) = 0;
    }
    if (pbVar16 == (byte *)0x0) goto LAB_0c156dc0;
  }
  else {
    uVar6 = FUN_0c150db8();
    uStack_d8 = CONCAT44(uStack_d8._4_4_,*(undefined4 *)(param_3 + 8));
    uStack_d0 = uVar18;
    iVar5 = FUN_0c150cf4(pbVar7,0x1e,uVar6);
    if (0x1d < iVar5) {
      uVar6 = FUN_0c150db8();
      piVar11 = &uStack_a0;
      uStack_d8 = uVar18;
      iVar5 = FUN_0c150d38(&pbStack_ac,uVar6);
      goto LAB_0c156dee;
    }
LAB_0c156ce0:
    unaff_r10 = pbStack_ac + iVar5;
    piVar11 = (int *)(*(uint *)(param_3 + 4) & 0xb0);
    pbVar15 = (byte *)0x0;
    if (piVar11 == (int *)0x10) goto LAB_0c156e08;
LAB_0c156cf0:
    pbStack_b8 = pbStack_ac;
    if (piVar11 == (int *)0x20) {
      pbStack_b8 = unaff_r10;
    }
LAB_0c156cfa:
    if (pbStack_ac == pbVar7) goto LAB_0c156e2c;
LAB_0c156d00:
    unaff_r11 = pbStack_ac;
    pbVar7 = (byte *)report_screen_on_count_power_event(iVar5 << 1);
    if (pbVar7 == (byte *)0x0) {
LAB_0c156f68:
      uVar6 = 0xc156f6d;
      uVar18 = FUN_0c15cc3c();
      piVar14 = (int *)((ulonglong)uVar18 >> 0x20);
      uStack_e8 = 0;
      pbVar16 = (byte *)uStack_d0;
      pbVar3 = uStack_d0._4_4_;
      puVar2 = (uint *)uStack_d8;
      iStack_fc = param_3;
      pbStack_f8 = pbVar15;
      pbStack_f4 = pbVar7;
      puStack_f0 = auStack_c8;
      piStack_ec = param_2;
      pbStack_e4 = unaff_r10;
      pbStack_e0 = unaff_r11;
      uStack_dc = uVar6;
      FUN_0c14bd84(auStack_104,in_stack_000001a8);
      piVar8 = (int *)rCF(auStack_104[0]);
      FUN_0c150fa0(auStack_104);
      *puVar2 = 0;
      if (pbVar16 == pbVar3) {
joined_r0x0c156fe2:
        if ((piVar14 == (int *)0x0) ||
           ((piVar14[3] == piVar14[4] &&
            (iVar5 = (**(code **)(*piVar14 + 0x24))(piVar14), iVar5 == -1)))) {
          if ((piVar11 != (int *)0x0) &&
             ((piVar11[4] != piVar11[3] ||
              (iVar5 = (**(code **)(*piVar11 + 0x24))(piVar11), iVar5 != -1)))) {
            return (int *)0x0;
          }
LAB_0c1571a8:
          piVar14 = (int *)0x0;
        }
        else {
          if (piVar11 == (int *)0x0) {
            return piVar14;
          }
          if ((piVar11[3] == piVar11[4]) &&
             (iVar5 = (**(code **)(*piVar11 + 0x24))(piVar11), iVar5 == -1)) {
            return piVar14;
          }
        }
        *puVar2 = *puVar2 | 2;
        return piVar14;
      }
      do {
        if ((piVar14 != (int *)0x0) &&
           ((piVar14[3] != piVar14[4] ||
            (iVar5 = (**(code **)(*piVar14 + 0x24))(piVar14), iVar5 != -1)))) {
          if ((piVar11 == (int *)0x0) ||
             ((piVar11[3] == piVar11[4] &&
              (iVar5 = (**(code **)(*piVar11 + 0x24))(piVar11), iVar5 == -1)))) {
            piVar11 = (int *)0x0;
            goto LAB_0c157042;
          }
          goto LAB_0c156fda;
        }
        if ((piVar11 == (int *)0x0) ||
           ((piVar11[4] == piVar11[3] &&
            (iVar5 = (**(code **)(*piVar11 + 0x24))(piVar11), iVar5 == -1)))) {
          *puVar2 = 4;
          goto LAB_0c1571a8;
        }
        piVar14 = (int *)0x0;
LAB_0c157042:
        uVar17 = (uint)*pbVar16;
        if (*(code **)(*piVar8 + 0x24) == (code *)&UNK_0c20ea01) {
          if (-1 < (int)(uVar17 << 0x18)) {
            if (uVar17 == 0x25) {
              if (pbVar3 != pbVar16 + 1) {
                uVar17 = (uint)pbVar16[1];
LAB_0c1570a2:
                pbStack_10c = pbVar16 + 1;
                if ((uVar17 & 0x80) == 0) goto LAB_0c1571da;
                uVar9 = 0;
                uVar17 = 0;
                goto LAB_0c1570b0;
              }
              goto LAB_0c156fda;
            }
LAB_0c1570dc:
            if (*(int *)(piVar8[2] + uVar17 * 4) << 0x1f < 0) {
              do {
                pbVar16 = pbVar16 + 1;
                if ((pbVar3 == pbVar16) || ((char)*pbVar16 < '\0')) break;
              } while (*(int *)(piVar8[2] + (uint)*pbVar16 * 4) << 0x1f < 0);
              if (piVar14 != (int *)0x0) goto LAB_0c157154;
LAB_0c15710e:
              if (piVar11 != (int *)0x0) {
                if (piVar11[4] != piVar11[3]) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)software_udf(0xff,0xc1572a2);
                  (*pcVar1)();
                }
                iVar5 = (**(code **)(*piVar11 + 0x24))(piVar11);
                if (iVar5 != -1) {
                  piVar14 = (int *)0x0;
                  do {
                    pbVar7 = (byte *)piVar14[3];
                    if (pbVar7 != (byte *)piVar14[4]) goto LAB_0c157134;
                    uVar9 = (**(code **)(*piVar14 + 0x24))(piVar14);
                    uVar17 = uVar9 & 0xff;
                    while( true ) {
                      if (((int)(uVar9 << 0x18) < 0) ||
                         (-1 < *(int *)(piVar8[2] + uVar17 * 4) << 0x1f)) goto LAB_0c157080;
                      if (piVar14[3] == piVar14[4]) {
                        (**(code **)(*piVar14 + 0x28))(piVar14);
                      }
                      else {
                        piVar14[3] = piVar14[3] + 1;
                      }
LAB_0c157154:
                      pbVar7 = (byte *)piVar14[3];
                      if (pbVar7 == (byte *)piVar14[4]) break;
                      if (piVar11 != (int *)0x0) goto LAB_0c157164;
LAB_0c157134:
                      uVar9 = (uint)*pbVar7;
                      uVar17 = uVar9;
                    }
                    iVar5 = (**(code **)(*piVar14 + 0x24))(piVar14);
                    if (iVar5 == -1) goto LAB_0c15710e;
                    if (piVar11 == (int *)0x0) goto LAB_0c15717a;
LAB_0c157164:
                    if ((piVar11[3] != piVar11[4]) ||
                       (iVar5 = (**(code **)(*piVar11 + 0x24))(piVar11), iVar5 != -1))
                    goto LAB_0c157080;
LAB_0c15717a:
                    piVar11 = (int *)0x0;
                  } while( true );
                }
              }
              piVar11 = (int *)0x0;
              piVar14 = (int *)0x0;
              goto LAB_0c157080;
            }
          }
LAB_0c157054:
          if ((undefined1 *)piVar14[3] == (undefined1 *)piVar14[4]) {
            uVar4 = (**(code **)(*piVar14 + 0x24))(piVar14);
          }
          else {
            uVar4 = *(undefined1 *)piVar14[3];
          }
          iVar5 = (**(code **)(*piVar8 + 0xc))(piVar8,uVar4);
          iVar13 = (**(code **)(*piVar8 + 0xc))(piVar8,*pbVar16);
          if (iVar13 == iVar5) {
            if (piVar14[3] == piVar14[4]) {
              (**(code **)(*piVar14 + 0x28))(piVar14);
            }
            else {
              piVar14[3] = piVar14[3] + 1;
            }
            pbVar16 = pbVar16 + 1;
          }
          else {
            *puVar2 = 4;
          }
        }
        else {
          iVar5 = (**(code **)(*piVar8 + 0x24))(piVar8,uVar17,0);
          if (iVar5 != 0x25) {
            uVar17 = (uint)*pbVar16;
            if (-1 < (char)*pbVar16) goto LAB_0c1570dc;
            goto LAB_0c157054;
          }
          if (pbVar3 == pbVar16 + 1) {
LAB_0c156fda:
            *puVar2 = 4;
            goto joined_r0x0c156fe2;
          }
          uVar17 = (uint)pbVar16[1];
          if (*(code **)(*piVar8 + 0x24) == (code *)&UNK_0c20ea01) goto LAB_0c1570a2;
          uVar17 = (**(code **)(*piVar8 + 0x24))(piVar8,uVar17,0);
LAB_0c1571da:
          pbStack_10c = pbVar16 + 1;
          if ((uVar17 == 0x45) || (uVar17 == 0x30)) {
            pbStack_10c = pbVar16 + 2;
            if (pbVar3 == pbStack_10c) goto LAB_0c156fda;
            uVar9 = (uint)pbVar16[2];
            if (*(code **)(*piVar8 + 0x24) == (code *)&UNK_0c20ea01) {
              if ((pbVar16[2] & 0x80) != 0) {
                uVar9 = 0;
              }
            }
            else {
              uVar9 = (**(code **)(*piVar8 + 0x24))(piVar8,uVar9,0);
            }
          }
          else {
            uVar9 = uVar17;
            uVar17 = 0;
          }
LAB_0c1570b0:
          piVar14 = (int *)(**(code **)(*(int *)uVar18 + 0x24))
                                     ((int *)uVar18,piVar14,piVar11,in_stack_000001a8,puVar2,
                                      uStack_d8._4_4_,uVar9,uVar17);
          pbVar16 = pbStack_10c + 1;
        }
LAB_0c157080:
        if ((pbVar3 == pbVar16) || (*puVar2 != 0)) goto joined_r0x0c156fe2;
      } while( true );
    }
    FUN_0c14bd84(&uStack_98,param_3);
    uStack_d8 = CONCAT44(&pbStack_a4,&iStack_a8);
    uStack_d0 = CONCAT44(uStack_d0._4_4_,&uStack_98);
    FUN_0c156420(unaff_r11,pbStack_b8,unaff_r10,pbVar7);
    FUN_0c150fa0(&uStack_98);
    pbStack_b8 = pbStack_a4;
    pbVar16 = pbVar7;
    iVar5 = iStack_a8;
    if (param_2 != (int *)0x0) goto LAB_0c156d4a;
  }
  aod_alarm_cb(pbVar16);
LAB_0c156dc0:
  if (pbVar15 != (byte *)0x0) {
    aod_alarm_cb(pbVar15);
  }
  return piStack_b4;
}


