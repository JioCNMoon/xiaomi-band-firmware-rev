// FUN_0c5d7d1c @ 0xc5d7d1c  (thumb)

void FUN_0c5d7d1c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  bool bVar12;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [2];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar6 = 0;
  iVar1 = FUN_0c40a6c4(param_1,0x201227f8,1,0,0);
  func_0x0c4c8bf8(*(undefined4 *)(iVar1 + 0x38),3);
  func_0x0c4c9490(*(undefined4 *)(iVar1 + 0x38),0x201227f8);
  uVar2 = func_0x0c4c8f30(param_1);
  func_0x0c4c8bf8(uVar2,1);
  FUN_0c3ff898(uVar2,0x2010d03c,0xff,0);
  uStack_60 = CONCAT13(uStack_60._3_1_,0x990000);
  uStack_60 = CONCAT22(uStack_60._2_2_,0x9999);
  func_0x0c4c8a70(uVar2,uStack_60,0);
  func_0x0c4c8830(uVar2,2,0);
  uVar3 = FUN_0c125c38(0x2cbf6950);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8420(uVar2,0x130);
  func_0x0c4c9188(uVar2,2,0,0x44);
  uVar5 = (uint)uRam20122998;
  if (uVar5 != 0) {
    if (uVar5 < 7) {
      iVar11 = 0x10;
      iVar1 = 0xeb;
      puStack_64 = (undefined4 *)0x20122a30;
      do {
        uVar2 = func_0x0c4c8f30(param_1);
        FUN_0c3ff898(uVar2,0x2010d024,0xff,0);
        func_0x0c4c8a70(uVar2,0x9f9f9f,0);
        func_0x0c4c8420(uVar2,0x52);
        if (uVar6 == 1) {
          uVar3 = FUN_0c125c38(0x2cbf6978);
        }
        else if (uVar6 == 2) {
          uVar3 = FUN_0c125c38(0x2cbf6964);
        }
        else {
          uVar3 = FUN_0c125c38(0x2cbf6988);
        }
        func_0x0c4c9490(uVar2,uVar3);
        func_0x0c4c8bf8(uVar2,1);
        func_0x0c4c9188(uVar2,1,iVar11,0x79);
        uVar3 = func_0x0c4c8f30(param_1);
        func_0x0c4c8bf8(uVar3,1);
        FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
        func_0x0c4c8a70(uVar3,0xffffff,0);
        func_0x0c4c8420(uVar3,0x53);
        func_0x0c4c8ef0(uVar3,uVar2,0xd,0,8);
        *puStack_64 = uVar3;
        uVar8 = uVar6 + 1;
        iVar7 = uVar8 - (((uint)((ulonglong)uVar8 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar8 / 3);
        if (*(int *)(iVar7 * 4 + 0x2012299c) == -1) {
          func_0x0c4c9490(uVar3,0x2cb2de68,(int)((ulonglong)uVar8 * 0xaaaaaaab));
        }
        else {
          FUN_0c12a8bc(auStack_44,8,0x2cbf67e0);
          func_0x0c4c9490(uVar3,auStack_44);
          uVar2 = TotalCnt(param_1);
          ErrCnt(uVar2,0);
          Max(uVar2,0x22);
          Pos(uVar2,0);
          uStack_34 = 0xffe52c20;
          uStack_30 = 0xffe52c20;
          uStack_3c = 0xff999999;
          uStack_38 = 0xff00a945;
          uStack_2c = 0xffd2d2d2;
          border_color(uVar2,0xff999999,0xff00a945,0xffe52c20,0xffe52c20,0xffd2d2d2);
          bg_grad_stop(uVar2,0x2cbf6994,1);
          FUN_0c401ce4(uVar2,*(undefined1 *)(iVar7 * 4 + 0x2012299c));
          iVar1 = *(int *)(iVar7 * 4 + 0x201229a8);
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          Timestamp(uVar2,iVar1);
          func_0x0c4c8628(uVar2,0x40,0x22);
          func_0x0c4c8ef0(uVar2,uVar3,0xd,0,8);
          *(undefined4 *)(uVar6 * 4 + 0x20122a20) = uVar2;
          iVar1 = 0x115;
        }
      } while ((uVar6 != 2) &&
              (iVar11 = iVar11 + 0x6f, uVar6 = uVar8, puStack_64 = puStack_64 + 1,
              (uVar8 & 0xffff) < uVar5));
      goto LAB_0c5d7fa0;
    }
    puVar9 = (undefined4 *)0x20122a30;
    while( true ) {
      uVar2 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar2,0x2010d024,0xff,0);
      uStack_5c = CONCAT13(uStack_5c._3_1_,0x9f0000);
      uStack_5c = CONCAT22(uStack_5c._2_2_,0x9f9f);
      func_0x0c4c8a70(uVar2,uStack_5c,0);
      func_0x0c4c8420(uVar2,0x52);
      if (uVar6 == 1) {
        uVar3 = FUN_0c125c38(0x2cbf6978);
      }
      else {
        uVar3 = 0x2cbf6964;
        if (uVar6 != 2) {
          uVar3 = 0x2cbf6988;
        }
        uVar3 = FUN_0c125c38(uVar3);
      }
      func_0x0c4c9490(uVar2,uVar3);
      func_0x0c4c8bf8(uVar2,1);
      func_0x0c4c9188(uVar2,1,uVar6 * 0x6f + 0x10,0x79);
      uVar3 = func_0x0c4c8f30(param_1);
      func_0x0c4c8bf8(uVar3,1);
      FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
      func_0x0c4c8a70(uVar3,0xffffff,0);
      func_0x0c4c8420(uVar3,0x53);
      func_0x0c4c8ef0(uVar3,uVar2,0xd,0,8);
      *puVar9 = uVar3;
      func_0x0c4c9490(uVar3,0x2cb2de68);
      if (uVar6 == 2) break;
      uVar6 = uVar6 + 1;
      puVar9 = puVar9 + 1;
    }
  }
  iVar1 = 0xeb;
LAB_0c5d7fa0:
  if (cRam20122994 != -1) {
    uVar2 = func_0x0c4c8f30(param_1);
    func_0x0c4c8bf8(uVar2,1);
    FUN_0c3ff898(uVar2,0x2010d03c,0xff,0);
    uStack_54 = CONCAT13(uStack_54._3_1_,0x990000);
    uStack_54 = CONCAT22(uStack_54._2_2_,0x9999);
    func_0x0c4c8a70(uVar2,uStack_54,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8420(uVar2,0x13e);
    uVar3 = FUN_0c125c38(0x2cbf69c0);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c9188(uVar2,2,0,iVar1);
    bVar12 = cRam20122996 == '\x02';
    if (bVar12) {
      iVar7 = 0;
      iVar11 = 0x6f;
    }
    else {
      iVar11 = 0x88;
      iVar7 = 0x24;
    }
    uVar6 = (uint)!bVar12;
    puStack_64 = (undefined4 *)(iVar11 * (uVar6 - !bVar12) + iVar7);
    uVar5 = (uint)!bVar12;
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
      func_0x0c4c8ef0(uVar3,uVar2,0xd,puStack_64,0x10);
      if (uVar5 == 1) {
        if (cRam20122994 == '\0') {
          uVar10 = 0x2cbf6850;
        }
        else {
          uVar10 = 0x2cbf6884;
        }
      }
      else if (uVar5 == 2) {
        if (cRam20122994 == '\x02') {
          uVar10 = 0x2cbf68b8;
        }
        else {
          uVar10 = 0x2cbf68e8;
        }
      }
      else if (cRam20122994 == '\x01') {
        uVar10 = 0x2cbf681c;
      }
      else {
        uVar10 = 0x2cbf67e8;
      }
      uVar4 = func_0x0c4c8d58(uVar3,0);
      func_0x0c4c8628(uVar4,0x60);
      func_0x0c4c7fa0(uVar4,uVar10);
      func_0x0c4c9188(uVar4,2,0);
      func_0x0c4c8960(uVar4,2);
      iVar7 = FUN_0c5d6c14();
      if (iVar7 == 0) {
        func_0x0c4c83f0(uVar4,&UNK_0c697c99,7,uVar6);
      }
      *(undefined4 *)(uVar6 * 4 + 0x20122a10) = uVar4;
      uVar3 = func_0x0c4c8f30(uVar3);
      func_0x0c4c8bf8(uVar3,1);
      FUN_0c3ff898(uVar3,0x2010d024,0xff,0);
      func_0x0c4c8a70(uVar3,0x9f9f9f,0);
      func_0x0c4c8420(uVar3,0x60);
      if (uVar5 == 1) {
        uVar10 = FUN_0c125c38(0x2cbf69e8);
      }
      else {
        if (uVar5 == 2) {
          uVar2 = FUN_0c125c38(0x2cbf6a00);
          func_0x0c4c9490(uVar3,uVar2);
          func_0x0c4c8830(uVar3,2,0);
          func_0x0c4c8ef0(uVar3,uVar4,0xe,0,0xc);
          break;
        }
        uVar10 = FUN_0c125c38(0x2cbf69d4);
      }
      func_0x0c4c9490(uVar3,uVar10);
      func_0x0c4c8830(uVar3,2,0);
      uVar6 = uVar6 + 1;
      uVar5 = uVar6 & 0xff;
      func_0x0c4c8ef0(uVar3,uVar4,0xe,0,0xc);
      puStack_64 = (undefined4 *)((int)puStack_64 + iVar11);
    } while (uVar5 != 3);
    iVar1 = iVar1 + 0xe1;
  }
  uVar2 = func_0x0c4c8f30(param_1);
  func_0x0c4c8bf8(uVar2,1);
  FUN_0c3ff898(uVar2,0x2010d03c,0xff,0);
  uStack_4c = CONCAT13(uStack_4c._3_1_,0x990000);
  uStack_4c = CONCAT22(uStack_4c._2_2_,0x9999);
  func_0x0c4c8a70(uVar2,uStack_4c,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8420(uVar2,0x130);
  uVar3 = FUN_0c125c38(0x2cbf6a10);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,2,0,iVar1);
  uVar3 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar3,0x148,0x6c);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x10);
  uStack_48 = CONCAT13(uStack_48._3_1_,0x220000);
  uStack_48 = CONCAT22(uStack_48._2_2_,0x2222);
  func_0x0c4c8cb8(uVar3,uStack_48,0);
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
  auStack_44[0] = CONCAT13(auStack_44[0]._3_1_,0x400000);
  auStack_44[0] = CONCAT22(auStack_44[0]._2_2_,0x4040);
  func_0x0c4c8cb8(uVar2,auStack_44[0],0);
  uStack_3c = CONCAT13(uStack_3c._3_1_,0x277af7);
  animPathCubicBezier(uVar2,uStack_3c);
  func_0x0c4c9188(uVar2,9,0);
  animPathSteps(uVar2,0);
  animPathStepEnd(uVar2,0);
  FUN_0c99fae0(uVar2,((bRam201229b4 + 5) / 10) * 10,0x201227b8,(bRam201229b4 + 5) * -0x33333333);
  uRam20122a08 = uVar2;
  func_0x0c4c93c0(param_1,0x2a,0);
  return;
}


