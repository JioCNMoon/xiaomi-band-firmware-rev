// FUN_0c582780 @ 0xc582780  (thumb)

void FUN_0c582780(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  undefined4 uStack_f0;
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [132];
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  iVar2 = func_0x0c4c81d8();
  if ((iVar2 != 0) && (iVar2 = func_0x0c4c81d8(param_1), iVar2 != 2)) {
    func_0x0c4c8a30(param_1);
  }
  iVar2 = func_0x0c4c81d8(param_1);
  if (iVar2 == 0) {
    func_0x0c4c8f30(param_1);
    func_0x0c4c8f30(param_1);
  }
  uVar3 = func_0x0c4c86e0(param_1,0);
  uVar4 = func_0x0c4c86e0(param_1,1);
  uStack_f0 = CONCAT13(uStack_f0._3_1_,0x820000);
  uStack_f0 = CONCAT22(uStack_f0._2_2_,0x77e5);
  func_0x0c4c8a70(uVar3,uStack_f0,0);
  uVar5 = Keyboard(0x2010cebc);
  func_0x0c4c8e78(uVar3,uVar5,0);
  if (param_3 == 0) {
    uVar5 = FUN_0c125c38(0x2cbdfaac);
  }
  else {
    uVar5 = FUN_0c125c38(0x2cbdfa88);
  }
  func_0x0c4c9490(uVar3,uVar5);
  func_0x0c4c8a70(uVar4,0xffffff,0);
  uVar3 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(uVar4,uVar3,0);
  if (*(int *)(param_2 + 4) != 0) {
    uVar7 = 0;
    uVar8 = 0;
    uVar10 = 0;
    do {
      iVar9 = uVar7 * 0x4a8;
      uVar7 = uVar7 + 1;
      iVar2 = FUN_0c5fb604(*(int *)(param_2 + 8) + iVar9);
      if (iVar2 == param_3) {
        uVar6 = *(uint *)(*(int *)(param_2 + 8) + iVar9 + 4);
        bVar11 = CARRY4(uVar6,uVar8);
        uVar8 = uVar6 + uVar8;
        uVar10 = uVar10 + bVar11;
      }
    } while (uVar7 < *(uint *)(param_2 + 4));
    if (uVar8 != 0 || uVar10 != 0) {
      iVar2 = FUN_0c67e758(uVar8,uVar10,0xe10,0);
      uVar7 = ((uVar8 & 0xfffffff) + (uVar8 >> 0x1c | (uVar10 & 0xffffff) << 4) + (uVar10 >> 0x18) +
              ((int)uVar10 >> 0x1f & 0xdU)) % 0xf + ((int)uVar10 >> 0x1f & 0xfffffff2U);
      lVar1 = (ulonglong)(uVar8 - uVar7) * 0xeeeeeeef;
      uVar6 = (uint)lVar1;
      iVar9 = ((uVar10 - ((int)uVar7 >> 0x1f)) - (uint)(uVar8 < uVar7)) * -0x11111111 +
              (uVar8 - uVar7) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
      if (iVar9 < 0) {
        bVar11 = 0xfffffffc < uVar6;
        uVar6 = uVar6 + 3;
        iVar9 = iVar9 + (uint)bVar11;
      }
      uVar7 = uVar6 >> 2 | iVar9 << 0x1e;
      uVar8 = iVar9 >> 2;
      uVar10 = ((uVar6 >> 2 & 0xfffffff) + (uVar7 >> 0x1c | (uVar8 & 0xffffff) << 4) +
                (uVar8 >> 0x18) + (iVar9 >> 0x1f & 0xdU)) % 0xf + (iVar9 >> 0x1f & 0xfffffff2U);
      lVar1 = (ulonglong)(uVar7 - uVar10) * 0xeeeeeeef;
      uVar6 = (uint)lVar1;
      if ((int)(((uVar8 - ((int)uVar10 >> 0x1f)) - (uint)(uVar7 < uVar10)) * -0x11111111 +
                (uVar7 - uVar10) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20)) < 0) {
        uVar6 = uVar6 + 3;
      }
      iVar9 = uVar7 + (uVar6 >> 2) * -0x3c;
      func_0x0c4c8980(auStack_a8,0,0x80);
      if (iVar9 == 0) {
        uVar3 = FUN_0c125c38(0x2cbdfad0);
        FUN_0c12a8bc(auStack_a8,0x80,uVar3,iVar2);
      }
      else if (iVar2 == 0) {
        uVar3 = FUN_0c125c38(0x2cbdfaec);
        FUN_0c12a8bc(auStack_a8,0x80,uVar3,iVar9);
      }
      else {
        func_0x0c4c8980(auStack_e8,0,0x20);
        func_0x0c4c8980(auStack_c8,0,0x20);
        uVar3 = FUN_0c125c38(0x2cbdfad0);
        FUN_0c12a8bc(auStack_e8,0x20,uVar3,iVar2);
        uVar3 = FUN_0c125c38(0x2cbdfaec);
        FUN_0c12a8bc(auStack_c8,0x20,uVar3,iVar9);
        uVar3 = FUN_0c125c38(0x2cbdfb0c);
        FUN_0c12a8bc(auStack_a8,0x80,uVar3,auStack_e8,auStack_c8);
      }
      func_0x0c4c9490(uVar4,auStack_a8);
      return;
    }
  }
  func_0x0c4c9490(uVar4,0x2cb2de68);
  return;
}


