// set_restore_request @ 0xc6f31f5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int set_restore_request(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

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
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  char *pcVar19;
  char cVar20;
  undefined4 uVar21;
  char *pcVar22;
  undefined1 *puVar23;
  int iVar24;
  undefined4 *puVar25;
  undefined1 uVar26;
  undefined4 uVar27;
  int iVar28;
  ushort uVar29;
  undefined4 uVar30;
  int iVar31;
  undefined4 in_stack_ffffff0c;
  undefined4 in_stack_ffffff10;
  undefined1 uVar32;
  undefined4 in_stack_ffffff14;
  undefined4 in_stack_ffffff18;
  undefined1 uVar33;
  undefined4 in_stack_ffffff1c;
  undefined1 uVar34;
  undefined4 in_stack_ffffff20;
  undefined1 uVar35;
  undefined4 in_stack_ffffff28;
  undefined1 uVar36;
  undefined4 in_stack_ffffff2c;
  undefined1 uVar37;
  undefined4 in_stack_ffffff30;
  undefined1 uVar38;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_68;
  char cStack_64;
  uint uStack_60;
  
  uVar12 = (undefined1)((uint)in_stack_ffffff14 >> 0x18);
  uVar36 = (undefined1)((uint)in_stack_ffffff28 >> 0x18);
  uVar38 = (undefined1)((uint)in_stack_ffffff30 >> 0x18);
  uVar37 = (undefined1)((uint)in_stack_ffffff2c >> 0x18);
  uVar35 = (undefined1)((uint)in_stack_ffffff20 >> 0x18);
  uVar33 = (undefined1)((uint)in_stack_ffffff18 >> 0x18);
  uVar34 = (undefined1)((uint)in_stack_ffffff1c >> 0x18);
  uVar26 = (undefined1)((uint)in_stack_ffffff0c >> 0x18);
  uVar32 = (undefined1)((uint)in_stack_ffffff10 >> 0x18);
  if (param_2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6f3860,_DAT_0c6f3854,_DAT_0c6f385c);
    return 0;
  }
  iVar6 = func_0x0c6ff37c();
  piVar14 = _DAT_0c6f34f8;
  if (param_3 == 0) {
    iVar13 = func_0x0c700164(param_2);
    piVar14 = _DAT_0c6f34f8;
    func_0x0c6ff37c(param_1);
    func_0x0c700180(iVar13,*(byte *)(*piVar14 + 0x26) + 2);
    func_0x0c596f60(iVar13,0,0);
    func_0x0c597288(iVar13,0,0);
    func_0x0c5975c0(iVar13,0,0);
    func_0x0c595bc8(iVar13,0,0);
    func_0x0c596568(iVar13,0,0);
    func_0x0c595d88(iVar13,0,0);
    func_0x0c5964c0(iVar13,0x140);
    if (*(char *)(*piVar14 + 0x26) == '\0') {
      uVar8 = func_0x0c597170(iVar13);
      uVar7 = iVar6 - 2U & 0xffff;
      if (uVar7 < 100) {
        if (0x13 < uVar7) {
          uVar7 = 0x14;
        }
        uVar21 = func_0x0ca41990(_DAT_0c6f3868,_DAT_0c6f3864);
        func_0x0c5973b8(uVar8,uVar21,uVar7);
      }
      else {
        uVar21 = func_0x0ca41974(_DAT_0c6f34fc);
        func_0x0c595c20(uVar8,uVar21);
      }
      func_0x0c909364(uVar8,_DAT_0c6f3500,0xff,0);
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
      func_0x0c595c20(uVar8,_DAT_0c6f3834);
      func_0x0c5964b8(uVar8,0x10);
      uVar21 = func_0x0c89bdac(uVar8,0);
      func_0x0c89bdd0(uVar21,_DAT_0c6f3838);
      func_0x0c597288(uVar21,0,0);
      func_0x0c5975c0(uVar21,0,0);
      func_0x0c595bc8(uVar21,0,0);
      func_0x0c596568(uVar21,0,0);
      func_0x0c595d88(uVar21,0,0);
      uVar27 = func_0x0c909348(_DAT_0c6f383c);
      func_0x0c89c2a4(uVar21,uVar27);
      uStack_b0 = param_3;
      uStack_ac = param_3;
      iVar6 = func_0x0c596100(uVar21,0,0x5b);
      uStack_68 = iVar6;
      uVar27 = func_0x0c909348(_DAT_0c6f383c);
      func_0x0c596f78(&uStack_b0,_DAT_0c6f3838,uVar27,iVar6,0,0x1fffffff,0);
      func_0x0c596248(uVar21,uStack_b0 - 0x32,uStack_ac + 5);
      uVar27 = func_0x0c597210(uVar21,0);
      func_0x0c596810(uVar27,8);
      uVar27 = func_0x0c597170(uVar8);
      func_0x0c596248(uVar27,0x50,0x40);
      func_0x0c595c20(uVar27,_DAT_0c6f3834);
      uStack_b8 = func_0x0ca4fa14(0);
      iVar6 = func_0x0ca52f6c(&uStack_b8);
      uVar30 = func_0x0c597170(uVar27);
      func_0x0c5964c0(uVar30,0x50);
      func_0x0c596ca0(uVar30,1);
      uVar9 = func_0x0c909348(_DAT_0c6f3840);
      func_0x0c595d58(uVar30,uVar9,0);
      func_0x0c595b38(uVar30,1,0);
      func_0x0c597290(uVar30,2,0,0);
      func_0x0c596e18(&uStack_a8,0,0x40);
      func_0x0ca46938(&uStack_a8,0x40,_DAT_0c6f3844,*(int *)(iVar6 + 0x10) + 1,
                      *(undefined4 *)(iVar6 + 0xc));
      func_0x0c595c20(uVar30,&uStack_a8);
      func_0x0c596708(uVar30,0xb2,0);
      uVar9 = func_0x0c597170(uVar27);
      func_0x0c5964c0(uVar9,0x50);
      func_0x0c596ca0(uVar9,1);
      uVar10 = func_0x0c909348(_DAT_0c6f3840);
      func_0x0c595d58(uVar9,uVar10,0);
      func_0x0c595b38(uVar9,1,0);
      func_0x0c596ac8(uVar9,uVar30,0xd,0,0xfffffffc);
      func_0x0c596e18(&uStack_68,0,0x40);
      uVar30 = func_0x0ca41974(*(undefined4 *)(_DAT_0c6f3848 + *(int *)(iVar6 + 0x18) * 4));
      func_0x0ca46938(&uStack_68,0x40,_DAT_0c6f384c,uVar30);
      func_0x0c595c20(uVar9,&uStack_68);
      func_0x0c596708(uVar9,0xb2,0);
      func_0x0c597290(uVar21,7,0x1e,0);
      func_0x0c596ac8(uVar27,uVar21,0x14,10,0);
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
    iVar13 = func_0x0c700164(param_2);
    uVar8 = notify_enable_app_(param_1,iVar6 - 1U,param_4);
    func_0x0c700180(iVar13,uVar8);
    func_0x0c596f60(iVar13,0);
    func_0x0c597288(iVar13,0);
    func_0x0c5975c0(iVar13,0);
    func_0x0c595bc8(iVar13,0);
    func_0x0c596568(iVar13,0);
    func_0x0c595d88(iVar13,0);
    func_0x0c5964c0(iVar13,0x140);
    uVar8 = func_0x0ca41974(_DAT_0c6f34f0);
    uVar8 = func_0x0c6f81e0(iVar13,uVar8);
    func_0x0c595e50(uVar8,_DAT_0c6f34f4,7,0);
    func_0x0c7001fc(uVar8,0x46,0);
    func_0x0c5975c0(iVar13,0);
    func_0x0c595bc8(iVar13,0);
    func_0x0c596568(iVar13,0);
    func_0x0c595d88(iVar13,0);
    func_0x0c595d88(iVar13,8,0);
    goto LAB_0c6f33e8;
  }
  if ((*_DAT_0c6f34f8 == 0) || (iVar6 = *(int *)(*_DAT_0c6f34f8 + 4), iVar6 == 0)) {
LAB_0c6f3716:
    func_0x0ca4ef40(3,0,_DAT_0c6f3858,_DAT_0c6f3854,_DAT_0c6f3850);
    return 0;
  }
  iVar28 = param_3 - 1;
  (**(code **)(iVar6 + 4))(&uStack_68,iVar6,iVar28);
  iVar6 = uStack_68;
  if ((*piVar14 == 0) || (iVar13 = *(int *)(*piVar14 + 4), iVar13 == 0)) goto LAB_0c6f3716;
  (**(code **)(iVar13 + 4))(&uStack_68,iVar13,iVar28);
  iVar13 = uStack_68;
  if (uStack_68 == 0) goto LAB_0c6f3716;
  uVar7 = notify_enable_app_(param_1,param_3,0);
  if (*(char *)(iVar13 + 0x67) == '\0') {
    if (1 < (uStack_60 & 0xffff)) {
      uVar7 = uVar7 | 0x10000;
    }
    func_0x0c596e18(&uStack_68,0,0x40);
    func_0x0c5f3980(*(undefined4 *)(iVar13 + 0x30),*(undefined4 *)(iVar13 + 0x34),&uStack_68,0x40);
    uVar30 = *(undefined4 *)(iVar13 + 0x18);
    uVar21 = *(undefined4 *)(iVar13 + 0x24);
    uVar27 = *(undefined4 *)(iVar13 + 0x10);
    uVar8 = func_0x0c6fa37c(iVar13);
    iVar13 = func_0x0c6fd754(param_2,0,uVar21,uVar27,uVar8,uVar30,&uStack_68,uStack_60 & 0xffff,
                             uVar7);
    goto LAB_0c6f32e6;
  }
  iVar18 = *(int *)(iVar13 + 0x68);
  if (iVar18 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c6f3efc,_DAT_0c6f3ef8,_DAT_0c6f3ef4);
    return 0;
  }
  bVar2 = uStack_68._3_1_;
  bVar5 = uStack_a8._3_1_;
  bVar3 = uStack_b0._3_1_;
  if (*(char *)(iVar18 + 0x15) != '\x01') {
    if (*(char *)(iVar18 + 0x15) != '\x02') {
      return 0;
    }
    pcVar22 = *(char **)(iVar18 + 8);
    if (pcVar22 == (char *)0x0) {
      return 0;
    }
    cVar20 = *pcVar22;
    if (cVar20 == '\x02') {
      iVar18 = _DAT_0c6f3ef0;
      iVar11 = _DAT_0c6f3ef0;
      iVar15 = _DAT_0c6f3ef0;
      if (pcVar22[0x5c] == '\0') {
        iVar16 = _DAT_0c6f3ef0;
      }
      else {
        iVar16 = *(int *)(pcVar22 + 0x60);
        if (*(int *)(pcVar22 + 0x60) == 0) {
          iVar16 = _DAT_0c6f3ef0;
        }
        if ((pcVar22[0x7c] != '\0') &&
           (iVar18 = *(int *)(pcVar22 + 0x80), *(int *)(pcVar22 + 0x80) == 0)) {
          iVar18 = _DAT_0c6f3ef0;
        }
        if ((pcVar22[0x6c] != '\0') &&
           (iVar11 = *(int *)(pcVar22 + 0x70), *(int *)(pcVar22 + 0x70) == 0)) {
          iVar11 = _DAT_0c6f3ef0;
        }
        if (pcVar22[0x8c] == '\0') {
        }
        else {
          iVar15 = *(int *)(pcVar22 + 0x90);
          if (*(int *)(pcVar22 + 0x90) == 0) {
            iVar15 = _DAT_0c6f3ef0;
          }
        }
      }
      if (pcVar22[0x24] == '\0') {
        iVar31 = _DAT_0c6f3ef0;
      }
      else {
        iVar31 = *(int *)(pcVar22 + 0x28);
      }
      if (pcVar22[0x34] == '\0') {
        iVar24 = _DAT_0c6f3ef0;
      }
      else {
        iVar24 = *(int *)(pcVar22 + 0x38);
      }
      iVar13 = func_0x0c6fc2ec(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),
                               *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(pcVar22 + 8),iVar31,
                               iVar24,iVar16,iVar18,iVar11,iVar15);
    }
    else if (cVar20 == '\x03') {
      uStack_b0 = uStack_b0 & 0xff000000;
      if (pcVar22[0xc] != '\0') {
        uStack_b0._0_3_ = CONCAT12(pcVar22[0xe],CONCAT11(pcVar22[0xf],pcVar22[0x10]));
        uStack_b0 = CONCAT13(bVar3,(undefined3)uStack_b0);
      }
      if (pcVar22[0x44] == '\0') {
        iVar18 = _DAT_0c6f3ef0;
      }
      else {
        iVar18 = *(int *)(pcVar22 + 0x48);
        if (*(int *)(pcVar22 + 0x48) == 0) {
          iVar18 = _DAT_0c6f3ef0;
        }
      }
      iVar11 = *(int *)(pcVar22 + 0x28);
      if (*(int *)(pcVar22 + 0x28) == 0) {
        iVar11 = _DAT_0c6f3ef0;
      }
      if (pcVar22[0x5c] == '\0') {
        iVar15 = _DAT_0c6f3ef0;
      }
      else {
        iVar15 = *(int *)(pcVar22 + 0x60);
        if (*(int *)(pcVar22 + 0x60) == 0) {
          iVar15 = _DAT_0c6f3ef0;
        }
      }
      uStack_a8 = CONCAT13(uStack_a8._3_1_,0x3d2e20);
      if (pcVar22[0x54] != '\0') {
        uStack_a8._0_3_ = CONCAT12(pcVar22[0x56],CONCAT11(pcVar22[0x57],pcVar22[0x58]));
      }
      uStack_68 = CONCAT13(uStack_68._3_1_,0xffb514);
      if ((pcVar22[0x44] != '\0') && (pcVar22[0x4c] != '\0')) {
        uStack_68._0_3_ = CONCAT12(pcVar22[0x4e],CONCAT11(pcVar22[0x4f],pcVar22[0x50]));
      }
      iVar16 = *(int *)(pcVar22 + 8);
      if (*(int *)(pcVar22 + 8) == 0) {
        iVar16 = _DAT_0c6f3ef0;
      }
      iVar13 = func_0x0c6fc704(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),iVar16,iVar18,iVar11,
                               iVar15,CONCAT13(uVar12,(int3)uStack_b0),
                               CONCAT13(uVar33,(int3)uStack_a8),CONCAT13(uVar34,(int3)uStack_68));
    }
    else if (cVar20 == '\x01') {
      if ((pcVar22[0x5c] == '\0') || (iVar18 = *(int *)(pcVar22 + 0x60), iVar18 == 0)) {
        iVar18 = *(int *)(pcVar22 + 0x28);
        pcVar19 = pcVar22 + 0x28;
      }
      else {
        pcVar19 = pcVar22 + 0x60;
      }
      uStack_68 = (uint)uStack_68._3_1_ << 0x18;
      if (pcVar19[4] != '\0') {
        uStack_68._0_3_ = CONCAT12(pcVar19[6],CONCAT11(pcVar19[7],pcVar19[8]));
        uStack_68 = CONCAT13(bVar2,(undefined3)uStack_68);
      }
      if (pcVar22[0x14] == '\0') {
        iVar11 = _DAT_0c6f3ef0;
      }
      else {
        iVar11 = *(int *)(pcVar22 + 0x18);
      }
      if (pcVar22[0x34] == '\0') {
        iVar15 = _DAT_0c6f3ef0;
      }
      else {
        iVar15 = *(int *)(pcVar22 + 0x38);
      }
      if (pcVar22[0xb4] == '\0') {
        cVar20 = '\0';
      }
      else {
        cVar20 = pcVar22[0xb6];
      }
      iVar13 = func_0x0c6fb850(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),
                               *(undefined4 *)(pcVar22 + 8),iVar11,iVar18,iVar15,cVar20,
                               pcVar22[0xb4],CONCAT13(uVar34,(int3)uStack_68));
    }
    else {
      if (pcVar22[0x24] == '\0') {
        iVar18 = _DAT_0c6f3ef0;
      }
      else {
        iVar18 = *(int *)(pcVar22 + 0x28);
      }
      if (cStack_64 == '\a') {
        iVar11 = _DAT_0c6f3ef0;
        if (pcVar22[0x5c] == '\0') {
          iVar15 = _DAT_0c6f3ef0;
        }
        else {
          if ((pcVar22[0x7c] != '\0') &&
             (iVar11 = *(int *)(pcVar22 + 0x80), *(int *)(pcVar22 + 0x80) == 0)) {
            iVar11 = _DAT_0c6f3ef0;
          }
          iVar15 = *(int *)(pcVar22 + 0x60);
          if (*(int *)(pcVar22 + 0x60) == 0) {
            iVar15 = _DAT_0c6f3ef0;
          }
        }
        iVar13 = func_0x0c6fcde8(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),
                                 *(undefined4 *)(pcVar22 + 8),iVar18,iVar11,iVar15);
      }
      else {
        func_0x0c5f3980(*(undefined4 *)(iVar13 + 0x30),*(undefined4 *)(iVar13 + 0x34),&uStack_68,
                        0x40);
        iVar13 = func_0x0c6fcba4(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),
                                 *(undefined4 *)(iVar13 + 0xc),*(undefined4 *)(pcVar22 + 8),iVar18,
                                 &uStack_68);
      }
    }
    goto LAB_0c6f32e6;
  }
  puVar23 = *(undefined1 **)(iVar18 + 4);
  if (puVar23 == (undefined1 *)0x0) {
    return 0;
  }
  puVar17 = *(undefined4 **)(puVar23 + 4);
  bVar2 = uStack_b8._3_1_;
  switch(*puVar23) {
  case 1:
    if (puVar17 == (undefined4 *)0x0) {
code_r0x0c6f3e52:
      uVar8 = uRam0c6f3f08;
code_r0x0c6f3e3e:
      func_0x0ca4ef40(3,0,uRam0c6f3f04,_DAT_0c6f3ef8,_DAT_0c6f3ef4,uVar8);
      return 0;
    }
    puVar25 = *(undefined4 **)(puVar23 + 8);
    if (puVar25 == (undefined4 *)0x0) {
code_r0x0c6f3e3c:
      uVar8 = uRam0c6f3f00;
      goto code_r0x0c6f3e3e;
    }
    uStack_68 = CONCAT13(uStack_68._3_1_,0xffffff);
    uStack_b0 = CONCAT13(uStack_b0._3_1_,0xbb0000);
    uStack_b0 = CONCAT22(uStack_b0._2_2_,0xbbbb);
    uStack_a8 = CONCAT13(uStack_a8._3_1_,0xfa4238);
    if (*(char *)(puVar17 + 1) == '\0') goto code_r0x0c6f3e96;
LAB_0c6f3b6a:
    uVar4 = uStack_a8;
    uVar12 = *(undefined1 *)((int)puVar17 + 5);
    uStack_a8._0_2_ = CONCAT11(*(undefined1 *)((int)puVar17 + 7),*(undefined1 *)(puVar17 + 2));
    uStack_a8._3_1_ = SUB41(uVar4,3);
    uStack_a8._0_3_ = CONCAT12(*(undefined1 *)((int)puVar17 + 6),(undefined2)uStack_a8);
    goto LAB_0c6f3b80;
  case 2:
    if (puVar17 == (undefined4 *)0x0) goto code_r0x0c6f3e52;
    puVar25 = *(undefined4 **)(puVar23 + 8);
    if (puVar25 == (undefined4 *)0x0) goto code_r0x0c6f3e3c;
    uStack_a8 = CONCAT13(uStack_a8._3_1_,0xffffff);
    uStack_68 = CONCAT13(uStack_68._3_1_,0xffffff);
    uStack_b0 = CONCAT13(uStack_b0._3_1_,0x1f1f1f);
    if (*(char *)(puVar17 + 1) == '\0') {
      uVar12 = 0xff;
    }
    else {
      uVar12 = *(undefined1 *)((int)puVar17 + 5);
      uStack_a8._0_2_ = CONCAT11(*(undefined1 *)((int)puVar17 + 7),*(undefined1 *)(puVar17 + 2));
      uStack_a8._0_3_ = CONCAT12(*(undefined1 *)((int)puVar17 + 6),(undefined2)uStack_a8);
    }
    if (*(char *)(puVar25 + 1) == '\0') {
      uVar34 = 0x99;
    }
    else {
      uVar34 = *(undefined1 *)((int)puVar25 + 5);
      uStack_68._0_2_ = CONCAT11(*(undefined1 *)((int)puVar25 + 7),*(undefined1 *)(puVar25 + 2));
      uStack_68._0_3_ = CONCAT12(*(undefined1 *)((int)puVar25 + 6),(undefined2)uStack_68);
    }
    iVar13 = func_0x0c6fa604(param_2,uVar7,*(undefined4 *)(iVar13 + 0x20),*puVar17,*puVar25,
                             CONCAT13(uVar26,0x1f1f1f),CONCAT13(uVar32,(int3)uStack_a8),uVar12,
                             CONCAT13(uVar33,(int3)uStack_68),uVar34);
    break;
  case 3:
    if (puVar17 == (undefined4 *)0x0) goto code_r0x0c6f3e52;
    puVar25 = *(undefined4 **)(puVar23 + 8);
    if (puVar25 == (undefined4 *)0x0) goto code_r0x0c6f3e3c;
    uStack_b8._0_4_ = CONCAT13(uStack_b8._3_1_,0x212121);
    uStack_b0 = CONCAT13(uStack_b0._3_1_,0x4d4d4d);
    uStack_68 = CONCAT13(uStack_68._3_1_,0x277af7);
    if (*(char *)(puVar17 + 1) != '\0') {
      uStack_b8._0_3_ =
           CONCAT12(*(undefined1 *)((int)puVar17 + 6),
                    CONCAT11(*(undefined1 *)((int)puVar17 + 7),*(undefined1 *)(puVar17 + 2)));
    }
    if (*(char *)(puVar25 + 1) != '\0') {
      uStack_b0._0_3_ =
           CONCAT12(*(undefined1 *)((int)puVar25 + 6),
                    CONCAT11(*(undefined1 *)((int)puVar25 + 7),*(undefined1 *)(puVar25 + 2)));
    }
    piVar14 = *(int **)(puVar23 + 0xc);
    cVar20 = puVar23[0x10];
    cVar1 = puVar23[0x13];
    iVar18 = _DAT_0c6f3ef0;
    if (piVar14 == (int *)0x0) {
      if ((cVar20 != '\0') && (cVar1 != '\0')) {
        uVar29 = 0x4d4d;
        uVar26 = 0x4d;
        goto code_r0x0c6f3a0c;
      }
      uVar29 = 0x4d4d;
      uVar26 = 0x4d;
    }
    else {
      if ((char)piVar14[1] == '\0') {
        uVar29 = 0x4d4d;
        uVar26 = 0x4d;
      }
      else {
        uVar26 = *(undefined1 *)((int)piVar14 + 6);
        uVar29 = *(ushort *)((int)piVar14 + 7) << 8 | *(ushort *)((int)piVar14 + 7) >> 8;
        uStack_68._0_3_ =
             CONCAT12(uVar26,CONCAT11(*(undefined1 *)((int)piVar14 + 7),(char)piVar14[2]));
      }
      if ((cVar20 != '\0') && (cVar1 != '\0')) {
code_r0x0c6f3a0c:
        uStack_68._0_3_ =
             CONCAT12(puVar23[0x15],
                      *(ushort *)(puVar23 + 0x16) << 8 | *(ushort *)(puVar23 + 0x16) >> 8);
        if (piVar14 == (int *)0x0) goto code_r0x0c6f3a26;
      }
      iVar18 = *piVar14;
    }
code_r0x0c6f3a26:
    uStack_a8._0_3_ = CONCAT12(uVar26,uVar29);
    iVar13 = func_0x0c6fa688(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),*puVar17,*puVar25,iVar18,
                             cVar20,puVar23[0x12],puVar23[0x11],CONCAT13(uVar34,0xffffff),
                             CONCAT13(uVar35,(int3)(int)uStack_b8),(short)uStack_b0,
                             CONCAT13(uVar36,(undefined3)uStack_a8),cVar1,
                             CONCAT13(uVar38,(int3)uStack_68));
    break;
  case 4:
    if (puVar17 == (undefined4 *)0x0) goto code_r0x0c6f3e52;
    puVar25 = *(undefined4 **)(puVar23 + 8);
    if (puVar25 == (undefined4 *)0x0) goto code_r0x0c6f3e3c;
    uStack_b8._0_4_ = (uint)uStack_b8._3_1_ << 0x18;
    uStack_b0 = (uint)uStack_b0._3_1_ << 0x18;
    uStack_a8 = (uint)uStack_a8._3_1_ << 0x18;
    uStack_68 = CONCAT13(uStack_68._3_1_,0xffb514);
    if (*(char *)(puVar17 + 1) != '\0') {
      uStack_b8._0_3_ =
           CONCAT12(*(undefined1 *)((int)puVar17 + 6),
                    CONCAT11(*(undefined1 *)((int)puVar17 + 7),*(undefined1 *)(puVar17 + 2)));
      uStack_b8._0_4_ = CONCAT13(bVar2,(undefined3)uStack_b8);
    }
    if (*(char *)(puVar25 + 1) != '\0') {
      uStack_b0._0_3_ =
           CONCAT12(*(undefined1 *)((int)puVar25 + 6),
                    CONCAT11(*(undefined1 *)((int)puVar25 + 7),*(undefined1 *)(puVar25 + 2)));
      uStack_b0 = CONCAT13(bVar3,(undefined3)uStack_b0);
    }
    piVar14 = *(int **)(puVar23 + 0xc);
    if (piVar14 == (int *)0x0) {
      iVar18 = _DAT_0c6f3ef0;
    }
    else {
      if ((char)piVar14[1] != '\0') {
        uStack_a8._0_3_ =
             CONCAT12(*(undefined1 *)((int)piVar14 + 6),
                      CONCAT11(*(undefined1 *)((int)piVar14 + 7),(char)piVar14[2]));
        uStack_a8 = CONCAT13(bVar5,(undefined3)uStack_a8);
      }
      iVar18 = *piVar14;
    }
    iVar13 = func_0x0c6faf30(param_2,uVar7,*(undefined4 *)(iVar13 + 0x24),*puVar17,*puVar25,iVar18,
                             puVar23[0x12],puVar23[0x11],CONCAT13(uVar33,0xffffff),
                             CONCAT13(uVar34,(int3)(int)uStack_b8),CONCAT13(uVar35,(int3)uStack_b0),
                             (short)uStack_a8,puVar23[0x13],CONCAT13(uVar37,0xffb514),cStack_64);
    break;
  default:
    if (puVar17 == (undefined4 *)0x0) {
      return 0;
    }
    puVar25 = *(undefined4 **)(puVar23 + 8);
    if (puVar25 == (undefined4 *)0x0) {
      return 0;
    }
    uStack_a8 = uStack_a8 & 0xff000000;
    uStack_b0 = CONCAT13(uStack_b0._3_1_,0xffffff);
    uStack_68 = CONCAT13(uStack_68._3_1_,0x666666);
    if (*(char *)(puVar17 + 1) != '\0') goto LAB_0c6f3b6a;
code_r0x0c6f3e96:
    uVar12 = 0xff;
LAB_0c6f3b80:
    iVar18 = uStack_68;
    if (*(char *)(puVar25 + 1) == '\0') {
      uVar34 = 0xff;
    }
    else {
      uVar34 = *(undefined1 *)((int)puVar25 + 5);
      uStack_68._0_2_ = CONCAT11(*(undefined1 *)((int)puVar25 + 7),*(undefined1 *)(puVar25 + 2));
      uStack_68._3_1_ = SUB41(iVar18,3);
      uStack_68._0_3_ = CONCAT12(*(undefined1 *)((int)puVar25 + 6),(undefined2)uStack_68);
    }
    iVar13 = func_0x0c6fa444(param_2,uVar7,*(undefined4 *)(iVar13 + 0x20),*puVar17,*puVar25,
                             CONCAT13(uVar26,(int3)uStack_b0),CONCAT13(uVar32,(int3)uStack_a8),
                             uVar12,CONCAT13(uVar33,(int3)uStack_68),uVar34);
  }
LAB_0c6f32e6:
  if (iVar13 == 0) {
    return 0;
  }
  func_0x0c595e50(iVar13,_DAT_0c6f34e4,7,iVar28);
  if (iVar6 != 0) {
    func_0x0c5964a8(iVar13,_DAT_0c6f34e8);
    func_0x0c595e50(iVar13,_DAT_0c6f34e8,9,iVar28);
    func_0x0c5964a8(iVar13,_DAT_0c6f34ec);
    func_0x0c595e50(iVar13,_DAT_0c6f34ec,0xd,iVar28);
    func_0x0c596078(iVar13,2);
    *(int *)(iVar13 + 0x18) = iVar6;
  }
LAB_0c6f33ee:
  func_0x0c596cf0(iVar13,0x4000);
  return iVar13;
}


