//  @ 0xc2ba2c0  (thumb)

void FUN_0c2ba2c0(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  int iStack_68;
  int iStack_64;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  undefined1 *puStack_58;
  undefined1 auStack_54 [32];
  
  if (param_1 == 0) {
    return;
  }
  iVar3 = func_0x0c1c075e();
  if (iVar3 == 0) {
LAB_0c2ba2da:
    uVar13 = 0;
    do {
      if (uVar13 == 2) {
        func_0x0c1debbc(param_1);
      }
      else if ((uVar13 & 0xff) < 3) {
        if ((uVar13 & 0xff) == 1) {
          func_0x0c1deba0(param_1);
        }
        else {
          func_0x0c1f0224(param_1);
        }
      }
      else {
        FUN_0c2b75e4(param_1);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != 7);
  }
  else if (iVar3 != 7) {
    func_0x0c06b0e8(4,0x2c6d6947,0x2c6d561e,0x2c6d712a);
    func_0x0c1c2cf2(param_1);
    iVar3 = func_0x0c1c075e(param_1);
    if (iVar3 == 0) goto LAB_0c2ba2da;
  }
  uVar4 = func_0x0c1c073c(param_1,0);
  uVar5 = func_0x0c1c073c(param_1,1);
  uVar6 = func_0x0c1c073c(param_1,2);
  iVar3 = func_0x0c1c073c(param_1,3);
  iVar7 = func_0x0c1c073c(param_1,4);
  iVar8 = func_0x0c1c073c(param_1,5);
  iVar9 = func_0x0c1c073c(param_1,6);
  iVar10 = FUN_0c2ac7dc();
  if (iVar10 == 0) {
    iVar10 = 0x200cf6f1;
    puVar11 = (undefined1 *)0x0;
  }
  else {
    puVar11 = (undefined1 *)
              FUN_0c2af518(*(undefined4 *)(iVar10 + 8),0,*(undefined4 *)(iVar10 + 0xc));
  }
  cVar2 = '\0';
  uStack_5c = 0;
  uStack_5a = 0;
  if (puVar11 == (undefined1 *)0x0) {
    cVar2 = '\0';
    iVar15 = 0;
    iStack_68 = 0;
    iStack_64 = 0;
  }
  else {
    func_0x0c46f098(&uStack_5c,puVar11);
    iVar15 = 0;
    iStack_68 = 0;
    iStack_64 = 0;
    for (puVar12 = puVar11; puVar11 + *(int *)(puVar11 + 0x5a0) * 0xc != puVar12;
        puVar12 = puVar12 + 0xc) {
      switch(*puVar12) {
      case 0:
        cVar2 = cVar2 + '\x01';
        break;
      case 1:
        iStack_68 = (iStack_68 + *(int *)(puVar12 + 8)) - *(int *)(puVar12 + 4);
        break;
      case 2:
        iVar15 = (*(int *)(puVar12 + 8) + iVar15) - *(int *)(puVar12 + 4);
        break;
      case 3:
        iStack_64 = (iStack_64 + *(int *)(puVar12 + 8)) - *(int *)(puVar12 + 4);
      }
    }
  }
  puVar12 = puVar11;
  if (puVar11 != (undefined1 *)0x0) {
    puVar12 = (undefined1 *)0x1;
  }
  FUN_0c2b936c(uVar4,*(undefined4 *)(iVar10 + 4),uVar5);
  uVar4 = func_0x0c0645e0(0x2c6d697c);
  FUN_0c2b7c2c(uVar6,uVar4);
  func_0x0c1b913a(iVar3,0x90);
  func_0x0c1bafe2(iVar3,1,6,0x2f);
  if (iVar3 != 0) {
    FUN_0c2b9e80(iVar3,uStack_5a,iVar15,3,puVar12);
  }
  func_0x0c1b913a(iVar7,0x90);
  func_0x0c1bafe2(iVar7,1,0xb2,0x2f);
  if (iVar7 != 0) {
    FUN_0c2b9e80(iVar7,(undefined1)uStack_5c,iStack_64,1,puVar12);
  }
  func_0x0c1b913a(iVar8,0x90);
  func_0x0c1bafe2(iVar8,1,6,0x69);
  if (iVar8 != 0) {
    FUN_0c2b9e80(iVar8,uStack_5c._1_1_,iStack_68,2,puVar12);
  }
  func_0x0c1b913a(iVar9,0x90);
  func_0x0c1bafe2(iVar9,1,0xb2,0x69);
  if (iVar9 == 0) {
    return;
  }
  iVar3 = func_0x0c1c075e(iVar9);
  if (iVar3 != 0) {
    if (iVar3 == 2) goto LAB_0c2ba462;
    func_0x0c06b0e8(4,0x2c6d686b,0x2c6d561e,0x2c6d7730);
    func_0x0c1c2cf2(iVar9);
    iVar3 = func_0x0c1c075e(iVar9);
    if (iVar3 != 0) goto LAB_0c2ba462;
  }
  func_0x0c1bf09c(iVar9);
  func_0x0c1f0224(iVar9);
LAB_0c2ba462:
  uVar4 = func_0x0c1c073c(iVar9,0);
  uVar5 = func_0x0c1c073c(iVar9,1);
  if (puVar11 == (undefined1 *)0x0) {
    uVar6 = 0x33333333;
    uVar14 = 0x3fd33333;
  }
  else {
    uVar6 = 0;
    uVar14 = 0x3ff00000;
  }
  uVar13 = func_0x0c1c13a8();
  func_0x0c4860d8(uVar6,uVar14,0,0x406fe000);
  uVar1 = func_0x0c486688();
  uVar6 = func_0x0c4747bc(0x3b,0x76,0xff,uVar13 & 0xff,(uVar13 << 0x10) >> 0x18,
                          (uVar13 << 8) >> 0x18,uVar1);
  if (puVar11 == (undefined1 *)0x0) {
    uVar14 = 0x7c;
  }
  else {
    uVar14 = 0x28;
  }
  func_0x0c1baf58(uVar4,uVar14,0x13);
  func_0x0c1c2f3a(uVar4,uVar6,0);
  func_0x0c1c2faa(uVar4,0);
  func_0x0c1c309a(uVar4,3,0);
  func_0x0c1f0074(uVar4,0);
  func_0x0c1bbaba(uVar4,0x10);
  func_0x0c1bafe2(uVar4,0,0);
  func_0x0c1bbaba(uVar4,2);
  iVar3 = func_0x0c1c075e(uVar4);
  if (iVar3 == 1) {
    uVar4 = func_0x0c1c073c(uVar4,0);
  }
  else {
    func_0x0c1c2cf2(uVar4);
    uVar4 = func_0x0c1debbc(uVar4);
  }
  uVar6 = func_0x0c2f3b20(0x200cf690);
  func_0x0c1c305a(uVar4,uVar6,0);
  uVar6 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar4,uVar6,0);
  if (puVar11 == (undefined1 *)0x0) {
    func_0x0c1bafe2(uVar4,7,8,0);
    func_0x0c1e3e08(uVar4,0x2c65575d);
  }
  else {
    func_0x0c1bafe2(uVar4,9,0);
    func_0x0c1e4450(uVar4,0x2c7af0ac,cVar2);
  }
  func_0x0c1b913a(uVar5,0x90);
  func_0x0c1f0240(uVar5,0xc);
  iVar3 = func_0x0c1f020a(uVar5);
  if (iVar3 != 2) {
    func_0x0c1f029c(uVar5);
    iVar3 = func_0x0c1f020a(uVar5);
    if (iVar3 == 0) {
      uVar4 = func_0x0c2f3b20(0x200cf388);
      func_0x0c1f1e9c(uVar5,uVar4,0xffcbcbcb,0x2c62996e);
      uVar4 = func_0x0c2f3b20(0x200cf388);
      func_0x0c1f1e9c(uVar5,uVar4,0xffcbcbcb,0x2c62996e);
    }
  }
  uVar4 = func_0x0c0645e0(0x2c6d699f);
  func_0x0c1f1f04(uVar5,0,uVar4);
  func_0x0c1bafe2(uVar5,2,0,0x15);
  if (puVar11 == (undefined1 *)0x0) {
    puStack_58 = puVar11;
    func_0x0c4349c0(auStack_54,0);
    uVar4 = func_0x0c0645e0(0x2c6d69bc);
    func_0x0c068350(&puStack_58,0x20,uVar4,cVar2);
    puStack_58 = (undefined1 *)CONCAT31(puStack_58._1_3_,0x2d);
    func_0x0c1f1f04(uVar5,1,&puStack_58);
    func_0x0c474124(uVar5,0,0xff3d3d3d);
    uVar4 = 0xff3d3d3d;
  }
  else {
    uVar4 = func_0x0c0645e0(0x2c6d69bc);
    func_0x0c1f1f04(uVar5,1,uVar4,cVar2);
    func_0x0c474124(uVar5,0,0xffcbcbcb);
    uVar4 = 0xffcbcbcb;
  }
  func_0x0c474124(uVar5,1,uVar4);
  return;
}


