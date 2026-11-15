//  @ 0xc178290  (thumb)

undefined8
FUN_0c178290(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 *param_6,int param_7)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar10;
  undefined4 extraout_r1_07;
  uint uVar11;
  uint extraout_r1_08;
  uint extraout_r1_09;
  undefined4 uVar12;
  undefined4 extraout_r1_10;
  uint extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  uint extraout_r1_14;
  undefined4 extraout_r1_15;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  int iVar24;
  int iVar25;
  int iStack_d0;
  undefined4 uStack_c4;
  uint uStack_bc;
  undefined4 uStack_b8;
  uint *puStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  uint *puStack_88;
  uint uStack_84;
  undefined8 uStack_80;
  uint *puStack_78;
  uint uStack_74;
  int *piStack_70;
  uint uStack_6c;
  undefined8 uStack_68;
  uint uStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  uint *puStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  
  uStack_a0._0_4_ = 0;
  uStack_a0._4_4_ = 3;
  if (param_4 != -1) {
    uVar15 = func_0x0c14d2cc();
    return uVar15;
  }
  uVar15 = uninstall_app_cb(param_1,&puStack_78);
  iVar7 = (int)((ulonglong)uVar15 >> 0x20);
  if (iVar7 == 6) {
    return uVar15;
  }
  iVar24 = 0;
  uVar16 = func_0x0c14ec14(param_1,iVar7,param_3,0xffffffff,0x82);
  iVar8 = (int)((ulonglong)uVar16 >> 0x20);
  uVar3 = (undefined4)uVar16;
  if (iVar8 != 6) {
    uVar16 = func_0x0c16aa6c(param_1,iVar8,uVar3,iVar8);
    iVar25 = (int)uVar16;
    if (iVar25 == 0) {
      uVar16 = func_0x0c152eb4(param_1,(int)((ulonglong)uVar16 >> 0x20),*param_6,param_6[1],0);
      iVar10 = (int)((ulonglong)uVar16 >> 0x20);
      uVar9 = (undefined4)uVar16;
      if (iVar10 == 6) {
        uVar19 = 0x300000000;
        uVar18 = 0x300000000;
        iVar25 = iVar24;
        uStack_98 = CONCAT44(uStack_98._4_4_,(undefined4)uStack_98);
      }
      else {
        uVar18 = func_0x0c14ec14(param_1,iVar10,uVar9,iVar10,0x6c);
        if (((int)((ulonglong)uVar18 >> 0x20) == 6) ||
           (uStack_a0 = func_0x0c14dd98(param_1), (int)((ulonglong)uStack_a0 >> 0x20) == 6)) {
          uVar19 = 0x300000000;
        }
        else {
          uVar19 = func_0x0c14dd98(param_1);
          iVar24 = (int)((ulonglong)uVar19 >> 0x20);
          uVar4 = (undefined4)uVar19;
          uStack_98 = CONCAT44(uStack_98._4_4_,(undefined4)uStack_98);
          if (iVar24 != 6) {
            iVar25 = 7;
            puVar23 = (undefined8 *)0x0;
            iVar5 = func_0x0c156694(param_1,iVar24,uVar4,iVar24,0);
            if (-1 < iVar5) {
              uVar11 = param_7 - 2;
              uVar1 = (uint)(uVar11 == 0);
              iStack_d0 = 0;
              uStack_bc = 0;
              do {
                uVar17 = func_0x0c441f5c(param_1,uVar11,uVar9,iVar10,uVar18,&iStack_a4,puVar23,
                                         iVar25);
                iVar5 = (int)((ulonglong)uVar17 >> 0x20);
                uStack_98 = uVar17;
                if (iVar5 == 6) goto LAB_0c178318;
                if (iStack_a4 != 0) {
                  uVar17 = output_device_key(param_1,iVar5,uVar4,iVar24,0xffffffff);
                  uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  if ((int)uVar17 < 0) goto LAB_0c178318;
                  if ((int)uVar17 == 0) goto LAB_0c178360;
                  uVar17 = uStack_a0;
                  if (param_7 == 2) {
                    uVar17 = func_0x0c16f254(param_1,uVar9,(undefined4)uStack_a0,uStack_a0._4_4_);
                    iVar24 = (int)((ulonglong)uVar17 >> 0x20);
                    if (iVar24 == 6) goto LAB_0c178318;
                    func_0x0c14c0d0(param_1,iVar24,(undefined4)uStack_a0,uStack_a0._4_4_);
                  }
                  uStack_a0 = uVar17;
                  uVar17 = func_0x0c15e46c(param_1,3,(&puStack_78)[uVar1 * 2],
                                           (&uStack_74)[uVar1 * 2],0,3,1,&uStack_a0);
                  iVar24 = (int)((ulonglong)uVar17 >> 0x20);
                  func_0x0c14c0d0(param_1,iVar24,(int)uVar17,iVar24);
                  uVar9 = extraout_r1_15;
                  if (iVar24 != 6) goto LAB_0c178360;
                  goto LAB_0c178318;
                }
                puVar23 = &uStack_98;
                uVar17 = func_0x0c15e46c(param_1,iVar5,uVar3,iVar8,param_3,0xffffffff,1);
                iVar5 = (int)((ulonglong)uVar17 >> 0x20);
                uVar6 = (undefined4)uVar17;
                func_0x0c14c0d0(param_1,iVar5,(undefined4)uStack_98,uStack_98._4_4_);
                uVar11 = extraout_r1_08;
                if (iVar5 == 6) break;
                uStack_60 = uStack_bc;
                iStack_5c = iStack_d0;
                puStack_50 = (&puStack_78)[uVar1 * 2];
                uStack_4c = (&uStack_74)[uVar1 * 2];
                uStack_68 = 0x100000000;
                puVar22 = &uStack_68;
                uStack_48 = uVar19;
                uStack_58 = uStack_a0;
                uVar20 = func_0x0c150154(param_1,&UNK_0c1f80d9,1,param_7,5,&uStack_68);
                uVar13 = (uint)((ulonglong)uVar20 >> 0x20);
                uVar11 = uVar13;
                if (uVar13 == 6) {
LAB_0c178530:
                  func_0x0c14c0d0(param_1,uVar11,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
                  uVar11 = extraout_r1_09;
                  break;
                }
                if (param_7 == 1) {
                  uVar21 = func_0x0c150154(param_1,&UNK_0c1f80d9,1,5,5,&uStack_68);
                  uVar11 = (uint)((ulonglong)uVar21 >> 0x20);
                  uVar2 = CONCAT44(uVar11,(int)uVar20);
                  if (uVar11 == 6) goto LAB_0c178530;
                }
                else if (param_7 == 2) {
                  iVar25 = 7;
                  puVar23 = (undefined8 *)0x3;
                  uVar17 = func_0x0c156694(param_1,uVar13,(undefined4)uStack_a0,uStack_a0._4_4_,
                                           uStack_bc,puVar22,0);
                  uVar11 = (uint)((ulonglong)uVar17 >> 0x20);
                  if ((int)uVar17 < 0) break;
                  if (0xfffffff4 < uStack_74) {
                    uVar11 = *puStack_78 + 1;
                    *puStack_78 = uVar11;
                  }
                  uVar13 = uStack_74;
                  uVar2 = CONCAT44(uVar11,puStack_78);
                  uVar21 = uVar20;
                }
                else {
                  uVar2 = uVar20;
                  uVar21 = CONCAT44(uStack_6c,piStack_70);
                  if (0xfffffff4 < uStack_6c) {
                    *piStack_70 = *piStack_70 + 1;
                    uVar21 = CONCAT44(uStack_6c,piStack_70);
                  }
                }
                uVar17 = uVar21;
                puStack_b4 = (uint *)uVar2;
                uVar20 = output_device_key(param_1,(int)((ulonglong)uVar2 >> 0x20),uVar4,iVar24,1);
                uVar12 = (undefined4)((ulonglong)uVar20 >> 0x20);
                if ((int)uVar20 < 0) {
                  func_0x0c14c0d0(param_1,uVar12,uVar6,iVar5);
                  func_0x0c14c0d0(param_1,extraout_r1_10,puStack_b4,uVar13);
                  uVar11 = extraout_r1_11;
                  goto LAB_0c178530;
                }
                puStack_88 = puStack_b4;
                uStack_84 = uVar13;
                uStack_80 = uVar17;
                uVar20 = func_0x0c15e51e(param_1,uVar12,uVar6,iVar5,0x81,2,&puStack_88);
                iVar5 = (int)((ulonglong)uVar20 >> 0x20);
                func_0x0c14c0d0(param_1,iVar5,puStack_b4,uVar13);
                func_0x0c14c0d0(param_1,extraout_r1_12,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20))
                ;
                func_0x0c14c0d0(param_1,extraout_r1_13,(int)uVar20,iVar5);
                bVar14 = 0xfffffffe < uStack_bc;
                uStack_bc = uStack_bc + 1;
                iStack_d0 = iStack_d0 + (uint)bVar14;
                uVar11 = extraout_r1_14;
              } while (iVar5 != 6);
              func_0x0c1530bc(param_1,uVar11,uVar9,iVar10,1);
            }
          }
        }
      }
      goto LAB_0c178318;
    }
  }
  uVar19 = 0x300000000;
  uVar16 = 0x300000000;
  uVar18 = 0x300000000;
  iVar25 = iVar24;
  uStack_98 = CONCAT44(uStack_98._4_4_,(undefined4)uStack_98);
LAB_0c178318:
  uStack_90 = func_0x0c4751f4(*(undefined4 *)(param_1 + 0x18));
  uVar17 = func_0x0c15e46c(param_1,(int)((ulonglong)uStack_90 >> 0x20),piStack_70,uStack_6c,0,3,1,
                           &uStack_90,iVar25);
  iVar24 = (int)((ulonglong)uVar17 >> 0x20);
  func_0x0c14c0d0(param_1,iVar24,(undefined4)uStack_90,uStack_90._4_4_);
  if (iVar24 == 6) {
    func_0x0c14c0d0(param_1,extraout_r1,(int)uVar15,iVar7);
    uVar15 = 0x600000000;
    uVar9 = extraout_r1_00;
  }
  else {
    func_0x0c14c0d0(param_1,extraout_r1,(int)uVar17,iVar24);
    uVar9 = extraout_r1_07;
  }
LAB_0c178360:
  uStack_ac = (undefined4)((ulonglong)uVar16 >> 0x20);
  uStack_b0 = (undefined4)uVar16;
  uStack_b8 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uStack_c4 = (undefined4)uVar18;
  func_0x0c14c0d0(param_1,uVar9,uVar3,iVar8);
  func_0x0c14c0d0(param_1,extraout_r1_01,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_02,(undefined4)uStack_a0,uStack_a0._4_4_);
  func_0x0c14c0d0(param_1,extraout_r1_03,uStack_c4,uStack_b8);
  func_0x0c14c0d0(param_1,extraout_r1_04,uStack_b0,uStack_ac);
  func_0x0c14c0d0(param_1,extraout_r1_05,puStack_78,uStack_74);
  func_0x0c14c0d0(param_1,extraout_r1_06,piStack_70,uStack_6c);
  return uVar15;
}


