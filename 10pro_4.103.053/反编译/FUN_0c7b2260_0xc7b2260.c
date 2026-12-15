// FUN_0c7b2260 @ 0xc7b2260  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7b2260(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  code *UNRECOVERED_JUMPTABLE;
  longlong lVar14;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_58;
  
  piVar3 = (int *)FUN_0c7b0cb0();
  if (piVar3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4d2c);
    return;
  }
  if (*piVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,0x2cde4d2c);
    return;
  }
  iVar4 = piVar3[1];
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4d2c);
    return;
  }
  if (*(char *)(*piVar3 + 0x41) != '\0') {
    return;
  }
  (**(code **)(iVar4 + 0x16c))(iVar4,0xc7b0dc9,param_1,0);
  (**(code **)(piVar3[1] + 0x188))(piVar3[1],0xc7b0da9,param_1,0);
  (**(code **)(piVar3[1] + 0x17c))();
  (**(code **)(piVar3[1] + 0x184))();
  FUN_0c909258(param_1);
  func_0x0c596f60(param_1,0,0);
  func_0x0c596248(param_1,0x150,0x1e0);
  func_0x0c596cf0(param_1,0x10);
  func_0x0c5975c0(param_1,0,0);
  func_0x0c595bc8(param_1,0,0);
  func_0x0c596568(param_1,0,0);
  func_0x0c595d88(param_1,0,0);
  iVar4 = FUN_0c89e6c8(param_1);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9b410,0x2cc93848,0x2cde4d2c);
    return;
  }
  func_0x0c596248(iVar4,0x150,0x1e0);
  func_0x0c596f60(iVar4,0,0);
  func_0x0c5975c0(iVar4,0,0);
  func_0x0c595bc8(iVar4,0,0);
  func_0x0c596568(iVar4,0,0);
  func_0x0c595d88(iVar4,0,0);
  func_0x0c595d88(iVar4,0x4b,0);
  FUN_0c89e70c(iVar4,2);
  func_0x0c596078(iVar4,0xc);
  piVar3[0xf] = 0;
  piVar3[0x10] = iVar4;
  uVar5 = FUN_0c76ba24(1);
  iVar6 = FUN_0c76ba24(8);
  cVar1 = (char)piVar3[0x13];
  if (cVar1 != '\0') {
    if (iVar6 == 6) {
      iVar6 = (uVar5 & 0xff) - 2;
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      cVar1 = (char)iVar6;
    }
    else {
      cVar1 = '\0';
    }
  }
  *(char *)((int)piVar3 + 0x4d) = cVar1;
  iVar6 = FUN_0c7b0cb0();
  if (((iVar6 != 0) && (*(int *)(iVar6 + 4) != 0)) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar6 + 4) + 0x17c),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
    (*UNRECOVERED_JUMPTABLE)();
  }
  uVar7 = FUN_0c7bc0a8(iVar4);
  FUN_0c7bc0c4(uVar7,0x2cc9b430);
  uVar8 = FUN_0ca41974(uRam2cdc3e40);
  FUN_0c7bc104(uVar7,uVar8);
  uVar8 = FUN_0c7bc0a8(iVar4);
  FUN_0c7bc0c4(uVar8,0x2cc9b45c);
  uVar9 = FUN_0ca41974(uRam2cdc3e3c);
  FUN_0c7bc104(uVar8,uVar9);
  iVar6 = FUN_0c7b0cb0();
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4c60);
  }
  else if (*(int *)(iVar6 + 4) == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4c60);
  }
  else {
    iVar6 = FUN_0c76c364();
    if (iVar6 == 0) {
      lVar14 = FUN_0c76ba24();
      if (lVar14 == 2) {
        func_0x0c5964b8(uVar7,1);
        func_0x0c596cf0(uVar8,1);
      }
      else if (lVar14 == 3) {
        iVar6 = func_0x0c597298(uVar7);
        if (iVar6 != 0) {
          func_0x0c595d70(iVar6,0,0);
        }
        func_0x0c5964b8(uVar8,1);
        func_0x0c596cf0(uVar7,1);
      }
    }
    else {
      func_0x0c596cf0(uVar7,1);
      func_0x0c596cf0(uVar8,1);
    }
  }
  func_0x0c595e50(uVar7,&UNK_0c7b3371,7,param_2);
  func_0x0c595e50(uVar8,0xc7b1f51,7,param_2);
  iVar6 = FUN_0c7b0cb0();
  if ((iVar6 != 0) && (iVar10 = *(int *)(iVar6 + 4), iVar10 != 0)) {
    (**(code **)(iVar10 + 0x128))(iVar10,0xc7b1b39,uVar7,uVar8);
    (**(code **)(*(int *)(iVar6 + 4) + 300))(*(int *)(iVar6 + 4),0xc7b1b39,uVar7,uVar8);
    (**(code **)(*(int *)(iVar6 + 4) + 0x130))(*(int *)(iVar6 + 4),0xc7b1b39,uVar7,uVar8);
  }
  iVar6 = FUN_0c7bc0a8(iVar4);
  FUN_0c7bc0c4(iVar6,0x2cc9b488);
  uVar7 = FUN_0ca41974(uRam2cdc3e34);
  FUN_0c7bc104(iVar6,uVar7);
  func_0x0c595e50(iVar6,&UNK_0c7b3771,0,param_2);
  piVar11 = (int *)FUN_0c7b0cb0();
  if ((piVar11 != (int *)0x0) && (*piVar11 != 0)) {
    piVar11[0xf] = iVar6;
  }
  lVar14 = FUN_0c76ba24(0xd);
  iVar6 = FUN_0c76c25c();
  if ((iVar6 != 0) && (lVar14 == 0)) {
    uVar7 = FUN_0c76ba24(8);
    uVar8 = FUN_0c7bc0a8(iVar4);
    FUN_0c7bc0c4(uVar8,0x2cc9b4b0);
    iVar6 = FUN_0c77857c(uVar7);
    if (iVar6 == 0) {
      uVar7 = FUN_0ca41974(0x2cc9b4f4);
    }
    else {
      uVar7 = FUN_0ca41974(0x2cc9b4e0);
    }
    FUN_0c7bc104(uVar8,uVar7);
    func_0x0c595e50(uVar8,0xc7b1bed,7,param_2);
    iVar6 = FUN_0c7b0cb0();
    if ((iVar6 != 0) && (iVar10 = *(int *)(iVar6 + 4), iVar10 != 0)) {
      (**(code **)(iVar10 + 300))(iVar10,0xc7b192d,uVar8,0);
      (**(code **)(*(int *)(iVar6 + 4) + 0x130))(*(int *)(iVar6 + 4),0xc7b192d,uVar8,0);
    }
    iVar6 = FUN_0c7b0cb0();
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4c3c);
    }
    else if (*(int *)(iVar6 + 4) == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4c3c);
    }
    else {
      lVar14 = FUN_0c76ba24(5);
      iVar6 = FUN_0c76c364();
      if ((iVar6 == 0) && (lVar14 != 0x84)) {
        func_0x0c5964b8(uVar8,1);
      }
      else {
        func_0x0c596cf0(uVar8,1);
      }
    }
  }
  piVar11 = (int *)FUN_0c7b0cb0();
  if (piVar11 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4c28);
  }
  else if (piVar11[1] == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4c28);
  }
  else if (*piVar11 == 0) {
    FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,0x2cde4c28);
  }
  else {
    iVar6 = FUN_0c778650(*(undefined4 *)(*piVar11 + 0x38));
    if (iVar6 == 0) {
      FUN_0ca4ef40(6,0,_FUN_0c7b2d00,0x2cc93848,0x2cde4c28);
    }
    else if (*(char *)(*piVar11 + 0x43) == '\0') {
      FUN_0ca4ef40(6,0,_FUN_0c7b2cf4,0x2cc93848,0x2cde4c28);
    }
    else {
      iVar6 = FUN_0c7bc0a8(iVar4);
      uVar7 = FUN_0ca41974(0x2cc96378);
      FUN_0c7bc104(iVar6,uVar7);
      iVar10 = FUN_0c77cbb8(0x94);
      if (iVar10 == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(iVar10 + 0x10) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined2 *)(*(int *)(iVar10 + 0x10) + 0xa4);
      }
      func_0x0c596e18(&uStack_a0,0,0x20);
      FUN_0ca46938(&uStack_a0,0x20,0x2cc9b0f4,uVar2);
      uVar7 = FUN_0c909348(0x20119d10);
      FUN_0c7bc11c(iVar6,uVar7,&uStack_a0);
      uVar7 = FUN_0c7bc210(iVar6);
      func_0x0c597290(uVar7,2,0,0x80);
      func_0x0c595e50(iVar6,&UNK_0c7b2e19,7,param_2);
      (**(code **)(piVar11[1] + 0x14c))(piVar11[1],0xc7b0ded,iVar6,param_2);
      if (iVar6 != 0) {
        cVar1 = FUN_0c76ba24(0);
        if (cVar1 == '\x03') {
          func_0x0c596cf0(iVar6,1);
        }
        else {
          func_0x0c5964b8();
        }
      }
      (**(code **)(piVar11[1] + 0x128))(piVar11[1],0xc7b17e1,iVar6,0);
    }
  }
  if ((param_2 == 0) || (iVar6 = FUN_0c76ba24(8), iVar6 != 0xd0)) goto LAB_0c7b268a;
  iVar6 = FUN_0c7a03ac(*(undefined4 *)(param_2 + 0x34),0x45);
  if (iVar6 == 0) {
    uRam20112090 = 1;
LAB_0c7b2ada:
    iVar6 = 1;
  }
  else {
    iVar6 = FUN_0c7a0e3c(iVar6,0x45,4);
    uRam20112090 = (undefined1)iVar6;
    if (7 < iVar6 - 1U) {
      FUN_0ca4ef40(3,0,_FUN_0c7b2cd8,0x2cc93848,0x2cde4be8,iVar6);
      goto LAB_0c7b2ada;
    }
  }
  iVar10 = FUN_0c7bc0a8(iVar4);
  if (iVar10 != 0) {
    FUN_0c77e1d8();
    uVar7 = FUN_0ca41974(_FUN_0c7b2cdc);
    FUN_0c7bc104(iVar10,uVar7);
    func_0x0c595e50(iVar10,0xc7b0f05,7,param_2);
    func_0x0c596e18(&uStack_a0,0,0x20);
    FUN_0ca46938(&uStack_a0,0x20,0x2cc355d4,iVar6);
    uVar7 = FUN_0c909348(0x20119d10);
    FUN_0c7bc11c(iVar10,uVar7,&uStack_a0);
    uVar7 = FUN_0c7bc200(iVar10);
    func_0x0c5964b8(uVar7,2);
    uVar7 = FUN_0c7bc220(iVar10);
    func_0x0c596cf0(uVar7,1);
    func_0x0c596248(uVar7,0);
    uVar7 = FUN_0c7bc210(iVar10);
    uVar8 = FUN_0c7bc200(iVar10);
    func_0x0c596248(uVar8,100);
    func_0x0c597238(uVar8,0x32,0);
    func_0x0c597290(uVar8,2,0,6);
    func_0x0c597290(uVar7,2,0,0x80);
    iVar6 = FUN_0c7b0cb0();
    if ((iVar6 != 0) && (iVar6 = *(int *)(iVar6 + 4), iVar6 != 0)) {
      (**(code **)(iVar6 + 0x144))(iVar6,0xc7b0e31,iVar10,param_2);
    }
  }
LAB_0c7b268a:
  piVar11 = (int *)FUN_0c7b0cb0();
  if ((((piVar11 != (int *)0x0) && (*piVar11 != 0)) && (*(char *)((int)piVar11 + 0x4d) != '\0')) &&
     (piVar11[1] != 0)) {
    iVar6 = FUN_0c7bc0a8(iVar4);
    FUN_0c7bc0c4(iVar6,_FUN_0c7b2944);
    uVar7 = FUN_0ca41974(_FUN_0c7b2948);
    FUN_0c7bc104(iVar6,uVar7);
    iVar10 = FUN_0c7bc0a8(iVar4);
    FUN_0c7bc0c4(iVar10,_FUN_0c7b294c);
    uVar7 = FUN_0ca41974(_FUN_0c7b2950);
    FUN_0c7bc104(iVar10,uVar7);
    func_0x0c595e50(iVar6,0xc7b1d1d,7,iVar10);
    func_0x0c595e50(iVar10,0xc7b1c65,7,iVar6);
    if ((iVar6 != 0) && (iVar10 != 0)) {
      if (*(char *)((int)piVar11 + 0x4e) == '\0') {
        func_0x0c5964b8(iVar6,1);
        func_0x0c596cf0(iVar10,1);
      }
      else {
        func_0x0c596cf0();
        func_0x0c5964b8(iVar10,1);
      }
    }
    (**(code **)(piVar11[1] + 0x16c))(piVar11[1],0xc7b1815,iVar6,iVar10);
    (**(code **)(piVar11[1] + 0x134))(piVar11[1],0xc7b0f31,iVar6,0);
    (**(code **)(piVar11[1] + 0x138))(piVar11[1],0xc7b1815,iVar6,iVar10);
  }
  iVar6 = FUN_0c7b0cb0();
  if ((iVar6 == 0) || (*(char *)(iVar6 + 0x45) == '\0')) {
    FUN_0ca4ef40(3,0,0x2cc9b610,0x2cc93848,0x2cde4b44);
  }
  else {
    uVar2 = FUN_0c76ba24(8);
    iVar10 = FUN_0c924c18(uVar2,5);
    if (iVar10 != 0) {
      iVar10 = FUN_0c76e3d8();
      if (iVar10 == 0) {
        iVar10 = FUN_0c7bc0a8(iVar4);
        *(int *)(iVar6 + 0x20) = iVar10;
        FUN_0c7bc0c4(iVar10,0x2cc9b65c);
        uVar7 = FUN_0ca41974(0x2cc9b688);
        FUN_0c7bc104(iVar10,uVar7);
        uVar7 = FUN_0c7bc0a8(iVar4);
        *(undefined4 *)(iVar6 + 0x24) = uVar7;
        FUN_0c7bc0c4(uVar7,0x2cc9b6a0);
        uVar8 = FUN_0ca41974(0x2cc9b6cc);
        FUN_0c7bc104(uVar7,uVar8);
        func_0x0c596cf0(uVar7,1);
        func_0x0c5964b8(uVar7,2);
        uVar8 = FUN_0c7bc220(uVar7);
        func_0x0c595d30(&uStack_a0);
        uStack_78 = 0;
        uStack_74 = 0xcf000000;
        uStack_70 = 0x45610000;
        uStack_6c = 2000;
        uStack_58 = 0xffff;
        uStack_9c = 0xc7b1149;
        uStack_a0 = uVar8;
        func_0x0c597680(&uStack_a0);
        uVar8 = FUN_0c7bc0a8(iVar4);
        *(undefined4 *)(iVar6 + 0x28) = uVar8;
        FUN_0c7bc0c4(uVar8,0x2cc9b6e4);
        uVar9 = FUN_0ca41974(0x2cc9b714);
        FUN_0c7bc104(uVar8,uVar9);
        func_0x0c596cf0(uVar8,1);
        if (*(char *)(iVar6 + 0x47) == '\0') {
          if (*(char *)(iVar6 + 0x4a) == '\0') {
            func_0x0c596cf0(iVar10,1);
            func_0x0c596cf0(uVar7,1);
            func_0x0c596cf0(uVar8,1);
          }
        }
        else {
          func_0x0c5964b8(uVar8,1);
          func_0x0c596cf0(uVar7,1);
          func_0x0c596cf0(iVar10,1);
        }
        func_0x0c595e50(iVar10,0xc7b175d,0,param_2);
        func_0x0c595e50(uVar8,0xc7b0fa1,0,param_2);
        FUN_0c7b1ff4(iVar10,uVar7,uVar8);
        piVar11 = (int *)FUN_0c7b0cb0();
        if (((iVar10 != 0) && (piVar11 != (int *)0x0)) && (*piVar11 != 0)) {
          iVar12 = FUN_0c7bc210(iVar10);
          iVar13 = FUN_0c7bc220(iVar10);
          if ((iVar12 != 0) && (iVar13 != 0)) {
            if (*(char *)((int)piVar11 + 0x4e) == '\0') {
              func_0x0c596790(iVar13,0xff,0);
              func_0x0c596868(iVar12,0xff,0);
            }
            else {
              func_0x0c596790(iVar13,0x66,0);
              func_0x0c596868(iVar12,0x66,0);
            }
          }
        }
        iVar12 = *(int *)(iVar6 + 4);
        if (iVar12 != 0) {
          (**(code **)(iVar12 + 0x138))(iVar12,0xc7b1ad5,iVar10,0);
          iVar12 = *(int *)(iVar6 + 4);
          if (iVar12 != 0) {
            (**(code **)(iVar12 + 0x124))(iVar12,&UNK_0c7b3025,iVar10,0);
            (**(code **)(*(int *)(iVar6 + 4) + 0x16c))(*(int *)(iVar6 + 4),0xc7b2155,iVar10,0);
            iVar12 = *(int *)(iVar6 + 4);
            if (*(code **)(iVar12 + 0x1f8) != (code *)0x0) {
              (**(code **)(iVar12 + 0x1f8))(iVar12,0xc7b1ea1,iVar10,0);
              iVar12 = *(int *)(iVar6 + 4);
            }
            (**(code **)(iVar12 + 0x174))(iVar12,0xc7b13ad,iVar10,0);
          }
        }
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc9b630,0x2cc93848,0x2cde4b44);
      }
    }
  }
  uVar2 = FUN_0c76ba24(8);
  iVar6 = FUN_0c924c18(uVar2,0xc);
  lVar14 = FUN_0c76ba24(0xd);
  if ((iVar6 != 0) && (lVar14 == 0)) {
    uVar7 = FUN_0c7bc0a8(iVar4);
    FUN_0c7bc0c4(uVar7,0x2cc9b724);
    uVar8 = FUN_0ca41974(0x2cc6a5dc);
    FUN_0c7bc104(uVar7,uVar8);
    func_0x0c595e50(uVar7,0xc7b0d71,7,0);
  }
  FUN_0c7b1160(iVar4);
  (**(code **)(piVar3[1] + 0x128))(piVar3[1],&UNK_0c7b2db1,iVar4,0);
  (**(code **)(piVar3[1] + 300))(piVar3[1],&UNK_0c7b2db1,iVar4,0);
  (**(code **)(piVar3[1] + 0x130))(piVar3[1],&UNK_0c7b2db1,iVar4,0);
  (**(code **)(piVar3[1] + 0x134))(piVar3[1],&UNK_0c7b2db1,iVar4,0);
  (**(code **)(piVar3[1] + 0x124))(piVar3[1],&UNK_0c7b2db1,iVar4,0);
  (**(code **)(piVar3[1] + 0x16c))(piVar3[1],&UNK_0c7b2db1,iVar4,0);
  UNRECOVERED_JUMPTABLE = *(code **)(piVar3[1] + 0x1f8);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c7b2a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar3[1],&UNK_0c7b2db1,iVar4,0);
  return;
}


