// FUN_0c5d7d24 @ 0xc5d7d24  (thumb)

void FUN_0c5d7d24(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint unaff_r4;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  bool bVar11;
  undefined4 *puStack00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000024;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  iVar1 = FUN_0c40a6c4(param_1,0x201227f8,1);
  func_0x0c4c8bf8(*(undefined4 *)(iVar1 + 0x38),3);
  func_0x0c4c9490(*(undefined4 *)(iVar1 + 0x38),0x201227f8);
  uVar2 = func_0x0c4c8f30(param_1);
  func_0x0c4c8bf8(uVar2,1);
  FUN_0c3ff898(uVar2,0x2010d03c,0xff);
  in_stack_00000018 = CONCAT13(in_stack_00000018._3_1_,0x990000);
  in_stack_00000018 = CONCAT22(in_stack_00000018._2_2_,0x9999);
  func_0x0c4c8a70(uVar2,in_stack_00000018);
  func_0x0c4c8830(uVar2,2);
  uVar3 = FUN_0c125c38(0x2cbf6950);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8420(uVar2,0x130);
  func_0x0c4c9188(uVar2,2);
  uVar5 = (uint)uRam20122998;
  if (uVar5 != 0) {
    if (uVar5 < 7) {
      iVar10 = 0x10;
      iVar1 = 0xeb;
      puStack00000014 = (undefined4 *)0x20122a30;
      do {
        uVar2 = func_0x0c4c8f30(param_1);
        FUN_0c3ff898(uVar2,0x2010d024,0xff,0);
        func_0x0c4c8a70(uVar2,0x9f9f9f,0);
        func_0x0c4c8420(uVar2,0x52);
        if (unaff_r4 == 1) {
          uVar3 = FUN_0c125c38(0x2cbf6978);
        }
        else if (unaff_r4 == 2) {
          uVar3 = FUN_0c125c38(0x2cbf6964);
        }
        else {
          uVar3 = FUN_0c125c38(0x2cbf6988);
        }
        func_0x0c4c9490(uVar2,uVar3);
        func_0x0c4c8bf8(uVar2,1);
        func_0x0c4c9188(uVar2,1,iVar10,0x79);
        uVar3 = func_0x0c4c8f30(param_1);
        func_0x0c4c8bf8(uVar3,1);
        FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
        func_0x0c4c8a70(uVar3,0xffffff,0);
        func_0x0c4c8420(uVar3,0x53);
        func_0x0c4c8ef0(uVar3,uVar2,0xd,0);
        *puStack00000014 = uVar3;
        uVar7 = unaff_r4 + 1;
        iVar6 = uVar7 - (((uint)((ulonglong)uVar7 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar7 / 3);
        if (*(int *)(iVar6 * 4 + 0x2012299c) == -1) {
          func_0x0c4c9490(uVar3,0x2cb2de68,(int)((ulonglong)uVar7 * 0xaaaaaaab));
        }
        else {
          FUN_0c12a8bc(&stack0x00000034,8,0x2cbf67e0);
          func_0x0c4c9490(uVar3,&stack0x00000034);
          uVar2 = TotalCnt(param_1);
          ErrCnt(uVar2,0);
          Max(uVar2,0x22);
          Pos(uVar2,0);
          in_stack_00000044 = 0xffe52c20;
          in_stack_00000048 = 0xffe52c20;
          in_stack_0000003c = 0xff999999;
          in_stack_00000040 = 0xff00a945;
          in_stack_0000004c = 0xffd2d2d2;
          border_color(uVar2,0xff999999,0xff00a945,0xffe52c20);
          bg_grad_stop(uVar2,0x2cbf6994,1);
          FUN_0c401ce4(uVar2,*(undefined1 *)(iVar6 * 4 + 0x2012299c));
          iVar1 = *(int *)(iVar6 * 4 + 0x201229a8);
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          Timestamp(uVar2,iVar1);
          func_0x0c4c8628(uVar2,0x40,0x22);
          func_0x0c4c8ef0(uVar2,uVar3,0xd,0);
          *(undefined4 *)(unaff_r4 * 4 + 0x20122a20) = uVar2;
          iVar1 = 0x115;
        }
      } while ((unaff_r4 != 2) &&
              (iVar10 = iVar10 + 0x6f, unaff_r4 = uVar7, puStack00000014 = puStack00000014 + 1,
              (uVar7 & 0xffff) < uVar5));
      goto LAB_0c5d7fa0;
    }
    puVar8 = (undefined4 *)0x20122a30;
    while( true ) {
      uVar2 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar2,0x2010d024,0xff,0);
      in_stack_0000001c = CONCAT13(in_stack_0000001c._3_1_,0x9f0000);
      in_stack_0000001c = CONCAT22(in_stack_0000001c._2_2_,0x9f9f);
      func_0x0c4c8a70(uVar2,in_stack_0000001c,0);
      func_0x0c4c8420(uVar2,0x52);
      if (unaff_r4 == 1) {
        uVar3 = FUN_0c125c38(0x2cbf6978);
      }
      else {
        uVar3 = 0x2cbf6964;
        if (unaff_r4 != 2) {
          uVar3 = 0x2cbf6988;
        }
        uVar3 = FUN_0c125c38(uVar3);
      }
      func_0x0c4c9490(uVar2,uVar3);
      func_0x0c4c8bf8(uVar2,1);
      func_0x0c4c9188(uVar2,1,unaff_r4 * 0x6f + 0x10,0x79);
      uVar3 = func_0x0c4c8f30(param_1);
      func_0x0c4c8bf8(uVar3,1);
      FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
      func_0x0c4c8a70(uVar3,0xffffff,0);
      func_0x0c4c8420(uVar3,0x53);
      func_0x0c4c8ef0(uVar3,uVar2,0xd,0);
      *puVar8 = uVar3;
      func_0x0c4c9490(uVar3,0x2cb2de68);
      if (unaff_r4 == 2) break;
      unaff_r4 = unaff_r4 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar1 = 0xeb;
LAB_0c5d7fa0:
  if (cRam20122994 != -1) {
    uVar2 = func_0x0c4c8f30(param_1);
    func_0x0c4c8bf8(uVar2,1);
    FUN_0c3ff898(uVar2,0x2010d03c,0xff,0);
    in_stack_00000024 = CONCAT13(in_stack_00000024._3_1_,0x990000);
    in_stack_00000024 = CONCAT22(in_stack_00000024._2_2_,0x9999);
    func_0x0c4c8a70(uVar2,in_stack_00000024,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8420(uVar2,0x13e);
    uVar3 = FUN_0c125c38(0x2cbf69c0);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c9188(uVar2,2,0,iVar1);
    bVar11 = cRam20122996 == '\x02';
    if (bVar11) {
      iVar6 = 0;
      iVar10 = 0x6f;
    }
    else {
      iVar10 = 0x88;
      iVar6 = 0x24;
    }
    uVar5 = (uint)!bVar11;
    puStack00000014 = (undefined4 *)(iVar10 * (uVar5 - !bVar11) + iVar6);
    uVar7 = (uint)!bVar11;
    do {
      uVar3 = func_0x0c4c81e0(param_1,0);
      func_0x0c4c8628(uVar3,0x60,0x8c);
      func_0x0c4c83f8(uVar3,0);
      func_0x0c4c8770(uVar3,0);
      func_0x0c4c8500(uVar3,0x18,0);
      func_0x0c4c89c0(uVar3,0);
      func_0x0c4c7c60(uVar3,0);
      func_0x0c4c80a0(uVar3,0);
      func_0x0c4c93c0(uVar3,0);
      func_0x0c4c91b0(uVar3,0x10);
      func_0x0c4c8ef0(uVar3,uVar2,0xd,puStack00000014);
      if (uVar7 == 1) {
        if (cRam20122994 == '\0') {
          uVar9 = 0x2cbf6850;
        }
        else {
          uVar9 = 0x2cbf6884;
        }
      }
      else if (uVar7 == 2) {
        if (cRam20122994 == '\x02') {
          uVar9 = 0x2cbf68b8;
        }
        else {
          uVar9 = 0x2cbf68e8;
        }
      }
      else if (cRam20122994 == '\x01') {
        uVar9 = 0x2cbf681c;
      }
      else {
        uVar9 = 0x2cbf67e8;
      }
      uVar4 = func_0x0c4c8d58(uVar3,0);
      func_0x0c4c8628(uVar4,0x60);
      func_0x0c4c7fa0(uVar4,uVar9);
      func_0x0c4c9188(uVar4,2,0);
      func_0x0c4c8960(uVar4,2);
      iVar6 = FUN_0c5d6c14();
      if (iVar6 == 0) {
        func_0x0c4c83f0(uVar4,&UNK_0c697c99,7,uVar5);
      }
      *(undefined4 *)(uVar5 * 4 + 0x20122a10) = uVar4;
      uVar3 = func_0x0c4c8f30(uVar3);
      func_0x0c4c8bf8(uVar3,1);
      FUN_0c3ff898(uVar3,0x2010d024,0xff,0);
      func_0x0c4c8a70(uVar3,0x9f9f9f,0);
      func_0x0c4c8420(uVar3,0x60);
      if (uVar7 == 1) {
        uVar9 = FUN_0c125c38(0x2cbf69e8);
      }
      else {
        if (uVar7 == 2) {
          uVar2 = FUN_0c125c38(0x2cbf6a00);
          func_0x0c4c9490(uVar3,uVar2);
          func_0x0c4c8830(uVar3,2,0);
          func_0x0c4c8ef0(uVar3,uVar4,0xe,0);
          break;
        }
        uVar9 = FUN_0c125c38(0x2cbf69d4);
      }
      func_0x0c4c9490(uVar3,uVar9);
      func_0x0c4c8830(uVar3,2,0);
      uVar5 = uVar5 + 1;
      uVar7 = uVar5 & 0xff;
      func_0x0c4c8ef0(uVar3,uVar4,0xe,0);
      puStack00000014 = (undefined4 *)((int)puStack00000014 + iVar10);
    } while (uVar7 != 3);
    iVar1 = iVar1 + 0xe1;
  }
  uVar2 = func_0x0c4c8f30(param_1);
  func_0x0c4c8bf8(uVar2,1);
  FUN_0c3ff898(uVar2,0x2010d03c,0xff,0);
  in_stack_0000002c = CONCAT13(in_stack_0000002c._3_1_,0x990000);
  in_stack_0000002c = CONCAT22(in_stack_0000002c._2_2_,0x9999);
  func_0x0c4c8a70(uVar2,in_stack_0000002c,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8420(uVar2,0x130);
  uVar3 = FUN_0c125c38(0x2cbf6a10);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,2,0,iVar1);
  uVar3 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar3,0x148,0x6c);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
  in_stack_00000030 = CONCAT13(in_stack_00000030._3_1_,0x220000);
  in_stack_00000030 = CONCAT22(in_stack_00000030._2_2_,0x2222);
  func_0x0c4c8cb8(uVar3,in_stack_00000030,0);
  func_0x0c4c83f8(uVar3,0xff,0);
  func_0x0c4c8770(uVar3,0);
  func_0x0c4c8500(uVar3,0x18,0);
  func_0x0c4c89c0(uVar3,0);
  func_0x0c4c7c60(uVar3,0);
  func_0x0c4c80a0(uVar3,0);
  func_0x0c4c93c0(uVar3,0);
  func_0x0c4c91b0(uVar3,0x10);
  uVar2 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c8628(uVar2,0x4c);
  func_0x0c4c7fa0(uVar2,0x2cbf6a28);
  func_0x0c4c9188(uVar2,7,0xc,0);
  func_0x0c4c8960(uVar2,2);
  iVar1 = FUN_0c5d6c14();
  if (iVar1 == 0) {
    func_0x0c4c83f0(uVar2,&UNK_0c697c55,7,0);
  }
  uVar2 = func_0x0c4c8d58(uVar3,0);
  func_0x0c4c8628(uVar2,0x4c);
  func_0x0c4c7fa0(uVar2,0x2cbf6a54);
  func_0x0c4c9188(uVar2,8,0xfffffff4,0);
  func_0x0c4c8960(uVar2,2);
  iVar1 = FUN_0c5d6c14();
  if (iVar1 == 0) {
    func_0x0c4c83f0(uVar2,&UNK_0c697cd9,7,0);
  }
  uVar2 = FUN_0c99fa7c(uVar3);
  func_0x0c4c8628(uVar2,0x78,0xc);
  func_0x0c4c8500(uVar2,0x46,0);
  animPathEase(uVar2,0,100);
  in_stack_00000034 = CONCAT13(in_stack_00000034._3_1_,0x400000);
  in_stack_00000034 = CONCAT22(in_stack_00000034._2_2_,0x4040);
  func_0x0c4c8cb8(uVar2,in_stack_00000034,0);
  in_stack_0000003c = CONCAT13(in_stack_0000003c._3_1_,0x277af7);
  animPathCubicBezier(uVar2,in_stack_0000003c);
  func_0x0c4c9188(uVar2,9,0);
  animPathSteps(uVar2,0);
  animPathStepEnd(uVar2,0);
  FUN_0c99fae0(uVar2,((bRam201229b4 + 5) / 10) * 10,0x201227b8,(bRam201229b4 + 5) * -0x33333333);
  uRam20122a08 = uVar2;
  func_0x0c4c93c0(param_1,0x2a,0);
  return;
}


