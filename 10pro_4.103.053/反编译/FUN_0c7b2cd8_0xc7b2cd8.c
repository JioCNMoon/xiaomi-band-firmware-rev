// FUN_0c7b2cd8 @ 0xc7b2cd8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7b2cd8(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 unaff_r4;
  code *UNRECOVERED_JUMPTABLE;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  longlong lVar11;
  int in_stack_00000018;
  
  *(undefined1 *)(param_3 + unaff_r7) = unaff_r4;
  iVar10 = func_0x0c597298(0x9184f8df,unaff_r6 >> 0x18,param_3,unaff_r7 >> 0x11,param_3);
  if (iVar10 != 0) {
    func_0x0c595d70();
  }
  func_0x0c5964b8();
  func_0x0c596cf0(0x9184f8df,1);
  func_0x0c595e50(0x9184f8df,&UNK_0c7b3371,7);
  func_0x0c595e50();
  iVar10 = FUN_0c7b0cb0();
  if ((iVar10 != 0) && (iVar3 = *(int *)(iVar10 + 4), iVar3 != 0)) {
    (**(code **)(iVar3 + 0x128))(iVar3,0xc7b1b39,0x9184f8df);
    (**(code **)(*(int *)(iVar10 + 4) + 300))(*(int *)(iVar10 + 4),0xc7b1b39,0x9184f8df);
    (**(code **)(*(int *)(iVar10 + 4) + 0x130))(*(int *)(iVar10 + 4),0xc7b1b39,0x9184f8df);
  }
  iVar10 = FUN_0c7bc0a8();
  FUN_0c7bc0c4(iVar10,0x2cc9b488);
  uVar4 = FUN_0ca41974(uRam2cdc3e34);
  FUN_0c7bc104(iVar10,uVar4);
  func_0x0c595e50(iVar10,&UNK_0c7b3771,0);
  piVar5 = (int *)FUN_0c7b0cb0();
  if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) {
    piVar5[0xf] = iVar10;
  }
  lVar11 = FUN_0c76ba24(0xd);
  iVar10 = FUN_0c76c25c();
  if ((iVar10 != 0) && (lVar11 == 0)) {
    uVar4 = FUN_0c76ba24(8);
    uVar6 = FUN_0c7bc0a8();
    FUN_0c7bc0c4(uVar6,0x2cc9b4b0);
    iVar10 = FUN_0c77857c(uVar4);
    if (iVar10 == 0) {
      uVar4 = FUN_0ca41974(0x2cc9b4f4);
    }
    else {
      uVar4 = FUN_0ca41974(0x2cc9b4e0);
    }
    FUN_0c7bc104(uVar6,uVar4);
    func_0x0c595e50(uVar6,0xc7b1bed,7);
    iVar10 = FUN_0c7b0cb0();
    if ((iVar10 != 0) && (iVar3 = *(int *)(iVar10 + 4), iVar3 != 0)) {
      (**(code **)(iVar3 + 300))(iVar3,0xc7b192d,uVar6,0);
      (**(code **)(*(int *)(iVar10 + 4) + 0x130))(*(int *)(iVar10 + 4),0xc7b192d,uVar6,0);
    }
    iVar10 = FUN_0c7b0cb0();
    if (iVar10 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4c3c);
    }
    else if (*(int *)(iVar10 + 4) == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4c3c);
    }
    else {
      lVar11 = FUN_0c76ba24(5);
      iVar10 = FUN_0c76c364();
      if ((iVar10 == 0) && (lVar11 != 0x84)) {
        func_0x0c5964b8(uVar6,1);
      }
      else {
        func_0x0c596cf0(uVar6,1);
      }
    }
  }
  piVar5 = (int *)FUN_0c7b0cb0();
  if (piVar5 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4c28);
  }
  else if (piVar5[1] == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4c28);
  }
  else if (*piVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,0x2cde4c28);
  }
  else {
    iVar10 = FUN_0c778650(*(undefined4 *)(*piVar5 + 0x38));
    if (iVar10 == 0) {
      FUN_0ca4ef40(6,0,_FUN_0c7b2d00,0x2cc93848,0x2cde4c28);
    }
    else if (*(char *)(*piVar5 + 0x43) == '\0') {
      FUN_0ca4ef40(6,0,_FUN_0c7b2cf4,0x2cc93848,0x2cde4c28);
    }
    else {
      iVar10 = FUN_0c7bc0a8();
      uVar4 = FUN_0ca41974(0x2cc96378);
      FUN_0c7bc104(iVar10,uVar4);
      iVar3 = FUN_0c77cbb8(0x94);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(iVar3 + 0x10) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined2 *)(*(int *)(iVar3 + 0x10) + 0xa4);
      }
      func_0x0c596e18(unaff_r7 + 8,0,0x20);
      FUN_0ca46938(unaff_r7 + 8,0x20,0x2cc9b0f4,uVar2);
      uVar4 = FUN_0c909348(0x20119d10);
      FUN_0c7bc11c(iVar10,uVar4,unaff_r7 + 8);
      uVar4 = FUN_0c7bc210(iVar10);
      func_0x0c597290(uVar4,2,0,0x80);
      func_0x0c595e50(iVar10,&UNK_0c7b2e19,7);
      (**(code **)(piVar5[1] + 0x14c))(piVar5[1],0xc7b0ded,iVar10);
      if (iVar10 != 0) {
        cVar1 = FUN_0c76ba24(0);
        if (cVar1 == '\x03') {
          func_0x0c596cf0(iVar10,1);
        }
        else {
          func_0x0c5964b8();
        }
      }
      (**(code **)(piVar5[1] + 0x128))(piVar5[1],0xc7b17e1,iVar10,0);
    }
  }
  if ((unaff_r8 == 0) || (iVar10 = FUN_0c76ba24(8), iVar10 != 0xd0)) goto LAB_0c7b268a;
  iVar10 = FUN_0c7a03ac(*(undefined4 *)(unaff_r8 + 0x34),0x45);
  if (iVar10 == 0) {
    uRam20112090 = 1;
LAB_0c7b2ada:
    iVar10 = 1;
  }
  else {
    iVar10 = FUN_0c7a0e3c(iVar10,0x45,4);
    *(int *)(unaff_r7 + 4) = iVar10;
    uRam20112090 = (undefined1)iVar10;
    if (7 < iVar10 - 1U) {
      FUN_0ca4ef40(3,0,_FUN_0c7b2cd8,0x2cc93848,0x2cde4be8,iVar10);
      goto LAB_0c7b2ada;
    }
  }
  iVar3 = FUN_0c7bc0a8();
  if (iVar3 != 0) {
    FUN_0c77e1d8();
    uVar4 = FUN_0ca41974(_FUN_0c7b2cdc);
    FUN_0c7bc104(iVar3,uVar4);
    func_0x0c595e50(iVar3,0xc7b0f05,7);
    func_0x0c596e18(unaff_r7 + 8,0,0x20);
    FUN_0ca46938(unaff_r7 + 8,0x20,0x2cc355d4,iVar10);
    uVar4 = FUN_0c909348(0x20119d10);
    FUN_0c7bc11c(iVar3,uVar4,unaff_r7 + 8);
    uVar4 = FUN_0c7bc200(iVar3);
    func_0x0c5964b8(uVar4,2);
    uVar4 = FUN_0c7bc220(iVar3);
    func_0x0c596cf0(uVar4,1);
    func_0x0c596248(uVar4,0);
    uVar4 = FUN_0c7bc210(iVar3);
    uVar6 = FUN_0c7bc200(iVar3);
    func_0x0c596248(uVar6,100);
    func_0x0c597238(uVar6,0x32,0);
    func_0x0c597290(uVar6,2,0,6);
    func_0x0c597290(uVar4,2,0,0x80);
    iVar10 = FUN_0c7b0cb0();
    if ((iVar10 != 0) && (iVar10 = *(int *)(iVar10 + 4), iVar10 != 0)) {
      (**(code **)(iVar10 + 0x144))(iVar10,0xc7b0e31,iVar3);
    }
  }
LAB_0c7b268a:
  piVar5 = (int *)FUN_0c7b0cb0();
  if ((((piVar5 != (int *)0x0) && (*piVar5 != 0)) && (*(char *)((int)piVar5 + 0x4d) != '\0')) &&
     (piVar5[1] != 0)) {
    iVar10 = FUN_0c7bc0a8();
    FUN_0c7bc0c4(iVar10,_FUN_0c7b2944);
    uVar4 = FUN_0ca41974(_FUN_0c7b2948);
    FUN_0c7bc104(iVar10,uVar4);
    iVar3 = FUN_0c7bc0a8();
    FUN_0c7bc0c4(iVar3,_FUN_0c7b294c);
    uVar4 = FUN_0ca41974(_FUN_0c7b2950);
    FUN_0c7bc104(iVar3,uVar4);
    func_0x0c595e50(iVar10,0xc7b1d1d,7,iVar3);
    func_0x0c595e50(iVar3,0xc7b1c65,7,iVar10);
    if ((iVar10 != 0) && (iVar3 != 0)) {
      if (*(char *)((int)piVar5 + 0x4e) == '\0') {
        func_0x0c5964b8(iVar10,1);
        func_0x0c596cf0(iVar3,1);
      }
      else {
        func_0x0c596cf0();
        func_0x0c5964b8(iVar3,1);
      }
    }
    (**(code **)(piVar5[1] + 0x16c))(piVar5[1],0xc7b1815,iVar10,iVar3);
    (**(code **)(piVar5[1] + 0x134))(piVar5[1],0xc7b0f31,iVar10,0);
    (**(code **)(piVar5[1] + 0x138))(piVar5[1],0xc7b1815,iVar10,iVar3);
  }
  iVar10 = FUN_0c7b0cb0();
  if ((iVar10 == 0) || (*(char *)(iVar10 + 0x45) == '\0')) {
    FUN_0ca4ef40(3,0,0x2cc9b610,0x2cc93848,0x2cde4b44);
  }
  else {
    uVar2 = FUN_0c76ba24(8);
    iVar3 = FUN_0c924c18(uVar2,5);
    if (iVar3 != 0) {
      iVar3 = FUN_0c76e3d8();
      if (iVar3 == 0) {
        iVar3 = FUN_0c7bc0a8();
        *(int *)(iVar10 + 0x20) = iVar3;
        FUN_0c7bc0c4(iVar3,0x2cc9b65c);
        uVar4 = FUN_0ca41974(0x2cc9b688);
        FUN_0c7bc104(iVar3,uVar4);
        uVar4 = FUN_0c7bc0a8();
        *(undefined4 *)(iVar10 + 0x24) = uVar4;
        FUN_0c7bc0c4(uVar4,0x2cc9b6a0);
        uVar6 = FUN_0ca41974(0x2cc9b6cc);
        FUN_0c7bc104(uVar4,uVar6);
        func_0x0c596cf0(uVar4,1);
        func_0x0c5964b8(uVar4,2);
        uVar6 = FUN_0c7bc220(uVar4);
        func_0x0c595d30(unaff_r7 + 8);
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0xcf000000;
        *(undefined4 *)(unaff_r7 + 0x38) = 0x45610000;
        *(undefined4 *)(unaff_r7 + 0x3c) = 2000;
        *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
        *(undefined4 *)(unaff_r7 + 8) = uVar6;
        *(undefined4 *)(unaff_r7 + 0xc) = 0xc7b1149;
        func_0x0c597680(unaff_r7 + 8);
        uVar6 = FUN_0c7bc0a8();
        *(undefined4 *)(iVar10 + 0x28) = uVar6;
        FUN_0c7bc0c4(uVar6,0x2cc9b6e4);
        uVar7 = FUN_0ca41974(0x2cc9b714);
        FUN_0c7bc104(uVar6,uVar7);
        func_0x0c596cf0(uVar6,1);
        if (*(char *)(iVar10 + 0x47) == '\0') {
          if (*(char *)(iVar10 + 0x4a) == '\0') {
            func_0x0c596cf0(iVar3,1);
            func_0x0c596cf0(uVar4,1);
            func_0x0c596cf0(uVar6,1);
          }
        }
        else {
          func_0x0c5964b8(uVar6,1);
          func_0x0c596cf0(uVar4,1);
          func_0x0c596cf0(iVar3,1);
        }
        func_0x0c595e50(iVar3,0xc7b175d,0);
        func_0x0c595e50(uVar6,0xc7b0fa1,0);
        FUN_0c7b1ff4(iVar3,uVar4,uVar6);
        piVar5 = (int *)FUN_0c7b0cb0();
        if (((iVar3 != 0) && (piVar5 != (int *)0x0)) && (*piVar5 != 0)) {
          iVar8 = FUN_0c7bc210(iVar3);
          iVar9 = FUN_0c7bc220(iVar3);
          if ((iVar8 != 0) && (iVar9 != 0)) {
            if (*(char *)((int)piVar5 + 0x4e) == '\0') {
              func_0x0c596790(iVar9,0xff,0);
              func_0x0c596868(iVar8,0xff,0);
            }
            else {
              func_0x0c596790(iVar9,0x66,0);
              func_0x0c596868(iVar8,0x66,0);
            }
          }
        }
        iVar8 = *(int *)(iVar10 + 4);
        if (iVar8 != 0) {
          (**(code **)(iVar8 + 0x138))(iVar8,0xc7b1ad5,iVar3,0);
          iVar8 = *(int *)(iVar10 + 4);
          if (iVar8 != 0) {
            (**(code **)(iVar8 + 0x124))(iVar8,&UNK_0c7b3025,iVar3,0);
            (**(code **)(*(int *)(iVar10 + 4) + 0x16c))(*(int *)(iVar10 + 4),0xc7b2155,iVar3,0);
            iVar8 = *(int *)(iVar10 + 4);
            if (*(code **)(iVar8 + 0x1f8) != (code *)0x0) {
              (**(code **)(iVar8 + 0x1f8))(iVar8,0xc7b1ea1,iVar3,0);
              iVar8 = *(int *)(iVar10 + 4);
            }
            (**(code **)(iVar8 + 0x174))(iVar8,0xc7b13ad,iVar3,0);
          }
        }
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc9b630,0x2cc93848,0x2cde4b44);
      }
    }
  }
  uVar2 = FUN_0c76ba24(8);
  iVar10 = FUN_0c924c18(uVar2,0xc);
  lVar11 = FUN_0c76ba24(0xd);
  if ((iVar10 != 0) && (lVar11 == 0)) {
    uVar4 = FUN_0c7bc0a8();
    FUN_0c7bc0c4(uVar4,0x2cc9b724);
    uVar6 = FUN_0ca41974(0x2cc6a5dc);
    FUN_0c7bc104(uVar4,uVar6);
    func_0x0c595e50(uVar4,0xc7b0d71,7,0);
  }
  FUN_0c7b1160();
  (**(code **)(*(int *)(in_stack_00000018 + 4) + 0x128))
            (*(int *)(in_stack_00000018 + 4),&UNK_0c7b2db1);
  (**(code **)(*(int *)(in_stack_00000018 + 4) + 300))
            (*(int *)(in_stack_00000018 + 4),&UNK_0c7b2db1);
  (**(code **)(*(int *)(in_stack_00000018 + 4) + 0x130))
            (*(int *)(in_stack_00000018 + 4),&UNK_0c7b2db1);
  (**(code **)(*(int *)(in_stack_00000018 + 4) + 0x134))
            (*(int *)(in_stack_00000018 + 4),&UNK_0c7b2db1);
  (**(code **)(*(int *)(in_stack_00000018 + 4) + 0x124))
            (*(int *)(in_stack_00000018 + 4),&UNK_0c7b2db1);
  (**(code **)(*(int *)(in_stack_00000018 + 4) + 0x16c))
            (*(int *)(in_stack_00000018 + 4),&UNK_0c7b2db1);
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(in_stack_00000018 + 4) + 0x1f8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c7b2a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(int *)(in_stack_00000018 + 4),&UNK_0c7b2db1);
  return;
}


