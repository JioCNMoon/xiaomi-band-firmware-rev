// FUN_0c5371f8 @ 0xc5371f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5371f8(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *unaff_r6;
  int *unaff_r7;
  char *unaff_r8;
  undefined4 *puVar8;
  
  FUN_0c9b22dc();
  uRam20119a9c = func_0x0c4c7ed0(&UNK_0c5f5c89,5000,0);
  FUN_0c130d20(6,0x2cbcc8f4,0x2cbcc7b4,0x2cd2f338);
  backIn(&UNK_0c5f6645);
  uRam20119a80 = 0;
  uRam20119a84 = 0;
  uRam20119a88 = 0;
  uRam20119a8c = 0;
  uRam20119a90 = 0;
  uRam20119a94 = 0;
  uRam20119a98 = 0;
  uRam20119a80 = FUN_0c125c38(0x2cbaa834);
  uRam20119a84 = FUN_0c125c38(uRam2cd1a6c4);
  uRam20119a88 = FUN_0c125c38(uRam2cd1a6c0);
  uRam20119a8c = FUN_0c125c38(uRam2cd1a6bc);
  uRam20119a90 = FUN_0c125c38(0x2cbcc628);
  uRam20119a94 = FUN_0c125c38(0x2cbcc648);
  uRam20119a98 = FUN_0c125c38(0x2cbcc668);
  iRam20119aa0 = FUN_0c9a0594();
  FUN_0c9a141c(iRam20119aa0,1);
  FUN_0c9a13dc(iRam20119aa0,0);
  FUN_0c9a38b0(iRam20119aa0,1);
  if (*unaff_r8 != '\0') {
    uRam201198cc = FUN_0c9a7260(iRam20119aa0,uRam20119a80,1,&UNK_0c5f5a0d);
  }
  func_0x0c4c7b20(iRam20119aa0,0);
  func_0x0c4c89c0(iRam20119aa0,0x2e,0);
  func_0x0c4c7c60(iRam20119aa0,0x2e,0);
  func_0x0c4c8ff0(iRam20119aa0,0x18,0);
  uVar2 = func_0x0c4c81e0();
  func_0x0c4c8770(uVar2,0);
  func_0x0c4c8628(uVar2,0x150,0x1e0);
  func_0x0c4c83f8(uVar2,0);
  iVar3 = FUN_0c535f24(iRam20119aa0);
  if (iVar3 == 0) {
    FUN_0c130d20(4,0x2cbcc90c,0x2cbcc7b4,0x2cd2f338);
  }
  iVar6 = iRam20119aa0;
  if (*unaff_r8 == '\0') {
    func_0x0c4c8980(unaff_r7 + 0xc,0,0x28);
    unaff_r7[10] = (int)&UNK_0c5f6aa5;
    unaff_r7[0xb] = (int)&UNK_0c5f5a01;
    *unaff_r7 = (int)(unaff_r7 + 10);
    FUN_0c9a05b0(iVar6,unaff_r7 + 10);
  }
  else {
    *unaff_r7 = (int)(unaff_r7 + 10);
  }
  uVar4 = func_0x0c4c8dc0();
  iVar6 = iRam20119aa0;
  uVar5 = FUN_0c9a12e0(iRam20119aa0,iVar3);
  FUN_0c9a0aa0(iVar6,uVar5);
  func_0x0c4c8558(uVar4);
  FUN_0c130d20(6,0x2cbcc934,0x2cbcc7b4,0x2cd2f338);
  puVar8 = (undefined4 *)*unaff_r6;
  uVar4 = func_0x0c4c81e0(*puVar8,0);
  iVar3 = *unaff_r6;
  puVar8[1] = uVar4;
  func_0x0c4c8628(*(undefined4 *)(iVar3 + 4),6,0xdc);
  *(undefined2 *)(unaff_r7 + 9) = 0x84ff;
  *(undefined1 *)((int)unaff_r7 + 0x26) = 0xd;
  func_0x0c4c8cb8(*(undefined4 *)(*unaff_r6 + 4),unaff_r7[9],0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r6 + 4),9,0,0xffffffba);
  func_0x0c4c8960(*(undefined4 *)(*unaff_r6 + 4),0x40000);
  func_0x0c4c8770(*(undefined4 *)(*unaff_r6 + 4),0);
  func_0x0c4c8960(*(undefined4 *)(*unaff_r6 + 4),1);
  puVar8 = (undefined4 *)*unaff_r6;
  uVar4 = func_0x0c4c81e0(*puVar8,0);
  iVar3 = *unaff_r6;
  puVar8[2] = uVar4;
  func_0x0c4c8628(*(undefined4 *)(iVar3 + 8),0x67,0x28);
  *(undefined2 *)(unaff_r7 + 8) = 0x98db;
  *(undefined1 *)((int)unaff_r7 + 0x22) = 0x34;
  func_0x0c4c8cb8(*(undefined4 *)(*unaff_r6 + 8),unaff_r7[8],0);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r6 + 8),2,0,8);
  func_0x0c4c8500(*(undefined4 *)(*unaff_r6 + 8),0x1e,0);
  func_0x0c4c8960(*(undefined4 *)(*unaff_r6 + 8),0x40000);
  func_0x0c4c8770(*(undefined4 *)(*unaff_r6 + 8),0);
  uVar4 = func_0x0c4c8f30(*(undefined4 *)(*unaff_r6 + 8));
  func_0x0c4c9188(uVar4,9,0);
  *(undefined2 *)(unaff_r7 + 7) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xff;
  func_0x0c4c8a70(uVar4,unaff_r7[7],0);
  uVar5 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c8960(*(undefined4 *)(*unaff_r6 + 8),1);
  uRam201199a0 = func_0x0c4c81e0(*(undefined4 *)*unaff_r6,0);
  func_0x0c4c9188(uRam201199a0,9,0);
  func_0x0c4c8628(uRam201199a0,0x150,0x1e0);
  func_0x0c4c7c08(uRam201199a0,0);
  func_0x0c4c83f8(uRam201199a0,0);
  func_0x0c4c8770(uRam201199a0,0);
  func_0x0c4c8960(uRam201199a0,0x40000);
  func_0x0c4c84c8(uRam201199a0,0);
  func_0x0c4c8960(uRam201199a0,1);
  func_0x0c4c84c8(*(undefined4 *)*unaff_r6,0);
  func_0x0c4c91b0(*(undefined4 *)*unaff_r6,0x10);
  iVar3 = FUN_0c9a131c(iRam20119aa0);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f2cc);
  }
  else {
    uRam20119aa8 = FUN_0c988474();
    func_0x0c4c8628(uRam20119aa8,0x92,0x46);
    *(undefined1 *)((int)unaff_r7 + 0x1a) = 0x22;
    *(undefined2 *)(unaff_r7 + 6) = 0x2222;
    func_0x0c4c8cb8(uRam20119aa8,unaff_r7[6],0);
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0x22;
    *(undefined2 *)(unaff_r7 + 5) = 0x2222;
    func_0x0c4c8cb8(uRam20119aa8,unaff_r7[5],0x20);
    FUN_0c9884ec(uRam20119aa8,0x2cbcc96c);
    func_0x0c4c8960(uRam20119aa8,0x40000);
    func_0x0c4c8960(uRam20119aa8,1);
    func_0x0c4c83f0(uRam20119aa8,&UNK_0c5f64f5,7,0);
    iVar3 = *(int *)(iVar3 + 0x24);
    if (*unaff_r8 == '\0') {
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x92) != '\0')) {
        func_0x0c4c91b0(uRam20119aa8,1);
        iVar6 = FUN_0c9d5f28(1);
        iVar7 = FUN_0c9d5f28(0);
        iVar6 = iVar6 + iVar7;
        iVar7 = FUN_0c53e5c8();
        if (iVar7 != 0) {
          iVar6 = iVar6 + -1;
        }
        iVar7 = FUN_0c53e598(iVar3 + 8);
        if (((iVar7 == 0) && (iVar6 == 1)) || (*(char *)(iVar3 + 0x88) == '\x02')) {
          func_0x0c4c7c08(uRam20119aa8,0x5f,0x196);
        }
        else {
          func_0x0c4c7c08(uRam20119aa8,0xab,0x196);
        }
      }
    }
    else {
      func_0x0c4c7c08(uRam20119aa8,0x5f,0x196);
      if (iRam20119aa4 != 0) {
        func_0x0c4c8960(iRam20119aa4,1);
      }
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x92) != '\0')) {
        func_0x0c4c91b0(uRam20119aa8,1);
      }
    }
  }
  iVar3 = FUN_0c9a131c(iRam20119aa0);
  if (iVar3 == 0) {
LAB_0c5372e2:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f2a4);
  }
  else {
    iRam20119aa4 = FUN_0c988474();
    func_0x0c4c8628(iRam20119aa4,0x92,0x46);
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0x22;
    *(undefined2 *)(unaff_r7 + 4) = 0x2222;
    func_0x0c4c8cb8(iRam20119aa4,unaff_r7[4],0);
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0x22;
    *(undefined2 *)(unaff_r7 + 3) = 0x2222;
    func_0x0c4c8cb8(iRam20119aa4,unaff_r7[3],0x20);
    FUN_0c9884ec(iRam20119aa4,0x2cbcc994);
    func_0x0c4c8960(iRam20119aa4,2);
    func_0x0c4c8960(iRam20119aa4,0x4000);
    func_0x0c4c83f0(iRam20119aa4,&UNK_0c5f5a89,7,0);
    iVar3 = *(int *)(iVar3 + 0x24);
    if (iVar3 == 0) goto LAB_0c5372e2;
    func_0x0c4c7c08(iRam20119aa4,0x13,0x196);
    iVar6 = FUN_0c9d5f28(1);
    iVar7 = FUN_0c9d5f28(0);
    iVar6 = iVar6 + iVar7;
    iVar7 = FUN_0c53e5c8();
    if (iVar7 != 0) {
      iVar6 = iVar6 + -1;
    }
    iVar7 = FUN_0c53e598(iVar3 + 8);
    if (((iVar7 == 0) && (iVar6 == 1)) || (*(char *)(iVar3 + 0x88) == '\x02')) {
      func_0x0c4c8960(iRam20119aa4,1);
    }
    else {
      func_0x0c4c91b0(iRam20119aa4,1);
      if (*(char *)(iVar3 + 0x92) != '\0') {
        func_0x0c4c7c08(iRam20119aa4,0x13,0x196);
        cVar1 = *unaff_r8;
        goto joined_r0x0c5370fe;
      }
      func_0x0c4c7c08(iRam20119aa4,0x5f,0x196);
    }
  }
  cVar1 = *unaff_r8;
joined_r0x0c5370fe:
  if (((cVar1 == '\0') || (func_0x0c4c8960(iRam20119aa4,1), *unaff_r8 == '\0')) &&
     (iRam20119aa0 != 0)) {
    FUN_0c9a131c();
  }
  iVar3 = func_0x0c4c81e0();
  chartDataSetsParse();
  func_0x0c4c83f8(iVar3,0);
  func_0x0c4c8900(iVar3,0);
  func_0x0c4c8628(iVar3,0x20000064);
  iVar6 = *unaff_r7;
  func_0x0c4c8930(iVar6);
  unaff_r7[0x14] = -0x80000000;
  unaff_r7[0x16] = 200;
  unaff_r7[0x17] = -0xdc;
  unaff_r7[0xb] = 0x1c02a299;
  unaff_r7[10] = iVar3;
  unaff_r7[0x13] = 0;
  unaff_r7[0x15] = 0;
  unaff_r7[0xf] = (int)&UNK_0c5f5b25;
  func_0x0c4c7ce0(iVar6);
  func_0x0c4c83f0(iRam20119aa0,&UNK_0c5f62e1,0,0);
  uRam20119a7c = FUN_0c981450(0x20001,&UNK_0c5f81b9,0,0);
  func_0x0c4c7ed0(&UNK_0c5f621d,300,uVar2);
  func_0x0c4c8558(unaff_r7[1]);
  FUN_0c130d20(6,_FUN_0c53729c,0x2cbcc7b4,0x2cd2f338);
  return;
}


