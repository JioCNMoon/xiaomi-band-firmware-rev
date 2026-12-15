// FUN_0c6213e4 @ 0xc6213e4  (thumb)

/* WARNING: Possible PIC construction at 0x0c621250: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6205e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c621254) */
/* WARNING: Removing unreachable block (ram,0x0c6205ec) */

void FUN_0c6213e4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar8 = *(int **)(param_1 + 0xc);
  if (piVar8 == (int *)0x0) {
    return;
  }
  if (*(char *)((int)piVar8 + 0x11) == '\0') {
    return;
  }
  pcVar2 = (char *)func_0x0c595db0(param_2);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  if (pcVar2[0xca] == '\0') {
    if (pcVar2[0xcb] == '\0') {
LAB_0c62141c:
      if (pcVar2[0xcc] == '\0') {
        return;
      }
      goto LAB_0c621424;
    }
LAB_0c621604:
    if ((char)piVar8[4] != '\x01') goto LAB_0c62141c;
    if (*pcVar2 != '\0') {
      FUN_0ca46938(piVar8 + 6,0x80,0x2cbe8de4,pcVar2 + 1);
      *(undefined1 *)(piVar8 + 4) = 2;
      func_0x0c5972e8(piVar8[1]);
      iVar10 = piVar8[1];
      uVar3 = func_0x0c5965a8(iVar10);
      func_0x0c5963e8(uVar3,0x2cc4cd18);
      func_0x0c597290(uVar3,2,0,0x24);
      uVar3 = func_0x0c597170(iVar10);
      func_0x0c596248(uVar3,0x108,0x200007d1);
      uVar4 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(uVar3,uVar4,0);
      func_0x0c595b38(uVar3,2,0);
      FUN_0c90948c(uVar3);
      func_0x0c595c20(uVar3,piVar8 + 6);
      func_0x0c597290(uVar3,2,0,0xa8);
      iVar10 = FUN_0c8753e0(iVar10);
      func_0x0c596248(iVar10,0xf0,0x60);
      func_0x0c597238(iVar10,100,0);
      uStack_28 = CONCAT13(uStack_28._3_1_,0x270000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0x7af7);
      func_0x0c5964d0(iVar10,uStack_28,0);
      uVar4 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(iVar10,uVar4,0);
      uVar4 = FUN_0ca41974(0x2cc4d0c0);
      FUN_0c8755f8(iVar10,uVar4);
      uStack_30 = 0x28;
      func_0x0c596ac8(iVar10,uVar3,0xe,0);
      puVar7 = (undefined *)0xc620d0d;
      goto SUB_0c595e50;
    }
    iVar10 = func_0x0c597140(pcVar2 + 0xa1,0x2cbbe8a0);
    if (iVar10 != 0) {
      if (*piVar8 != 0) {
        (**(code **)(*piVar8 + 0x54))();
      }
      *(undefined1 *)(piVar8 + 4) = 0;
      func_0x0c5972e8(piVar8[1]);
      FUN_0c621300(piVar8[1]);
      func_0x0c596e18(&uStack_4c,0,0x2c);
      uStack_48 = 0x1e000a;
      (*pcRam200eae94)(&uStack_4c);
      return;
    }
    *(undefined1 *)(piVar8 + 4) = 7;
    func_0x0c5972e8(piVar8[1]);
  }
  else {
    if (pcVar2[0xcb] != '\0') goto LAB_0c621604;
    if (pcVar2[0xcc] == '\0') {
      if (4 < *(byte *)(piVar8 + 4)) {
        return;
      }
      piVar8[2] = 0;
      piVar8[3] = 0;
      *(undefined1 *)(piVar8 + 4) = 1;
      *(undefined1 *)(piVar8 + 0x26) = 0;
      *(undefined1 *)((int)piVar8 + 0xad) = 0;
      *(undefined2 *)((int)piVar8 + 0xae) = 0;
      func_0x0c5972e8(piVar8[1]);
      iVar10 = piVar8[1];
      uVar3 = func_0x0c5965a8(iVar10);
      func_0x0c5963e8(uVar3,0x2cc4cd18);
      func_0x0c597290(uVar3,2,0,0x78);
      uVar4 = func_0x0c597170(iVar10);
      func_0x0c596248(uVar4,0x108,0x200007d1);
      uVar5 = FUN_0c909348(0x20119ea8);
      func_0x0c595d58(uVar4,uVar5,0);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c596868(uVar4,0x99,0);
      uVar5 = FUN_0ca41974(0x2cc4ce78);
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,0x10);
      return;
    }
LAB_0c621424:
    if ((char)piVar8[4] != '\x05') {
      return;
    }
    *(undefined1 *)(piVar8 + 4) = 6;
    func_0x0c5972e8(piVar8[1]);
    uVar9 = (uint)(byte)pcVar2[0xa9];
    if (uVar9 == 2) {
      iVar10 = piVar8[1];
      uVar3 = func_0x0c5965a8(iVar10);
      func_0x0c5963e8(uVar3,0x2cc4ce18);
      func_0x0c597290(uVar3,2,0,0x36);
      uVar4 = func_0x0c597170(iVar10);
      func_0x0c596248(uVar4,0x144,0x200007d1);
      uVar5 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(uVar4,uVar5,0);
      func_0x0c595b38(uVar4,2,0);
      uVar5 = FUN_0ca41974(0x2cc4ce88);
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,0x18);
      iVar10 = FUN_0c8753e0(iVar10);
      func_0x0c596248(iVar10,0x148,0x58);
      func_0x0c597238(iVar10,100,0);
      uStack_50 = CONCAT13(uStack_50._3_1_,0x470000);
      uStack_50 = CONCAT22(uStack_50._2_2_,0x88ff);
      func_0x0c5964d0(iVar10,uStack_50,0);
      uVar3 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(iVar10,uVar3,0);
      uVar3 = FUN_0ca41974(0x2cc4ce08);
      FUN_0c8755f8(iVar10,uVar3);
      func_0x0c596ac8(iVar10,uVar4,0xe,0,0x18);
      puVar7 = (undefined *)0xc62067d;
      goto SUB_0c595e50;
    }
    if (uVar9 != 3) {
      iVar10 = piVar8[1];
      uVar3 = func_0x0c5965a8(iVar10);
      func_0x0c5963e8(uVar3,0x2cc4ce9c);
      func_0x0c597290(uVar3,2,0,0x28);
      uVar4 = func_0x0c597170(iVar10);
      func_0x0c596248(uVar4,0x198,0x200007d1);
      uVar5 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(uVar4,uVar5,0);
      func_0x0c595b38(uVar4,2,0);
      if (uVar9 == 0) {
        uStack_40 = 0x2cc4cec8;
        uStack_4c = uVar9;
        uStack_48 = uVar9;
        uStack_44 = uVar9;
        uStack_3c = uVar9;
        FUN_0c8fb0e8(&uStack_4c);
        uVar5 = FUN_0ca41974(0x2cc4ced4);
        func_0x0c595c20(uVar4,uVar5);
        func_0x0c596ac8(uVar4,uVar3,0xe,0,0x18);
        if (pcVar2[0xaa] != '\0') {
          uVar3 = func_0x0c597170(iVar10);
          func_0x0c596248(uVar3,0x198,0x200007d1);
          uVar5 = FUN_0c909348(0x2011a178);
          func_0x0c595d58(uVar3,uVar5,0);
          func_0x0c595b38(uVar3,2,0);
          func_0x0c5973b8(uVar3,0x2cc4cd44,pcVar2 + 0xaa);
          func_0x0c596ac8(uVar3,uVar4,0xe,0,8);
        }
      }
      else {
        uStack_40 = 0x2cc4cca0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_3c = 0;
        FUN_0c8fb0e8(&uStack_4c);
        func_0x0c5963e8(uVar3,0x2cc4cb5c);
        uVar5 = FUN_0ca41974(0x2cc4cee8);
        func_0x0c595c20(uVar4,uVar5);
        func_0x0c596ac8(uVar4,uVar3,0xe,0,0x18);
      }
      iVar10 = FUN_0c8753e0(iVar10);
      func_0x0c596248(iVar10,0xf0,0x60);
      func_0x0c597238(iVar10,100,0);
      uStack_4c = CONCAT13(uStack_4c._3_1_,0x270000);
      uStack_4c = CONCAT22(uStack_4c._2_2_,0x7af7);
      func_0x0c5964d0(iVar10,uStack_4c,0);
      uVar3 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(iVar10,uVar3,0);
      *(undefined1 *)(piVar8 + 0x2e) = 3;
      piVar8[0x2c] = iVar10;
      uVar3 = FUN_0ca41990(0x2cc4cf14,0x2cc4cf00);
      FUN_0c8755f8(iVar10,uVar3,(char)piVar8[0x2e]);
      func_0x0c597290(iVar10,5,0,0xffffffd0);
      iVar6 = func_0x0c596ed8(&UNK_0c621aa5,1000,piVar8);
      puVar7 = &UNK_0c621939;
      piVar8[0x2d] = iVar6;
      goto SUB_0c595e50;
    }
    *(undefined1 *)(piVar8 + 4) = 7;
  }
  iVar10 = piVar8[1];
  uStack_28 = 0x2cbf83b4;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  FUN_0c8fb0e8(&uStack_34);
  uVar3 = func_0x0c595bb0(iVar10);
  func_0x0c596f60(uVar3,0,0);
  func_0x0c5975c0(uVar3,0,0);
  func_0x0c595bc8(uVar3,0,0);
  func_0x0c596568(uVar3,0,0);
  func_0x0c595d88(uVar3,0,0);
  func_0x0c595fa8(uVar3,0,0);
  func_0x0c5964b8(uVar3,0x10);
  func_0x0c596248(uVar3,0x150,0x200007d1);
  func_0x0c595b40(uVar3,2);
  uVar4 = func_0x0c5965a8(uVar3);
  func_0x0c5963e8(uVar4,0x2cc4ce18);
  func_0x0c597290(uVar4,2,0,0x28);
  uVar5 = func_0x0c597170(uVar3);
  func_0x0c596248(uVar5,0x198,0x200007d1);
  uVar1 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(uVar5,uVar1,0);
  func_0x0c595b38(uVar5,2,0);
  uVar1 = FUN_0ca41974(0x2cc4ce40);
  func_0x0c595c20(uVar5,uVar1);
  uStack_40 = 0x18;
  func_0x0c596ac8(uVar5,uVar4,0xe,0);
  iVar10 = FUN_0c8753e0(uVar3);
  func_0x0c596248(iVar10,0xf0,0x60);
  func_0x0c597238(iVar10,100,0);
  uStack_38 = CONCAT13(uStack_38._3_1_,0x277af7);
  func_0x0c5964d0(iVar10,uStack_38,0);
  uVar3 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(iVar10,uVar3,0);
  uVar3 = FUN_0ca41974(0x2cc4ce08);
  FUN_0c8755f8(iVar10,uVar3);
  uStack_40 = 0x18;
  func_0x0c596ac8(iVar10,uVar5,0xe,0);
  puVar7 = &UNK_0c621a71;
SUB_0c595e50:
  (*(code *)0x2c6c0d)(iVar10,puVar7,7,piVar8);
  return;
}


