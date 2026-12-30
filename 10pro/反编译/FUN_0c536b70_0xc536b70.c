// FUN_0c536b70 @ 0xc536b70  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c536b70(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  undefined **ppuStack_a8;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined *puStack_80;
  undefined *puStack_7c;
  undefined1 auStack_78 [12];
  undefined *puStack_6c;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  uRam20119a28 = FUN_0c131664(0);
  uVar3 = func_0x0c4c8dc0();
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f338,0x2cbcd084);
    return;
  }
  piRam2011999c = (int *)report_screen_on_count_power_event(0x38);
  if (piRam2011999c == (int *)0x0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f338,0x2cb532a0);
  }
  piVar1 = piRam2011999c;
  func_0x0c4c8980(piRam2011999c + 1,0,0x34);
  piVar1[7] = param_1;
  *piVar1 = param_2;
  iRam20119a34 = param_1;
  if ((param_3 & 0xff) == 2) {
    FUN_0c130d20(6,0x2cbcc8a0,0x2cbcc7b4);
    FUN_0c12a8bc(0x201199e4,0x40,0x2cbbd668,2);
    cRam20119aac = '\0';
    cRam20119a30 = '\x01';
LAB_0c5370c8:
    FUN_0c9b22dc();
    uRam20119a9c = func_0x0c4c7ed0(&UNK_0c5f5c89,5000,0);
    FUN_0c130d20(6,0x2cbcc8f4,0x2cbcc7b4,0x2cd2f338,5000);
  }
  else {
    FUN_0c130d20(6,0x2cbcc8b8,0x2cbcc7b4);
    cRam20119aac = param_3 != 0;
    if ((bool)cRam20119aac) {
      FUN_0c130d20(6,0x2cbcc8d0,0x2cbcc7b4,0x2cd2f338);
    }
    FUN_0c12a8bc(0x201199e4,0x40,0x2cbbd668,1);
    if (cRam20119aac == '\0') {
      cRam20119a30 = cRam20119aac;
      (*(code *)*puRam200eb688)(param_1);
      goto LAB_0c5370c8;
    }
    cRam20119a30 = '\x01';
  }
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
  iRam20119aa0 = FUN_0c9a0594(param_2);
  FUN_0c9a141c(iRam20119aa0,1);
  FUN_0c9a13dc(iRam20119aa0,0);
  FUN_0c9a38b0(iRam20119aa0,1);
  if (cRam20119aac != '\0') {
    uRam201198cc = FUN_0c9a7260(iRam20119aa0,uRam20119a80,1,&UNK_0c5f5a0d,0);
  }
  func_0x0c4c7b20(iRam20119aa0,0);
  func_0x0c4c89c0(iRam20119aa0,0x2e,0);
  func_0x0c4c7c60(iRam20119aa0,0x2e,0);
  func_0x0c4c8ff0(iRam20119aa0,0x18,0);
  uVar4 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c8770(uVar4,0);
  func_0x0c4c8628(uVar4,0x150,0x1e0);
  func_0x0c4c83f8(uVar4,0);
  iVar5 = FUN_0c535f24(iRam20119aa0);
  if (iVar5 == 0) {
    FUN_0c130d20(4,0x2cbcc90c,0x2cbcc7b4,0x2cd2f338);
  }
  iVar8 = iRam20119aa0;
  if (cRam20119aac == '\0') {
    func_0x0c4c8980(auStack_78,0,0x28);
    puStack_80 = &UNK_0c5f6aa5;
    puStack_7c = &UNK_0c5f5a01;
    FUN_0c9a05b0(iVar8,&puStack_80);
  }
  ppuStack_a8 = &puStack_80;
  uVar6 = func_0x0c4c8dc0();
  iVar8 = iRam20119aa0;
  uVar7 = FUN_0c9a12e0(iRam20119aa0,iVar5);
  FUN_0c9a0aa0(iVar8,uVar7);
  uVar6 = func_0x0c4c8558(uVar6);
  FUN_0c130d20(6,0x2cbcc934,0x2cbcc7b4,0x2cd2f338,uVar6);
  piVar1 = piRam2011999c;
  iVar5 = func_0x0c4c81e0(*piRam2011999c,0);
  piVar2 = piRam2011999c;
  piVar1[1] = iVar5;
  func_0x0c4c8628(piVar2[1],6,0xdc);
  func_0x0c4c8cb8(piRam2011999c[1],0xd84ff,0);
  func_0x0c4c9188(piRam2011999c[1],9,0,0xffffffba);
  func_0x0c4c8960(piRam2011999c[1],0x40000);
  func_0x0c4c8770(piRam2011999c[1],0);
  func_0x0c4c8960(piRam2011999c[1],1);
  piVar1 = piRam2011999c;
  iVar5 = func_0x0c4c81e0(*piRam2011999c,0);
  piVar2 = piRam2011999c;
  piVar1[2] = iVar5;
  func_0x0c4c8628(piVar2[2],0x67,0x28);
  func_0x0c4c8cb8(piRam2011999c[2],0x3498db,0);
  func_0x0c4c9188(piRam2011999c[2],2,0,8);
  func_0x0c4c8500(piRam2011999c[2],0x1e,0);
  func_0x0c4c8960(piRam2011999c[2],0x40000);
  func_0x0c4c8770(piRam2011999c[2],0);
  uVar6 = func_0x0c4c8f30(piRam2011999c[2]);
  func_0x0c4c9188(uVar6,9,0);
  func_0x0c4c8a70(uVar6,0xffffff,0);
  uVar7 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar6,uVar7,0);
  func_0x0c4c8960(piRam2011999c[2],1);
  uRam201199a0 = func_0x0c4c81e0(*piRam2011999c,0);
  func_0x0c4c9188(uRam201199a0,9,0);
  func_0x0c4c8628(uRam201199a0,0x150,0x1e0);
  func_0x0c4c7c08(uRam201199a0,0);
  func_0x0c4c83f8(uRam201199a0,0);
  func_0x0c4c8770(uRam201199a0,0);
  func_0x0c4c8960(uRam201199a0,0x40000);
  func_0x0c4c84c8(uRam201199a0,0);
  func_0x0c4c8960(uRam201199a0,1);
  func_0x0c4c84c8(*piRam2011999c,0);
  func_0x0c4c91b0(*piRam2011999c,0x10);
  iVar5 = FUN_0c9a131c(iRam20119aa0);
  if (iVar5 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f2cc,0x2cbcc960);
  }
  else {
    uRam20119aa8 = FUN_0c988474(param_2);
    func_0x0c4c8628(uRam20119aa8,0x92,0x46);
    uStack_90 = CONCAT13(uStack_90._3_1_,0x220000);
    uStack_90 = CONCAT22(uStack_90._2_2_,0x2222);
    func_0x0c4c8cb8(uRam20119aa8,uStack_90,0);
    uStack_94 = CONCAT13(uStack_94._3_1_,0x220000);
    uStack_94 = CONCAT22(uStack_94._2_2_,0x2222);
    func_0x0c4c8cb8(uRam20119aa8,uStack_94,0x20);
    FUN_0c9884ec(uRam20119aa8,0x2cbcc96c);
    func_0x0c4c8960(uRam20119aa8,0x40000);
    func_0x0c4c8960(uRam20119aa8,1);
    func_0x0c4c83f0(uRam20119aa8,&UNK_0c5f64f5,7,0);
    iVar5 = *(int *)(iVar5 + 0x24);
    if (cRam20119aac == '\0') {
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0x92) != '\0')) {
        func_0x0c4c91b0(uRam20119aa8,1);
        iVar8 = FUN_0c9d5f28(1);
        iVar9 = FUN_0c9d5f28(0);
        iVar8 = iVar8 + iVar9;
        iVar9 = FUN_0c53e5c8();
        if (iVar9 != 0) {
          iVar8 = iVar8 + -1;
        }
        iVar9 = FUN_0c53e598(iVar5 + 8);
        if (((iVar9 == 0) && (iVar8 == 1)) || (*(char *)(iVar5 + 0x88) == '\x02')) {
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
      if ((iVar5 != 0) && (*(char *)(iVar5 + 0x92) != '\0')) {
        func_0x0c4c91b0(uRam20119aa8,1);
      }
    }
  }
  iVar5 = FUN_0c9a131c(iRam20119aa0);
  if (iVar5 == 0) {
    uVar6 = 0x2cbcc960;
LAB_0c5372e2:
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f2a4,uVar6);
  }
  else {
    iRam20119aa4 = FUN_0c988474(param_2);
    func_0x0c4c8628(iRam20119aa4,0x92,0x46);
    uStack_98 = CONCAT13(uStack_98._3_1_,0x220000);
    uStack_98 = CONCAT22(uStack_98._2_2_,0x2222);
    func_0x0c4c8cb8(iRam20119aa4,uStack_98,0);
    uStack_9c = CONCAT13(uStack_9c._3_1_,0x220000);
    uStack_9c = CONCAT22(uStack_9c._2_2_,0x2222);
    func_0x0c4c8cb8(iRam20119aa4,uStack_9c,0x20);
    FUN_0c9884ec(iRam20119aa4,0x2cbcc994);
    func_0x0c4c8960(iRam20119aa4,2);
    func_0x0c4c8960(iRam20119aa4,0x4000);
    func_0x0c4c83f0(iRam20119aa4,&UNK_0c5f5a89,7,0);
    iVar5 = *(int *)(iVar5 + 0x24);
    if (iVar5 == 0) {
      uVar6 = 0x2cbe836c;
      goto LAB_0c5372e2;
    }
    func_0x0c4c7c08(iRam20119aa4,0x13,0x196);
    iVar8 = FUN_0c9d5f28(1);
    iVar9 = FUN_0c9d5f28(0);
    iVar8 = iVar8 + iVar9;
    iVar9 = FUN_0c53e5c8();
    if (iVar9 != 0) {
      iVar8 = iVar8 + -1;
    }
    iVar9 = FUN_0c53e598(iVar5 + 8);
    if (((iVar9 == 0) && (iVar8 == 1)) || (*(char *)(iVar5 + 0x88) == '\x02')) {
      func_0x0c4c8960(iRam20119aa4,1);
    }
    else {
      func_0x0c4c91b0(iRam20119aa4,1);
      if (*(char *)(iVar5 + 0x92) == '\0') {
        func_0x0c4c7c08(iRam20119aa4,0x5f,0x196);
      }
      else {
        func_0x0c4c7c08(iRam20119aa4,0x13,0x196);
      }
    }
  }
  if (cRam20119aac != '\0') {
    func_0x0c4c8960(iRam20119aa4,1);
    if (cRam20119aac != '\0') goto LAB_0c537108;
  }
  if (iRam20119aa0 != 0) {
    FUN_0c9a131c();
  }
LAB_0c537108:
  puVar10 = (undefined *)func_0x0c4c81e0(param_2,0);
  chartDataSetsParse();
  func_0x0c4c83f8(puVar10,0);
  func_0x0c4c8900(puVar10,0);
  func_0x0c4c8628(puVar10,0x20000064);
  func_0x0c4c8930(ppuStack_a8);
  uStack_58 = 0x80000000;
  uStack_50 = 200;
  uStack_4c = 0xffffff24;
  puStack_7c = (undefined *)0x1c02a299;
  uStack_5c = 0;
  uStack_54 = 0;
  puStack_6c = &UNK_0c5f5b25;
  puStack_80 = puVar10;
  func_0x0c4c7ce0(ppuStack_a8);
  func_0x0c4c83f0(iRam20119aa0,&UNK_0c5f62e1,0,0);
  uRam20119a7c = FUN_0c981450(0x20001,&UNK_0c5f81b9,0,0);
  func_0x0c4c7ed0(&UNK_0c5f621d,300,uVar4);
  uVar3 = func_0x0c4c8558(uVar3);
  FUN_0c130d20(6,_FUN_0c53729c,0x2cbcc7b4,0x2cd2f338,uVar3);
  return;
}


