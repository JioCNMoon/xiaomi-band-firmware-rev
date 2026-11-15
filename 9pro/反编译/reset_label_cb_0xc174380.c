// reset_label_cb @ 0xc174380  (thumb)

undefined8 reset_label_cb(undefined4 param_1)

{
  undefined8 uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar10;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  uint extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  int iVar11;
  undefined4 extraout_r1_11;
  undefined4 uVar12;
  undefined4 extraout_r1_12;
  int extraout_r1_13;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  longlong lVar21;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint in_stack_00000008;
  undefined8 *puVar22;
  undefined4 uVar23;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar5 = in_stack_00000008 + 0x1f;
  uVar15 = func_0x0c157124();
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  uVar2 = (uint)uVar15;
  if (iVar6 == 6) {
    return 0x600000000;
  }
  uVar16 = func_0x0c14e194(param_1,0x1c);
  uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
  puVar3 = (uint *)uVar16;
  if (puVar3 != (uint *)0x0) {
    puVar3[1] = (uint)(puVar3 + 1);
    puVar3[2] = (uint)(puVar3 + 1);
    *puVar3 = (in_stack_00000008 << 0x1e) >> 0x1f;
    if (iVar6 == -1) {
      *(uint **)(uVar2 + 0x28) = puVar3;
    }
    puVar3[5] = 1;
    uVar16 = func_0x0c14da68(param_1,8);
    uVar10 = (undefined4)((ulonglong)uVar16 >> 0x20);
    uVar4 = (uint)uVar16;
    puVar3[4] = uVar4;
    if (uVar4 != 0) {
      *(uint *)uVar4 = uVar4;
      *(uint *)(uVar4 + 4) = uVar4;
      puVar3[6] = 4;
      if (in_stack_00000000 < 1) {
        return uVar15;
      }
      uVar14 = *in_stack_00000004;
      iVar13 = in_stack_00000004[1];
      if (iVar13 - 2U < 2) {
        return uVar15;
      }
      in_stack_00000008 = in_stack_00000008 & 1;
      if (in_stack_00000008 == 0) {
        uVar5 = 0x44;
      }
      else {
        uVar5 = 0x6a;
      }
      uVar16 = func_0x0c14ec14(param_1,uVar10,uVar2,iVar6,uVar5);
      iVar7 = (int)((ulonglong)uVar16 >> 0x20);
      uVar10 = (undefined4)uVar16;
      if (iVar7 != 6) {
        uVar17 = func_0x0c152312(param_1,iVar7,uVar10,iVar7);
        if ((int)uVar17 != 0) {
          uVar5 = 0;
          uVar17 = func_0x0c152eb4(param_1,(int)((ulonglong)uVar17 >> 0x20),uVar14,iVar13,0);
          puVar8 = (undefined8 *)((ulonglong)uVar17 >> 0x20);
          uVar14 = (undefined4)uVar17;
          if (puVar8 == (undefined8 *)0x6) {
            uVar18 = 0x300000000;
            uVar19 = CONCAT44(6,(undefined4)uStack_48);
          }
          else {
            uVar23 = 0;
            uVar5 = 0x6c;
            puVar22 = puVar8;
            uVar18 = func_0x0c14ec14(param_1,puVar8,uVar14,puVar8,0x6c);
            iVar9 = (int)((ulonglong)uVar18 >> 0x20);
            uVar19 = CONCAT44(iVar9,(undefined4)uStack_48);
            iVar13 = iVar9;
            if (iVar9 != 6) {
              while( true ) {
                uVar5 = (uint)uVar18;
                uVar19 = func_0x0c441f5c(param_1,iVar13,uVar14,puVar8,uVar18,&iStack_4c,puVar22,
                                         uVar23);
                uStack_48._4_4_ = (int)((ulonglong)uVar19 >> 0x20);
                if (uStack_48._4_4_ == 6) break;
                uStack_48 = uVar19;
                if (iStack_4c != 0) {
                  func_0x0c14c0d0(param_1);
                  func_0x0c14c0d0(param_1,extraout_r1_03,(uint)uVar18,iVar9);
                  func_0x0c14c0d0(param_1,extraout_r1_04,uVar14,puVar8);
                  func_0x0c14c0d0(param_1,extraout_r1_05,uVar10,iVar7);
                  return uVar15;
                }
                if (in_stack_00000008 == 0) {
                  if (uStack_48._4_4_ == -1) {
                    uVar5 = in_stack_00000008;
                    uVar19 = func_0x0c154fe0(param_1,0,(int)uVar19,0xffffffff,0);
                    iVar13 = (int)((ulonglong)uVar19 >> 0x20);
                    if (iVar13 == 6) {
                      iStack_54 = 3;
                      lVar21 = 0x600000000;
                      uVar1 = uStack_48;
                    }
                    else {
                      uVar5 = 1;
                      lVar21 = func_0x0c154fe0(param_1,iVar13,(undefined4)uStack_48,uStack_48._4_4_,
                                               1);
                      iStack_54 = (int)((ulonglong)lVar21 >> 0x20);
                      uVar12 = (undefined4)lVar21;
                      uVar1 = uStack_48;
                      if (iStack_54 != 6) {
                        puVar22 = &uStack_40;
                        uVar5 = uVar2;
                        uStack_40 = uVar19;
                        uStack_38 = lVar21;
                        uVar20 = func_0x0c15e46c(param_1,iStack_54,uVar10,iVar7,uVar15,2);
                        iVar11 = (int)((ulonglong)uVar20 >> 0x20);
                        lVar21 = CONCAT44(iVar11,uVar12);
                        uVar1 = uStack_48;
                        if (iVar11 != 6) {
                          func_0x0c14c0d0(param_1,iVar11,(int)uVar19,iVar13);
                          func_0x0c14c0d0(param_1,extraout_r1_11,uVar12,iStack_54);
                          goto LAB_0c174610;
                        }
                      }
                    }
                  }
                  else {
                    func_0x0c14d2cc(param_1);
                    lVar21 = (ulonglong)extraout_r1_08 << 0x20;
                    iStack_54 = 3;
                    uVar19 = 0x300000000;
                    uVar1 = uStack_48;
                  }
                  uStack_48._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
                  uStack_48._0_4_ = (undefined4)uVar1;
                  uStack_58 = (undefined4)lVar21;
                  uVar15 = CONCAT44(iStack_54,uStack_58);
                  uStack_5c = (undefined4)((ulonglong)uVar19 >> 0x20);
                  uStack_64 = (undefined4)uVar19;
                  func_0x0c14c0d0(param_1,(int)((ulonglong)lVar21 >> 0x20),(undefined4)uStack_48,
                                  uStack_48._4_4_);
                  uStack_48 = uVar1;
                  func_0x0c14c0d0(param_1,extraout_r1_09,uStack_64,uStack_5c);
                  uVar10 = extraout_r1_10;
LAB_0c174552:
                  func_0x0c14c0d0(param_1,uVar10,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
                  uVar19 = CONCAT44(extraout_r1_06,(undefined4)uStack_48);
                  break;
                }
                puVar22 = &uStack_48;
                uVar5 = uVar2;
                uVar20 = func_0x0c15e46c(param_1,in_stack_00000008,uVar10,iVar7,uVar15,1);
                if ((int)((ulonglong)uVar20 >> 0x20) == 6) {
                  uVar10 = 6;
                  uVar15 = uStack_48;
                  goto LAB_0c174552;
                }
LAB_0c174610:
                uVar12 = (undefined4)((ulonglong)uVar20 >> 0x20);
                uStack_68 = (undefined4)uVar20;
                func_0x0c14c0d0(param_1,uVar12,uStack_68,uVar12);
                func_0x0c14c0d0(param_1,extraout_r1_12,(undefined4)uStack_48,uStack_48._4_4_);
                iVar13 = extraout_r1_13;
              }
            }
            uStack_48._0_4_ = (undefined4)uVar19;
            if (puVar8 == (undefined8 *)0xffffffff) {
              uVar5 = 1;
              func_0x0c1530bc(param_1,(int)((ulonglong)uVar19 >> 0x20),uVar14,0xffffffff,1);
              uVar19 = CONCAT44(extraout_r1_07,(undefined4)uStack_48);
            }
          }
          goto LAB_0c1743ca;
        }
        func_0x0c14d222(param_1,0x2c663779);
        iVar7 = extraout_r1_02;
      }
      uVar19 = CONCAT44(iVar7,(undefined4)uStack_48);
      uVar18 = 0x300000000;
      uVar17 = 0x300000000;
      goto LAB_0c1743ca;
    }
  }
  uVar19 = CONCAT44(uVar10,(undefined4)uStack_48);
  uVar18 = 0x300000000;
  uVar17 = 0x300000000;
  uVar16 = 0x300000000;
LAB_0c1743ca:
  uStack_48._0_4_ = (undefined4)uVar19;
  func_0x0c14c0d0(param_1,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,
                  (int)((ulonglong)uVar18 >> 0x20),uVar5);
  func_0x0c14c0d0(param_1,extraout_r1,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_00,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_01,uVar2,iVar6);
  return 0x600000000;
}


