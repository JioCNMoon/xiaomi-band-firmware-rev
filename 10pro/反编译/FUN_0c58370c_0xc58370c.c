// FUN_0c58370c @ 0xc58370c  (thumb)

void FUN_0c58370c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  char cVar11;
  undefined2 uVar12;
  undefined1 uVar13;
  undefined1 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  undefined4 uVar19;
  bool bVar20;
  bool bVar21;
  int iStack_84;
  int iStack_70;
  undefined2 uStack_68;
  undefined1 uStack_66;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_48 [9];
  
  iVar1 = func_0x0c4c81d8();
  if (iVar1 == 0) {
    uVar15 = 0;
    do {
      bVar21 = 1 < uVar15;
      bVar20 = uVar15 == 2;
      if (bVar20) {
LAB_0c583732:
        uVar15 = 3;
        func_0x0c4c8f30(param_1);
      }
      else {
        while (!bVar21 || bVar20) {
          if (uVar15 == 1) {
            func_0x0c4c8d58(param_1,0);
            goto LAB_0c583732;
          }
          uVar15 = 1;
          func_0x0c4c94c0(param_1);
          bVar20 = false;
          bVar21 = false;
        }
      }
      uVar15 = uVar15 + 1;
      FUN_0c583698(param_1);
    } while (uVar15 != 7);
  }
  iVar1 = func_0x0c4c86e0(param_1,0);
  iVar2 = func_0x0c4c86e0(param_1,1);
  iVar3 = func_0x0c4c86e0(param_1,2);
  iVar4 = func_0x0c4c86e0(param_1,3);
  uVar5 = func_0x0c4c86e0(param_1,4);
  iVar6 = func_0x0c4c86e0(param_1,5);
  iVar7 = func_0x0c4c86e0(param_1,6);
  iVar8 = FUN_0c57a5fc();
  iVar17 = *(int *)(iVar8 + 4) + -1;
  if (-1 < iVar17) {
    do {
      iVar16 = iVar17 * 0x4a8 + *(int *)(iVar8 + 8);
      if (iVar16 != 0) {
        iVar9 = FUN_0c5fb604(iVar16);
        if (iVar9 != 0) goto LAB_0c5837da;
      }
      bVar20 = iVar17 != 0;
      iVar17 = iVar17 + -1;
    } while (bVar20);
    if (iVar16 != 0) {
LAB_0c5837da:
      iStack_70 = 0;
      puVar18 = (undefined1 *)
                FUN_0c57a614(*(undefined4 *)(iVar16 + 8),0,*(undefined4 *)(iVar16 + 0xc),0);
      uStack_68 = 0;
      uStack_66 = 0;
      if (puVar18 == (undefined1 *)0x0) {
        iVar8 = 0;
        uVar19 = 0;
        iStack_84 = 0;
        iStack_70 = 0;
        cVar11 = '\0';
      }
      else {
        FUN_0c57a7a8(&uStack_68,puVar18);
        if (*(int *)(puVar18 + 0x5a0) == 0) {
          uVar19 = 1;
          iVar8 = 0;
          iStack_84 = 0;
          iStack_70 = 0;
          cVar11 = '\0';
        }
        else {
          iVar8 = 0;
          iStack_84 = 0;
          cVar11 = '\0';
          puVar14 = puVar18;
          do {
            switch(*puVar14) {
            case 0:
              cVar11 = cVar11 + '\x01';
              break;
            case 1:
              iStack_84 = (*(int *)(puVar14 + 8) + iStack_84) - *(int *)(puVar14 + 4);
              break;
            case 2:
              iVar8 = (*(int *)(puVar14 + 8) + iVar8) - *(int *)(puVar14 + 4);
              break;
            case 3:
              iStack_70 = (*(int *)(puVar14 + 8) + iStack_70) - *(int *)(puVar14 + 4);
            }
            puVar14 = puVar14 + 0xc;
          } while (puVar18 + *(int *)(puVar18 + 0x5a0) * 0xc != puVar14);
          uVar19 = 1;
        }
      }
      goto LAB_0c583850;
    }
  }
  uVar19 = 0;
  iVar16 = 0x2011d7b0;
  puVar18 = (undefined1 *)0x0;
  iVar8 = 0;
  iStack_70 = 0;
  cVar11 = '\0';
  uStack_66 = 0;
  uStack_68 = 0;
  iStack_84 = 0;
LAB_0c583850:
  if ((iVar1 != 0) && (iVar2 != 0)) {
    FUN_0c582aa4(iVar1,*(undefined4 *)(iVar16 + 4),iVar2);
  }
  uVar10 = FUN_0c125c38(0x2cbdfcc0);
  if (iVar3 != 0) {
    FUN_0c582c68(iVar3,uVar10);
  }
  func_0x0c4c8420(iVar4,0xae);
  func_0x0c4c9188(iVar4,1,6,0x2f);
  if (iVar4 != 0) {
    FUN_0c5831e8(iVar4,uStack_66,iVar8,3,uVar19);
  }
  func_0x0c4c8420(uVar5,0x9b);
  func_0x0c4c9188(uVar5,1,0xb3,0x2f);
  FUN_0c582cf8(uVar5,(undefined1)uStack_68,iStack_70,uVar19);
  func_0x0c4c8420(iVar6,0xae);
  func_0x0c4c9188(iVar6,1,6,0x69);
  if (iVar6 != 0) {
    FUN_0c5831e8(iVar6,uStack_68._1_1_,iStack_84,2,uVar19);
  }
  func_0x0c4c8420(iVar7,0x9b);
  func_0x0c4c9188(iVar7,1,0xb3,0x69);
  if (iVar7 != 0) {
    iVar1 = func_0x0c4c81d8(iVar7);
    if ((iVar1 != 0) && (iVar1 = func_0x0c4c81d8(iVar7), iVar1 != 2)) {
      FUN_0c130d20(4,0x2cbdfb94,0x2cbdf948,0x2cd3b3e8);
      func_0x0c4c8a30(iVar7);
    }
    iVar1 = func_0x0c4c81d8(iVar7);
    if (iVar1 == 0) {
      func_0x0c4c81e0(iVar7,0);
      func_0x0c4c94c0(iVar7);
    }
    uVar5 = func_0x0c4c86e0(iVar7,0);
    uVar19 = func_0x0c4c86e0(iVar7,1);
    if (puVar18 == (undefined1 *)0x0) {
      uVar12 = 0x2312;
      uVar13 = 0x4c;
      uVar10 = 0x7c;
    }
    else {
      uVar12 = 0x763b;
      uVar13 = 0xff;
      uVar10 = 0x28;
    }
    uStack_64._0_3_ = CONCAT12(uVar13,uVar12);
    func_0x0c4c8628(uVar5,uVar10,0x13);
    func_0x0c4c8cb8(uVar5,uStack_64,0);
    func_0x0c4c8770(uVar5,0);
    func_0x0c4c8500(uVar5,3,0);
    func_0x0c4c89c0(uVar5,0);
    func_0x0c4c7c60(uVar5,0);
    func_0x0c4c80a0(uVar5,0);
    func_0x0c4c93c0(uVar5,0);
    func_0x0c4c91b0(uVar5,0x10);
    func_0x0c4c9188(uVar5,0,0);
    func_0x0c4c91b0(uVar5,2);
    iVar1 = func_0x0c4c81d8(uVar5);
    if (iVar1 == 1) {
      uVar5 = func_0x0c4c86e0(uVar5,0);
    }
    else {
      func_0x0c4c8a30(uVar5);
      uVar5 = func_0x0c4c8f30(uVar5);
    }
    uVar10 = Keyboard(0x2010cfdc);
    func_0x0c4c8e78(uVar5,uVar10,0);
    uStack_4c = CONCAT13(uStack_4c._3_1_,0xffffff);
    func_0x0c4c8a70(uVar5,uStack_4c,0);
    if (puVar18 == (undefined1 *)0x0) {
      func_0x0c4c9188(uVar5,7,8,0);
      func_0x0c4c9490(uVar5,0x2cb2de68);
    }
    else {
      func_0x0c4c9188(uVar5,9,0);
      func_0x0c4c8d60(uVar5,0x2cbbd668,cVar11);
    }
    func_0x0c4c8420(uVar19,0x9b);
    func_0x0c4c8208(uVar19,8);
    iVar1 = func_0x0c4c8be0(uVar19);
    if (iVar1 != 2) {
      func_0x0c4c9338(uVar19);
    }
    iVar1 = func_0x0c4c8be0(uVar19);
    if (iVar1 == 0) {
      uVar5 = Keyboard(0x2010cfe8);
      uStack_50 = CONCAT13(uStack_50._3_1_,0xcbcbcb);
      func_0x0c4c90d8(uVar19,uVar5,uStack_50,0x2cb31d9c);
      uVar5 = Keyboard(0x2010cfe8);
      uStack_54 = CONCAT13(uStack_54._3_1_,0xcbcbcb);
      func_0x0c4c90d8(uVar19,uVar5,uStack_54,0x2cb31d9c);
    }
    uVar5 = FUN_0c125c38(0x2cbdfce4);
    func_0x0c4c7af8(uVar19,0,uVar5);
    func_0x0c4c9188(uVar19,2,0,0x15);
    if (puVar18 != (undefined1 *)0x0) {
      uVar5 = FUN_0c125c38(0x2cbdfd04);
      func_0x0c4c7af8(uVar19,1,uVar5,cVar11);
      auStack_48[0] = CONCAT13(auStack_48[0]._3_1_,0xcbcbcb);
      func_0x0c4c91e0(uVar19,0,auStack_48[0]);
      uStack_60 = CONCAT13(uStack_60._3_1_,0xcbcbcb);
      func_0x0c4c91e0(uVar19,1,uStack_60);
      return;
    }
    func_0x0c4c8980(auStack_48,0,0x20);
    uVar5 = FUN_0c125c38(0x2cbdfd04);
    FUN_0c12a8bc(auStack_48,0x20,uVar5,cVar11);
    auStack_48[0] = CONCAT31(auStack_48[0]._1_3_,0x2d);
    func_0x0c4c7af8(uVar19,1,auStack_48);
    uStack_58 = CONCAT13(uStack_58._3_1_,0x3d3d3d);
    func_0x0c4c91e0(uVar19,0,uStack_58);
    uStack_5c = CONCAT13(uStack_5c._3_1_,0x3d3d3d);
    func_0x0c4c91e0(uVar19,1,uStack_5c);
  }
  return;
}


