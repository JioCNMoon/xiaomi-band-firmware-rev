// set_restore_request_2 @ 0xc6f31f4  (thumb)

int set_restore_request_2(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  char cVar20;
  undefined4 uVar21;
  char *pcVar22;
  undefined1 *puVar23;
  undefined4 *puVar24;
  undefined1 uVar25;
  undefined4 uVar26;
  int iVar27;
  ushort uVar28;
  undefined4 uVar29;
  undefined4 in_stack_ffffff0c;
  undefined4 in_stack_ffffff10;
  undefined1 uVar30;
  undefined4 in_stack_ffffff14;
  undefined4 in_stack_ffffff18;
  undefined1 uVar31;
  undefined4 in_stack_ffffff1c;
  undefined1 uVar32;
  undefined4 in_stack_ffffff20;
  undefined1 uVar33;
  undefined4 in_stack_ffffff28;
  undefined1 uVar34;
  undefined4 in_stack_ffffff2c;
  undefined1 uVar35;
  undefined4 in_stack_ffffff30;
  undefined1 uVar36;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_68;
  char cStack_64;
  uint uStack_60;
  
  uVar12 = (undefined1)((uint)in_stack_ffffff14 >> 0x18);
  uVar34 = (undefined1)((uint)in_stack_ffffff28 >> 0x18);
  uVar36 = (undefined1)((uint)in_stack_ffffff30 >> 0x18);
  uVar35 = (undefined1)((uint)in_stack_ffffff2c >> 0x18);
  uVar33 = (undefined1)((uint)in_stack_ffffff20 >> 0x18);
  uVar31 = (undefined1)((uint)in_stack_ffffff18 >> 0x18);
  uVar32 = (undefined1)((uint)in_stack_ffffff1c >> 0x18);
  uVar25 = (undefined1)((uint)in_stack_ffffff0c >> 0x18);
  uVar30 = (undefined1)((uint)in_stack_ffffff10 >> 0x18);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76fbc,0x2cc0608c,0x2cdd4a1c);
    return 0;
  }
  iVar6 = FUN_0c6ff37c();
  if (param_3 == 0) {
    iVar13 = FUN_0c700164(param_2);
    FUN_0c6ff37c(param_1);
    FUN_0c700180(iVar13,*(byte *)(iRam20109ae8 + 0x26) + 2);
    func_0x0c596f60(iVar13,0,0);
    func_0x0c597288(iVar13,0,0);
    func_0x0c5975c0(iVar13,0,0);
    func_0x0c595bc8(iVar13,0,0);
    func_0x0c596568(iVar13,0,0);
    func_0x0c595d88(iVar13,0,0);
    func_0x0c5964c0(iVar13,0x140);
    if (*(char *)(iRam20109ae8 + 0x26) == '\0') {
      uVar8 = func_0x0c597170(iVar13);
      uVar7 = iVar6 - 2U & 0xffff;
      if (uVar7 < 100) {
        if (0x13 < uVar7) {
          uVar7 = 0x14;
        }
        uVar21 = FUN_0ca41990(0x2cc76f5c,0x2cc76f40);
        func_0x0c5973b8(uVar8,uVar21,uVar7);
      }
      else {
        uVar21 = FUN_0ca41974(0x2cc76f28);
        func_0x0c595c20(uVar8,uVar21);
      }
      FUN_0c909364(uVar8,0x20119f5c,0xff,0);
      uStack_68 = CONCAT13(uStack_68._3_1_,0x990000);
      uStack_68 = CONCAT22(uStack_68._2_2_,0x9999);
      func_0x0c5966a0(uVar8,uStack_68,0);
      func_0x0c595b38(uVar8,2,0);
      func_0x0c596568(uVar8,4,0);
      func_0x0c595d88(uVar8,8,0);
      func_0x0c5964c0(uVar8,0x140);
    }
    else {
      uVar8 = func_0x0c597170(iVar13);
      func_0x0c595c20(uVar8,0x2cc760fc);
      func_0x0c5964b8(uVar8,0x10);
      uVar21 = FUN_0c89bdac(uVar8,0);
      FUN_0c89bdd0(uVar21,0x2cc45054);
      func_0x0c597288(uVar21,0,0);
      func_0x0c5975c0(uVar21,0,0);
      func_0x0c595bc8(uVar21,0,0);
      func_0x0c596568(uVar21,0,0);
      func_0x0c595d88(uVar21,0,0);
      uVar26 = FUN_0c909348(0x2011a178);
      FUN_0c89c2a4(uVar21,uVar26);
      uStack_b0 = param_3;
      uStack_ac = param_3;
      iVar6 = func_0x0c596100(uVar21,0,0x5b);
      uStack_68 = iVar6;
      uVar26 = FUN_0c909348(0x2011a178);
      func_0x0c596f78(&uStack_b0,0x2cc45054,uVar26,iVar6,0,0x1fffffff,0);
      func_0x0c596248(uVar21,uStack_b0 - 0x32,uStack_ac + 5);
      uVar26 = func_0x0c597210(uVar21,0);
      func_0x0c596810(uVar26,8);
      uVar26 = func_0x0c597170(uVar8);
      func_0x0c596248(uVar26,0x50,0x40);
      func_0x0c595c20(uVar26,0x2cc760fc);
      uStack_b8 = FUN_0ca4fa14(0);
      iVar6 = FUN_0ca52f6c(&uStack_b8);
      uVar29 = func_0x0c597170(uVar26);
      func_0x0c5964c0(uVar29,0x50);
      func_0x0c596ca0(uVar29,1);
      uVar9 = FUN_0c909348(0x2011a0a0);
      func_0x0c595d58(uVar29,uVar9,0);
      func_0x0c595b38(uVar29,1,0);
      func_0x0c597290(uVar29,2,0,0);
      func_0x0c596e18(&uStack_a8,0,0x40);
      FUN_0ca46938(&uStack_a8,0x40,0x2cc62718,*(int *)(iVar6 + 0x10) + 1,
                   *(undefined4 *)(iVar6 + 0xc));
      func_0x0c595c20(uVar29,&uStack_a8);
      func_0x0c596708(uVar29,0xb2,0);
      uVar9 = func_0x0c597170(uVar26);
      func_0x0c5964c0(uVar9,0x50);
      func_0x0c596ca0(uVar9,1);
      uVar10 = FUN_0c909348(0x2011a0a0);
      func_0x0c595d58(uVar9,uVar10,0);
      func_0x0c595b38(uVar9,1,0);
      func_0x0c596ac8(uVar9,uVar29,0xd,0,0xfffffffc);
      func_0x0c596e18(&uStack_68,0,0x40);
      uVar29 = FUN_0ca41974(*(undefined4 *)(*(int *)(iVar6 + 0x18) * 4 + 0x2cdc3fec));
      FUN_0ca46938(&uStack_68,0x40,0x2cbe8de4,uVar29);
      func_0x0c595c20(uVar9,&uStack_68);
      func_0x0c596708(uVar9,0xb2,0);
      func_0x0c597290(uVar21,7,0x1e,0);
      func_0x0c596ac8(uVar26,uVar21,0x14,10,0);
      func_0x0c5974f0(uVar8);
      func_0x0c596248(uVar8,uStack_b0 + 0x32,0x5a);
      func_0x0c597290(uVar8,2,0,10);
    }
LAB_0c6f33e8:
    if (iVar13 == 0) {
      return 0;
    }
    goto LAB_0c6f33ee;
  }
  if (iVar6 - 1U == param_3) {
    iVar13 = FUN_0c700164(param_2);
    uVar8 = notify_enable_app__2(param_1,iVar6 - 1U,param_4);
    FUN_0c700180(iVar13,uVar8);
    func_0x0c596f60(iVar13,0);
    func_0x0c597288(iVar13,0);
    func_0x0c5975c0(iVar13,0);
    func_0x0c595bc8(iVar13,0);
    func_0x0c596568(iVar13,0);
    func_0x0c595d88(iVar13,0);
    func_0x0c5964c0(iVar13,0x140);
    uVar8 = FUN_0ca41974(0x2cc767cc);
    uVar8 = FUN_0c6f81e0(iVar13,uVar8);
    func_0x0c595e50(uVar8,0xc6f17c1,7,0);
    FUN_0c7001fc(uVar8,0x46,0);
    func_0x0c5975c0(iVar13,0);
    func_0x0c595bc8(iVar13,0);
    func_0x0c596568(iVar13,0);
    func_0x0c595d88(iVar13,0);
    func_0x0c595d88(iVar13,8,0);
    goto LAB_0c6f33e8;
  }
  if ((iRam20109ae8 == 0) || (iVar6 = *(int *)(iRam20109ae8 + 4), iVar6 == 0)) {
LAB_0c6f3716:
    FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,0x2cdd49dc);
    return 0;
  }
  iVar27 = param_3 - 1;
  (**(code **)(iVar6 + 4))(&uStack_68,iVar6,iVar27);
  iVar6 = uStack_68;
  if ((iRam20109ae8 == 0) ||
     ((iVar13 = *(int *)(iRam20109ae8 + 4), iVar13 == 0 ||
      ((**(code **)(iVar13 + 4))(&uStack_68,iVar13,iVar27), iVar13 = uStack_68, uStack_68 == 0))))
  goto LAB_0c6f3716;
  uVar7 = notify_enable_app__2(param_1,param_3,0);
  if (*(char *)(iVar13 + 0x67) == '\0') {
    if (1 < (uStack_60 & 0xffff)) {
      uVar7 = uVar7 | 0x10000;
    }
    func_0x0c596e18(&uStack_68,0,0x40);
    FUN_0c5f3980(*(undefined4 *)(iVar13 + 0x30),*(undefined4 *)(iVar13 + 0x34),&uStack_68,0x40);
    uVar29 = *(undefined4 *)(iVar13 + 0x18);
    uVar21 = *(undefined4 *)(iVar13 + 0x24);
    uVar26 = *(undefined4 *)(iVar13 + 0x10);
    uVar8 = FUN_0c6fa37c(iVar13);
    iVar13 = FUN_0c6fd754(param_2,0,uVar21,uVar26,uVar8,uVar29,&uStack_68,uStack_60 & 0xffff,uVar7);
    goto LAB_0c6f32e6;
  }
  iVar17 = *(int *)(iVar13 + 0x68);
  if (iVar17 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76f78,0x2cc0608c,0x2cdd49c0);
    return 0;
  }
  bVar2 = uStack_68._3_1_;
  bVar5 = uStack_a8._3_1_;
  bVar3 = uStack_b0._3_1_;
  if (*(char *)(iVar17 + 0x15) != '\x01') {
    if (*(char *)(iVar17 + 0x15) != '\x02') {
      return 0;
    }
    pcVar22 = *(char **)(iVar17 + 8);
    if (pcVar22 == (char *)0x0) {
      return 0;
    }
    cVar20 = *pcVar22;
    if (cVar20 == '\x02') {
      if (pcVar22[0x5c] == '\0') {
        iVar19 = 0x2ccef414;
        iVar17 = iVar19;
        iVar11 = iVar19;
        iVar16 = iVar19;
      }
      else {
        iVar17 = *(int *)(pcVar22 + 0x60);
        iVar19 = 0x2ccef414;
        if (iVar17 == 0) {
          iVar17 = 0x2ccef414;
        }
        if ((pcVar22[0x7c] != '\0') && (iVar19 = *(int *)(pcVar22 + 0x80), iVar19 == 0)) {
          iVar19 = 0x2ccef414;
        }
        if (pcVar22[0x6c] == '\0') {
          iVar11 = 0x2ccef414;
        }
        else {
          iVar11 = *(int *)(pcVar22 + 0x70);
          if (iVar11 == 0) {
            iVar11 = 0x2ccef414;
          }
        }
        if (pcVar22[0x8c] == '\0') {
          iVar16 = 0x2ccef414;
        }
        else {
          iVar16 = *(int *)(pcVar22 + 0x90);
          if (*(int *)(pcVar22 + 0x90) == 0) {
            iVar16 = 0x2ccef414;
          }
        }
      }
      if (pcVar22[0x24] == '\0') {
        uVar8 = 0x2ccef414;
      }
      else {
        uVar8 = *(undefined4 *)(pcVar22 + 0x28);
      }
      if (pcVar22[0x34] == '\0') {
        uVar21 = 0x2ccef414;
      }
      else {
        uVar21 = *(undefined4 *)(pcVar22 + 0x38);
      }
      iVar13 = FUN_0c6fc2ec(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),
                            *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(pcVar22 + 8),uVar8,uVar21,
                            iVar17,iVar19,iVar11,iVar16);
    }
    else if (cVar20 == '\x03') {
      uStack_b0 = uStack_b0 & 0xff000000;
      if (pcVar22[0xc] != '\0') {
        uStack_b0._0_3_ = CONCAT12(pcVar22[0xe],CONCAT11(pcVar22[0xf],pcVar22[0x10]));
        uStack_b0 = CONCAT13(bVar3,(undefined3)uStack_b0);
      }
      if (pcVar22[0x44] == '\0') {
        iVar17 = 0x2ccef414;
      }
      else {
        iVar17 = *(int *)(pcVar22 + 0x48);
        if (iVar17 == 0) {
          iVar17 = 0x2ccef414;
        }
      }
      iVar11 = *(int *)(pcVar22 + 0x28);
      iVar16 = 0x2ccef414;
      if (iVar11 == 0) {
        iVar11 = 0x2ccef414;
      }
      if ((pcVar22[0x5c] != '\0') && (iVar16 = *(int *)(pcVar22 + 0x60), iVar16 == 0)) {
        iVar16 = 0x2ccef414;
      }
      uStack_a8 = CONCAT13(uStack_a8._3_1_,0x3d2e20);
      if (pcVar22[0x54] != '\0') {
        uStack_a8._0_3_ = CONCAT12(pcVar22[0x56],CONCAT11(pcVar22[0x57],pcVar22[0x58]));
      }
      uStack_68 = CONCAT13(uStack_68._3_1_,0xffb514);
      if ((pcVar22[0x44] != '\0') && (pcVar22[0x4c] != '\0')) {
        uStack_68._0_3_ = CONCAT12(pcVar22[0x4e],CONCAT11(pcVar22[0x4f],pcVar22[0x50]));
      }
      iVar19 = *(int *)(pcVar22 + 8);
      if (iVar19 == 0) {
        iVar19 = 0x2ccef414;
      }
      iVar13 = FUN_0c6fc704(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),iVar19,iVar17,iVar11,iVar16
                            ,CONCAT13(uVar12,(int3)uStack_b0),CONCAT13(uVar31,(int3)uStack_a8),
                            CONCAT13(uVar32,(int3)uStack_68));
    }
    else if (cVar20 == '\x01') {
      if ((pcVar22[0x5c] == '\0') || (iVar17 = *(int *)(pcVar22 + 0x60), iVar17 == 0)) {
        iVar17 = *(int *)(pcVar22 + 0x28);
        pcVar18 = pcVar22 + 0x28;
      }
      else {
        pcVar18 = pcVar22 + 0x60;
      }
      uStack_68 = (uint)uStack_68._3_1_ << 0x18;
      if (pcVar18[4] != '\0') {
        uStack_68._0_3_ = CONCAT12(pcVar18[6],CONCAT11(pcVar18[7],pcVar18[8]));
        uStack_68 = CONCAT13(bVar2,(undefined3)uStack_68);
      }
      if (pcVar22[0x14] == '\0') {
        uVar8 = 0x2ccef414;
      }
      else {
        uVar8 = *(undefined4 *)(pcVar22 + 0x18);
      }
      if (pcVar22[0x34] == '\0') {
        uVar21 = 0x2ccef414;
      }
      else {
        uVar21 = *(undefined4 *)(pcVar22 + 0x38);
      }
      if (pcVar22[0xb4] == '\0') {
        cVar20 = '\0';
      }
      else {
        cVar20 = pcVar22[0xb6];
      }
      iVar13 = FUN_0c6fb850(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),
                            *(undefined4 *)(pcVar22 + 8),uVar8,iVar17,uVar21,cVar20,pcVar22[0xb4],
                            CONCAT13(uVar32,(int3)uStack_68));
    }
    else {
      if (pcVar22[0x24] == '\0') {
        uVar8 = 0x2ccef414;
      }
      else {
        uVar8 = *(undefined4 *)(pcVar22 + 0x28);
      }
      if (cStack_64 == '\a') {
        if (pcVar22[0x5c] == '\0') {
          iVar11 = 0x2ccef414;
          iVar17 = iVar11;
        }
        else {
          if (pcVar22[0x7c] == '\0') {
            iVar11 = 0x2ccef414;
          }
          else {
            iVar11 = *(int *)(pcVar22 + 0x80);
            if (iVar11 == 0) {
              iVar11 = 0x2ccef414;
            }
          }
          iVar17 = *(int *)(pcVar22 + 0x60);
          if (*(int *)(pcVar22 + 0x60) == 0) {
            iVar17 = 0x2ccef414;
          }
        }
        iVar13 = FUN_0c6fcde8(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),
                              *(undefined4 *)(pcVar22 + 8),uVar8,iVar11,iVar17);
      }
      else {
        FUN_0c5f3980(*(undefined4 *)(iVar13 + 0x30),*(undefined4 *)(iVar13 + 0x34),&uStack_68,0x40);
        iVar13 = FUN_0c6fcba4(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),
                              *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(pcVar22 + 8),uVar8,
                              &uStack_68);
      }
    }
    goto LAB_0c6f32e6;
  }
  puVar23 = *(undefined1 **)(iVar17 + 4);
  if (puVar23 == (undefined1 *)0x0) {
    return 0;
  }
  puVar15 = *(undefined4 **)(puVar23 + 4);
  bVar2 = uStack_b8._3_1_;
  switch(*puVar23) {
  case 1:
    if (puVar15 == (undefined4 *)0x0) {
LAB_0c6f3e52:
      uVar8 = 0x2cc76f94;
LAB_0c6f3e3e:
      FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd49c0,uVar8);
      return 0;
    }
    puVar24 = *(undefined4 **)(puVar23 + 8);
    if (puVar24 == (undefined4 *)0x0) {
LAB_0c6f3e3c:
      uVar8 = 0x2cc76fa8;
      goto LAB_0c6f3e3e;
    }
    uStack_68 = CONCAT13(uStack_68._3_1_,0xffffff);
    uStack_b0 = CONCAT13(uStack_b0._3_1_,0xbb0000);
    uStack_b0 = CONCAT22(uStack_b0._2_2_,0xbbbb);
    uStack_a8 = CONCAT13(uStack_a8._3_1_,0xfa4238);
    if (*(char *)(puVar15 + 1) == '\0') goto LAB_0c6f3e96;
LAB_0c6f3b6a:
    uVar4 = uStack_a8;
    uVar12 = *(undefined1 *)((int)puVar15 + 5);
    uStack_a8._0_2_ = CONCAT11(*(undefined1 *)((int)puVar15 + 7),*(undefined1 *)(puVar15 + 2));
    uStack_a8._3_1_ = SUB41(uVar4,3);
    uStack_a8._0_3_ = CONCAT12(*(undefined1 *)((int)puVar15 + 6),(undefined2)uStack_a8);
    goto LAB_0c6f3b80;
  case 2:
    if (puVar15 == (undefined4 *)0x0) goto LAB_0c6f3e52;
    puVar24 = *(undefined4 **)(puVar23 + 8);
    if (puVar24 == (undefined4 *)0x0) goto LAB_0c6f3e3c;
    uStack_a8 = CONCAT13(uStack_a8._3_1_,0xffffff);
    uStack_68 = CONCAT13(uStack_68._3_1_,0xffffff);
    uStack_b0 = CONCAT13(uStack_b0._3_1_,0x1f1f1f);
    if (*(char *)(puVar15 + 1) == '\0') {
      uVar12 = 0xff;
    }
    else {
      uVar12 = *(undefined1 *)((int)puVar15 + 5);
      uStack_a8._0_2_ = CONCAT11(*(undefined1 *)((int)puVar15 + 7),*(undefined1 *)(puVar15 + 2));
      uStack_a8._0_3_ = CONCAT12(*(undefined1 *)((int)puVar15 + 6),(undefined2)uStack_a8);
    }
    if (*(char *)(puVar24 + 1) == '\0') {
      uVar32 = 0x99;
    }
    else {
      uVar32 = *(undefined1 *)((int)puVar24 + 5);
      uStack_68._0_2_ = CONCAT11(*(undefined1 *)((int)puVar24 + 7),*(undefined1 *)(puVar24 + 2));
      uStack_68._0_3_ = CONCAT12(*(undefined1 *)((int)puVar24 + 6),(undefined2)uStack_68);
    }
    iVar13 = FUN_0c6fa604(param_2,uVar7,*(undefined4 *)(iVar13 + 0x20),*puVar15,*puVar24,
                          CONCAT13(uVar25,0x1f1f1f),CONCAT13(uVar30,(int3)uStack_a8),uVar12,
                          CONCAT13(uVar31,(int3)uStack_68),uVar32);
    break;
  case 3:
    if (puVar15 == (undefined4 *)0x0) goto LAB_0c6f3e52;
    puVar24 = *(undefined4 **)(puVar23 + 8);
    if (puVar24 == (undefined4 *)0x0) goto LAB_0c6f3e3c;
    uStack_b8._0_4_ = CONCAT13(uStack_b8._3_1_,0x212121);
    uStack_b0 = CONCAT13(uStack_b0._3_1_,0x4d4d4d);
    uStack_68 = CONCAT13(uStack_68._3_1_,0x277af7);
    if (*(char *)(puVar15 + 1) != '\0') {
      uStack_b8._0_3_ =
           CONCAT12(*(undefined1 *)((int)puVar15 + 6),
                    CONCAT11(*(undefined1 *)((int)puVar15 + 7),*(undefined1 *)(puVar15 + 2)));
    }
    if (*(char *)(puVar24 + 1) != '\0') {
      uStack_b0._0_3_ =
           CONCAT12(*(undefined1 *)((int)puVar24 + 6),
                    CONCAT11(*(undefined1 *)((int)puVar24 + 7),*(undefined1 *)(puVar24 + 2)));
    }
    puVar14 = *(undefined4 **)(puVar23 + 0xc);
    cVar20 = puVar23[0x10];
    cVar1 = puVar23[0x13];
    if (puVar14 == (undefined4 *)0x0) {
      if ((cVar20 != '\0') && (cVar1 != '\0')) {
        uVar28 = 0x4d4d;
        uVar25 = 0x4d;
        goto LAB_0c6f3a0c;
      }
      uVar28 = 0x4d4d;
      uVar25 = 0x4d;
      uVar8 = 0x2ccef414;
    }
    else {
      if (*(char *)(puVar14 + 1) == '\0') {
        uVar28 = 0x4d4d;
        uVar25 = 0x4d;
      }
      else {
        uVar25 = *(undefined1 *)((int)puVar14 + 6);
        uVar28 = (ushort)((*(ushort *)((int)puVar14 + 7) & 0xff) << 8) |
                 *(ushort *)((int)puVar14 + 7) >> 8;
        uStack_68._0_3_ =
             CONCAT12(uVar25,CONCAT11(*(undefined1 *)((int)puVar14 + 7),*(undefined1 *)(puVar14 + 2)
                                     ));
      }
      if ((cVar20 != '\0') && (cVar1 != '\0')) {
LAB_0c6f3a0c:
        uStack_68._0_3_ =
             CONCAT12(puVar23[0x15],
                      (ushort)((*(ushort *)(puVar23 + 0x16) & 0xff) << 8) |
                      *(ushort *)(puVar23 + 0x16) >> 8);
        if (puVar14 == (undefined4 *)0x0) {
          uVar8 = 0x2ccef414;
          goto LAB_0c6f3a26;
        }
      }
      uVar8 = *puVar14;
    }
LAB_0c6f3a26:
    uStack_a8._0_3_ = CONCAT12(uVar25,uVar28);
    iVar13 = FUN_0c6fa688(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),*puVar15,*puVar24,uVar8,
                          cVar20,puVar23[0x12],puVar23[0x11],CONCAT13(uVar32,0xffffff),
                          CONCAT13(uVar33,(int3)(int)uStack_b8),(short)uStack_b0,
                          CONCAT13(uVar34,CONCAT12(uVar25,uVar28)),cVar1,
                          CONCAT13(uVar36,(int3)uStack_68));
    break;
  case 4:
    if (puVar15 == (undefined4 *)0x0) goto LAB_0c6f3e52;
    puVar24 = *(undefined4 **)(puVar23 + 8);
    if (puVar24 == (undefined4 *)0x0) goto LAB_0c6f3e3c;
    uStack_b8._0_4_ = (uint)uStack_b8._3_1_ << 0x18;
    uStack_b0 = (uint)uStack_b0._3_1_ << 0x18;
    uStack_a8 = (uint)uStack_a8._3_1_ << 0x18;
    uStack_68 = CONCAT13(uStack_68._3_1_,0xffb514);
    if (*(char *)(puVar15 + 1) != '\0') {
      uStack_b8._0_3_ =
           CONCAT12(*(undefined1 *)((int)puVar15 + 6),
                    CONCAT11(*(undefined1 *)((int)puVar15 + 7),*(undefined1 *)(puVar15 + 2)));
      uStack_b8._0_4_ = CONCAT13(bVar2,(undefined3)uStack_b8);
    }
    if (*(char *)(puVar24 + 1) != '\0') {
      uStack_b0._0_3_ =
           CONCAT12(*(undefined1 *)((int)puVar24 + 6),
                    CONCAT11(*(undefined1 *)((int)puVar24 + 7),*(undefined1 *)(puVar24 + 2)));
      uStack_b0 = CONCAT13(bVar3,(undefined3)uStack_b0);
    }
    puVar14 = *(undefined4 **)(puVar23 + 0xc);
    if (puVar14 == (undefined4 *)0x0) {
      uVar8 = 0x2ccef414;
    }
    else {
      if (*(char *)(puVar14 + 1) != '\0') {
        uStack_a8._0_3_ =
             CONCAT12(*(undefined1 *)((int)puVar14 + 6),
                      CONCAT11(*(undefined1 *)((int)puVar14 + 7),*(undefined1 *)(puVar14 + 2)));
        uStack_a8 = CONCAT13(bVar5,(undefined3)uStack_a8);
      }
      uVar8 = *puVar14;
    }
    iVar13 = FUN_0c6faf30(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),*puVar15,*puVar24,uVar8,
                          puVar23[0x12],puVar23[0x11],CONCAT13(uVar31,0xffffff),
                          CONCAT13(uVar32,(int3)(int)uStack_b8),CONCAT13(uVar33,(int3)uStack_b0),
                          (short)uStack_a8,puVar23[0x13],CONCAT13(uVar35,0xffb514),cStack_64);
    break;
  default:
    if (puVar15 == (undefined4 *)0x0) {
      return 0;
    }
    puVar24 = *(undefined4 **)(puVar23 + 8);
    if (puVar24 == (undefined4 *)0x0) {
      return 0;
    }
    uStack_a8 = uStack_a8 & 0xff000000;
    uStack_b0 = CONCAT13(uStack_b0._3_1_,0xffffff);
    uStack_68 = CONCAT13(uStack_68._3_1_,0x666666);
    if (*(char *)(puVar15 + 1) != '\0') goto LAB_0c6f3b6a;
LAB_0c6f3e96:
    uVar12 = 0xff;
LAB_0c6f3b80:
    iVar17 = uStack_68;
    if (*(char *)(puVar24 + 1) == '\0') {
      uVar32 = 0xff;
    }
    else {
      uVar32 = *(undefined1 *)((int)puVar24 + 5);
      uStack_68._0_2_ = CONCAT11(*(undefined1 *)((int)puVar24 + 7),*(undefined1 *)(puVar24 + 2));
      uStack_68._3_1_ = SUB41(iVar17,3);
      uStack_68._0_3_ = CONCAT12(*(undefined1 *)((int)puVar24 + 6),(undefined2)uStack_68);
    }
    iVar13 = FUN_0c6fa444(param_2,uVar7,*(undefined4 *)(iVar13 + 0x20),*puVar15,*puVar24,
                          CONCAT13(uVar25,(int3)uStack_b0),CONCAT13(uVar30,(int3)uStack_a8),uVar12,
                          CONCAT13(uVar31,(int3)uStack_68),uVar32);
  }
LAB_0c6f32e6:
  if (iVar13 == 0) {
    return 0;
  }
  func_0x0c595e50(iVar13,0xc6f21c1,7,iVar27);
  if (iVar6 != 0) {
    func_0x0c5964a8(iVar13,0xc6f1b4d);
    func_0x0c595e50(iVar13,0xc6f1b4d,9,iVar27);
    func_0x0c5964a8(iVar13,0xc6f1879);
    func_0x0c595e50(iVar13,0xc6f1879,0xd,iVar27);
    func_0x0c596078(iVar13,2);
    *(int *)(iVar13 + 0x18) = iVar6;
  }
LAB_0c6f33ee:
  func_0x0c596cf0(iVar13,0x4000);
  return iVar13;
}


