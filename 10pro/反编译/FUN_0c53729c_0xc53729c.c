// FUN_0c53729c @ 0xc53729c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53729c(uint *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int *unaff_r6;
  int *piVar9;
  int iVar10;
  char *unaff_r8;
  uint unaff_r9;
  undefined4 *puVar11;
  uint unaff_r10;
  undefined4 in_stack_000002b0;
  int in_stack_00000390;
  
  puVar7 = *(uint **)(param_2 + 8);
  uVar8 = *param_1;
  piVar9 = (int *)param_1[1];
  if (SBORROW4((int)puVar7,0xbc)) {
    func_0x0c4c8980(puVar7 + 1,0,0x34);
    puVar7[7] = unaff_r9;
    *puVar7 = uVar8;
    uRam20119a34 = unaff_r9;
    if ((unaff_r10 & 0xff) == 2) {
      FUN_0c130d20(6,0x2cbcc8a0,0x2cbcc7b4);
      FUN_0c12a8bc(0x201199e4,0x40,0x2cbbd668,2);
      cRam20119aac = '\0';
      cRam20119a30 = '\x01';
LAB_0c5370c8:
      FUN_0c9b22dc();
      uRam20119a9c = func_0x0c4c7ed0(&UNK_0c5f5c89,5000,0);
      FUN_0c130d20(6,0x2cbcc8f4,0x2cbcc7b4,0x2cd2f338);
    }
    else {
      FUN_0c130d20(6,0x2cbcc8b8,0x2cbcc7b4);
      cRam20119aac = unaff_r10 != 0;
      if ((bool)cRam20119aac) {
        FUN_0c130d20(6,0x2cbcc8d0,0x2cbcc7b4,0x2cd2f338);
      }
      FUN_0c12a8bc(0x201199e4,0x40,0x2cbbd668,1);
      if (cRam20119aac == '\0') {
        cRam20119a30 = cRam20119aac;
        (*(code *)*puRam200eb688)();
        goto LAB_0c5370c8;
      }
      cRam20119a30 = '\x01';
    }
    unaff_r8 = (char *)0x20119aac;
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
    uRam20119aa0 = FUN_0c9a0594(uVar8);
    puVar7 = (uint *)0x20119aa0;
    FUN_0c9a141c(uRam20119aa0,1);
    FUN_0c9a13dc(uRam20119aa0,0);
    FUN_0c9a38b0(uRam20119aa0,1);
    if (cRam20119aac != '\0') {
      uRam201198cc = FUN_0c9a7260(uRam20119aa0,uRam20119a80,1,&UNK_0c5f5a0d);
    }
    func_0x0c4c7b20(uRam20119aa0,0);
    func_0x0c4c89c0(uRam20119aa0,0x2e,0);
    func_0x0c4c7c60(uRam20119aa0,0x2e,0);
    func_0x0c4c8ff0(uRam20119aa0,0x18,0);
    unaff_r9 = func_0x0c4c81e0(uVar8,0);
    func_0x0c4c8770(unaff_r9,0);
    func_0x0c4c8628(unaff_r9,0x150,0x1e0);
    func_0x0c4c83f8(unaff_r9,0);
    iVar6 = FUN_0c535f24(uRam20119aa0);
    if (iVar6 == 0) {
      FUN_0c130d20(4,0x2cbcc90c,0x2cbcc7b4,0x2cd2f338);
    }
    uVar4 = uRam20119aa0;
    if (cRam20119aac == '\0') {
      func_0x0c4c8980(piVar9 + 0xc,0,0x28);
      piVar9[10] = (int)&UNK_0c5f6aa5;
      piVar9[0xb] = (int)&UNK_0c5f5a01;
      *piVar9 = (int)(piVar9 + 10);
      FUN_0c9a05b0(uVar4,piVar9 + 10);
    }
    else {
      *piVar9 = (int)(piVar9 + 10);
    }
    uVar2 = func_0x0c4c8dc0();
    uVar4 = uRam20119aa0;
    uVar3 = FUN_0c9a12e0(uRam20119aa0,iVar6);
    FUN_0c9a0aa0(uVar4,uVar3);
    func_0x0c4c8558(uVar2);
    FUN_0c130d20(6,0x2cbcc934,0x2cbcc7b4,0x2cd2f338);
    puVar11 = (undefined4 *)*unaff_r6;
    uVar4 = func_0x0c4c81e0(*puVar11,0);
    iVar6 = *unaff_r6;
    puVar11[1] = uVar4;
    func_0x0c4c8628(*(undefined4 *)(iVar6 + 4),6,0xdc);
    *(undefined2 *)(piVar9 + 9) = 0x84ff;
    *(undefined1 *)((int)piVar9 + 0x26) = 0xd;
    func_0x0c4c8cb8(*(undefined4 *)(*unaff_r6 + 4),piVar9[9],0);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r6 + 4),9,0,0xffffffba);
    func_0x0c4c8960(*(undefined4 *)(*unaff_r6 + 4),0x40000);
    func_0x0c4c8770(*(undefined4 *)(*unaff_r6 + 4),0);
    func_0x0c4c8960(*(undefined4 *)(*unaff_r6 + 4),1);
    puVar11 = (undefined4 *)*unaff_r6;
    uVar4 = func_0x0c4c81e0(*puVar11,0);
    iVar6 = *unaff_r6;
    puVar11[2] = uVar4;
    func_0x0c4c8628(*(undefined4 *)(iVar6 + 8),0x67,0x28);
    *(undefined2 *)(piVar9 + 8) = 0x98db;
    *(undefined1 *)((int)piVar9 + 0x22) = 0x34;
    func_0x0c4c8cb8(*(undefined4 *)(*unaff_r6 + 8),piVar9[8],0);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r6 + 8),2,0,8);
    func_0x0c4c8500(*(undefined4 *)(*unaff_r6 + 8),0x1e,0);
    func_0x0c4c8960(*(undefined4 *)(*unaff_r6 + 8),0x40000);
    func_0x0c4c8770(*(undefined4 *)(*unaff_r6 + 8),0);
    uVar4 = func_0x0c4c8f30(*(undefined4 *)(*unaff_r6 + 8));
    func_0x0c4c9188(uVar4,9,0);
    *(undefined2 *)(piVar9 + 7) = 0xffff;
    *(undefined1 *)((int)piVar9 + 0x1e) = 0xff;
    func_0x0c4c8a70(uVar4,piVar9[7],0);
    uVar2 = Keyboard(0x2010cef8);
    func_0x0c4c8e78(uVar4,uVar2,0);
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
    iVar6 = FUN_0c9a131c(uRam20119aa0);
    if (iVar6 == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f2cc);
    }
    else {
      uRam20119aa8 = FUN_0c988474(uVar8);
      func_0x0c4c8628(uRam20119aa8,0x92,0x46);
      *(undefined1 *)((int)piVar9 + 0x1a) = 0x22;
      *(undefined2 *)(piVar9 + 6) = 0x2222;
      func_0x0c4c8cb8(uRam20119aa8,piVar9[6],0);
      *(undefined1 *)((int)piVar9 + 0x16) = 0x22;
      *(undefined2 *)(piVar9 + 5) = 0x2222;
      func_0x0c4c8cb8(uRam20119aa8,piVar9[5],0x20);
      FUN_0c9884ec(uRam20119aa8,0x2cbcc96c);
      func_0x0c4c8960(uRam20119aa8,0x40000);
      func_0x0c4c8960(uRam20119aa8,1);
      func_0x0c4c83f0(uRam20119aa8,&UNK_0c5f64f5,7,0);
      iVar6 = *(int *)(iVar6 + 0x24);
      if (cRam20119aac == '\0') {
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0x92) != '\0')) {
          func_0x0c4c91b0(uRam20119aa8,1);
          iVar10 = FUN_0c9d5f28(1);
          iVar5 = FUN_0c9d5f28(0);
          iVar10 = iVar10 + iVar5;
          iVar5 = FUN_0c53e5c8();
          if (iVar5 != 0) {
            iVar10 = iVar10 + -1;
          }
          iVar5 = FUN_0c53e598(iVar6 + 8);
          if (((iVar5 == 0) && (iVar10 == 1)) || (*(char *)(iVar6 + 0x88) == '\x02')) {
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
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0x92) != '\0')) {
          func_0x0c4c91b0(uRam20119aa8,1);
        }
      }
    }
    iVar6 = FUN_0c9a131c(uRam20119aa0);
    if (iVar6 != 0) {
      iRam20119aa4 = FUN_0c988474(uVar8);
      func_0x0c4c8628(iRam20119aa4,0x92,0x46);
      *(undefined1 *)((int)piVar9 + 0x12) = 0x22;
      *(undefined2 *)(piVar9 + 4) = 0x2222;
      func_0x0c4c8cb8(iRam20119aa4,piVar9[4],0);
      *(undefined1 *)((int)piVar9 + 0xe) = 0x22;
      *(undefined2 *)(piVar9 + 3) = 0x2222;
      func_0x0c4c8cb8(iRam20119aa4,piVar9[3],0x20);
      FUN_0c9884ec(iRam20119aa4,0x2cbcc994);
      func_0x0c4c8960(iRam20119aa4,2);
      func_0x0c4c8960(iRam20119aa4,0x4000);
      func_0x0c4c83f0(iRam20119aa4,&UNK_0c5f5a89,7,0);
      iVar6 = *(int *)(iVar6 + 0x24);
      if (iVar6 != 0) {
        func_0x0c4c7c08(iRam20119aa4,0x13,0x196);
        iVar10 = FUN_0c9d5f28(1);
        iVar5 = FUN_0c9d5f28(0);
        iVar10 = iVar10 + iVar5;
        iVar5 = FUN_0c53e5c8();
        if (iVar5 != 0) {
          iVar10 = iVar10 + -1;
        }
        iVar5 = FUN_0c53e598(iVar6 + 8);
        if (((iVar5 != 0) || (iVar10 != 1)) && (*(char *)(iVar6 + 0x88) != '\x02')) {
          func_0x0c4c91b0(iRam20119aa4,1);
          in_stack_000002b0 = 0x196;
          iVar10 = iRam20119aa4;
          if (*(char *)(iVar6 + 0x92) != '\0') {
            func_0x0c4c7c08(iRam20119aa4,0x13,0x196);
            cVar1 = cRam20119aac;
            goto joined_r0x0c5370a6;
          }
          goto LAB_0c5372c0;
        }
        func_0x0c4c8960(iRam20119aa4,1);
        goto LAB_0c5370f8;
      }
    }
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f2a4);
  }
  else {
    uVar8 = (uint)*(ushort *)(in_stack_00000390 + 0x11);
    piVar9 = (int *)(*(uint *)(param_2 + 4) >> 0x11);
    iVar10 = 0x11;
LAB_0c5372c0:
    func_0x0c4c7c08(iVar10,0x5f,in_stack_000002b0);
  }
LAB_0c5370f8:
  cVar1 = *unaff_r8;
joined_r0x0c5370a6:
  if (((cVar1 == '\0') || (func_0x0c4c8960(iRam20119aa4,1), *unaff_r8 == '\0')) && (*puVar7 != 0)) {
    FUN_0c9a131c();
  }
  iVar6 = func_0x0c4c81e0(uVar8,0);
  chartDataSetsParse();
  func_0x0c4c83f8(iVar6,0);
  func_0x0c4c8900(iVar6,0);
  func_0x0c4c8628(iVar6,0x20000064);
  iVar10 = *piVar9;
  func_0x0c4c8930(iVar10);
  piVar9[0x14] = -0x80000000;
  piVar9[0x16] = 200;
  piVar9[0x17] = -0xdc;
  piVar9[0xb] = 0x1c02a299;
  piVar9[10] = iVar6;
  piVar9[0x13] = 0;
  piVar9[0x15] = 0;
  piVar9[0xf] = (int)&UNK_0c5f5b25;
  func_0x0c4c7ce0(iVar10);
  func_0x0c4c83f0(*puVar7,&UNK_0c5f62e1,0,0);
  uRam20119a7c = FUN_0c981450(0x20001,&UNK_0c5f81b9,0,0);
  func_0x0c4c7ed0(&UNK_0c5f621d,300,unaff_r9);
  func_0x0c4c8558(piVar9[1]);
  FUN_0c130d20(6,_FUN_0c53729c,0x2cbcc7b4,0x2cd2f338);
  return;
}


