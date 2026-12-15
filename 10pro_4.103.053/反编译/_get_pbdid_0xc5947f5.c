// _get_pbdid @ 0xc5947f5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _get_pbdid(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 auStack_24 [2];
  
  uVar2 = func_0x0c912df4(*(undefined4 *)(*(int *)(param_1 + 4) + 100),1,_DAT_0c594b40,param_1);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(int *)(*(int *)(param_1 + 4) + 0xc4) = param_1;
  uVar2 = func_0x0c562c80(*(undefined4 *)(param_1 + 0x10));
  func_0x0c562e7c(param_1 + 0x230,uVar2);
  iVar3 = func_0x0ca2c5ac(0,0x80);
  *(int *)(param_1 + 0x78) = iVar3;
  if (iVar3 < 0) {
    puVar6 = (undefined4 *)func_0x0ca40254();
    uVar11 = *puVar6;
    puVar6 = (undefined4 *)func_0x0ca40254();
    uVar2 = func_0x0ca4e8c0(*puVar6);
    func_0x0ca4ef40(3,0,_DAT_0c594c34,_DAT_0c594c2c,uVar11,uVar2);
  }
  else {
    *(int *)(param_1 + 0x94) = param_1;
    func_0x0c279398(*(undefined4 *)(*(int *)(param_1 + 4) + 100),param_1 + 0x94,iVar3);
    func_0x0c279504(param_1 + 0x94,1,_DAT_0c594b44);
  }
  uVar12 = func_0x0ca2c5ac(0,0x80);
  iVar3 = (int)uVar12;
  *(int *)(param_1 + 0x158) = iVar3;
  if (iVar3 < 0) {
    puVar6 = (undefined4 *)func_0x0ca40254(iVar3,(int)((ulonglong)uVar12 >> 0x20),iVar3);
    uVar11 = *puVar6;
    puVar6 = (undefined4 *)func_0x0ca40254();
    uVar2 = func_0x0ca4e8c0(*puVar6);
    func_0x0ca4ef40(3,0,_DAT_0c594c38,_DAT_0c594c2c,uVar11,uVar2);
  }
  else {
    *(int *)(param_1 + 0x160) = param_1;
    func_0x0c279398(*(undefined4 *)(*(int *)(param_1 + 4) + 100),param_1 + 0x160);
    func_0x0c279504(param_1 + 0x160,1,_DAT_0c594b48);
  }
  uVar12 = func_0x0ca2c5ac(0,0x80);
  iVar3 = (int)uVar12;
  *(int *)(param_1 + 0x7c) = iVar3;
  if (iVar3 < 0) {
    puVar6 = (undefined4 *)func_0x0ca40254(iVar3,(int)((ulonglong)uVar12 >> 0x20),iVar3);
    uVar11 = *puVar6;
    puVar6 = (undefined4 *)func_0x0ca40254();
    uVar2 = func_0x0ca4e8c0(*puVar6);
    func_0x0ca4ef40(3,0,_DAT_0c594c30,_DAT_0c594c2c,uVar11,uVar2);
  }
  else {
    *(int *)(param_1 + 0xf4) = param_1;
    func_0x0c279398(*(undefined4 *)(*(int *)(param_1 + 4) + 100),param_1 + 0xf4);
    func_0x0c279504(param_1 + 0xf4,1,_DAT_0c594b4c);
  }
  uVar12 = func_0x0ca2c5ac(0,0x80);
  iVar3 = (int)uVar12;
  *(int *)(param_1 + 0x15c) = iVar3;
  if (iVar3 < 0) {
    puVar6 = (undefined4 *)func_0x0ca40254(iVar3,(int)((ulonglong)uVar12 >> 0x20),iVar3);
    uVar11 = *puVar6;
    puVar6 = (undefined4 *)func_0x0ca40254();
    uVar2 = func_0x0ca4e8c0(*puVar6);
    func_0x0ca4ef40(3,0,_DAT_0c594c30,_DAT_0c594c2c,uVar11,uVar2);
  }
  else {
    *(int *)(param_1 + 0x1c0) = param_1;
    func_0x0c279398(*(undefined4 *)(*(int *)(param_1 + 4) + 100),param_1 + 0x1c0);
    func_0x0c279504(param_1 + 0x1c0,1,_DAT_0c594b50);
  }
  iVar3 = *(int *)(param_1 + 0x20);
  if ((uint)(*(int *)(param_1 + 0x28) - iVar3) < 0x572) {
    iVar10 = *(int *)(param_1 + 0x24);
    iVar4 = func_0x0c9c1e5c(0x578);
    iVar5 = *(int *)(param_1 + 0x20);
    iVar9 = *(int *)(param_1 + 0x24);
    iVar3 = (iVar10 - iVar3) + iVar4;
    if (iVar9 == iVar5) {
      iVar9 = iVar3;
    }
    else {
      iVar10 = -7;
      do {
        iVar7 = iVar9 + iVar10;
        *(undefined4 *)(iVar3 + iVar10) = *(undefined4 *)(iVar9 + iVar10);
        uVar1 = *(undefined1 *)(iVar7 + 6);
        iVar8 = iVar3 + iVar10;
        iVar10 = iVar10 + -7;
        *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar7 + 4);
        *(undefined1 *)(iVar8 + 6) = uVar1;
      } while ((iVar5 + -7) - iVar9 != iVar10);
      iVar9 = (iVar5 - iVar9) + iVar3;
    }
    iVar10 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x20) = iVar9;
    *(int *)(param_1 + 0x24) = iVar3;
    *(int *)(param_1 + 0x28) = iVar4 + 0x578;
    if (iVar5 != 0) {
      func_0x0c9c1eac(iVar5,iVar10 - iVar5);
    }
  }
  iVar3 = *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x14);
  if ((uint)(*(int *)(param_1 + 0x1c) - iVar4) < 0x572) {
    iVar5 = func_0x0c9c1e5c(0x578);
    iVar10 = *(int *)(param_1 + 0x18);
    iVar9 = *(int *)(param_1 + 0x14);
    iVar3 = iVar5 + (iVar3 - iVar4);
    if (iVar10 == iVar9) {
      iVar4 = iVar3;
    }
    else {
      iVar4 = -7;
      do {
        iVar7 = iVar10 + iVar4;
        *(undefined4 *)(iVar3 + iVar4) = *(undefined4 *)(iVar10 + iVar4);
        uVar1 = *(undefined1 *)(iVar7 + 6);
        iVar8 = iVar3 + iVar4;
        iVar4 = iVar4 + -7;
        *(undefined2 *)(iVar8 + 4) = *(undefined2 *)(iVar7 + 4);
        *(undefined1 *)(iVar8 + 6) = uVar1;
      } while ((iVar9 + -7) - iVar10 != iVar4);
      iVar4 = (iVar9 - iVar10) + iVar3;
    }
    iVar10 = *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 0x14) = iVar4;
    *(int *)(param_1 + 0x18) = iVar3;
    *(int *)(param_1 + 0x1c) = iVar5 + 0x578;
    if (iVar9 != 0) {
      func_0x0c9c1eac(iVar9,iVar10 - iVar9);
      iVar3 = *(int *)(param_1 + 0x18);
    }
  }
  iVar4 = *(int *)(param_1 + 0x40);
  *(int *)(param_1 + 0x2c) = iVar3;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
  if ((uint)(*(int *)(param_1 + 0x48) - iVar4) < 0x88e) {
    iVar5 = *(int *)(param_1 + 0x44);
    iVar3 = func_0x0c9c1e5c(0x898);
    iVar10 = *(int *)(param_1 + 0x40);
    iVar9 = *(int *)(param_1 + 0x44);
    iVar4 = iVar3 + (iVar5 - iVar4);
    if (iVar9 == iVar10) {
      iVar5 = iVar4;
    }
    else {
      iVar5 = -0xb;
      do {
        iVar8 = iVar9 + iVar5;
        uVar2 = *(undefined4 *)(iVar8 + 4);
        iVar7 = iVar4 + iVar5;
        *(undefined4 *)(iVar4 + iVar5) = *(undefined4 *)(iVar9 + iVar5);
        *(undefined4 *)(iVar7 + 4) = uVar2;
        iVar5 = iVar5 + -0xb;
        uVar1 = *(undefined1 *)(iVar8 + 10);
        *(undefined2 *)(iVar7 + 8) = *(undefined2 *)(iVar8 + 8);
        *(undefined1 *)(iVar7 + 10) = uVar1;
      } while ((iVar10 + -0xb) - iVar9 != iVar5);
      iVar5 = (iVar10 - iVar9) + iVar4;
    }
    iVar9 = *(int *)(param_1 + 0x48);
    *(int *)(param_1 + 0x40) = iVar5;
    *(int *)(param_1 + 0x44) = iVar4;
    *(int *)(param_1 + 0x48) = iVar3 + 0x898;
    if (iVar10 != 0) {
      func_0x0c9c1eac(iVar10,iVar9 - iVar10);
    }
  }
  iVar4 = *(int *)(param_1 + 0x38);
  iVar3 = *(int *)(param_1 + 0x34);
  if ((uint)(*(int *)(param_1 + 0x3c) - iVar3) < 0x88e) {
    iVar5 = func_0x0c9c1e5c(0x898);
    iVar10 = *(int *)(param_1 + 0x34);
    iVar9 = *(int *)(param_1 + 0x38);
    iVar4 = (iVar4 - iVar3) + iVar5;
    if (iVar9 == iVar10) {
      iVar3 = iVar4;
    }
    else {
      iVar3 = -0xb;
      do {
        iVar8 = iVar9 + iVar3;
        uVar2 = *(undefined4 *)(iVar8 + 4);
        iVar7 = iVar4 + iVar3;
        *(undefined4 *)(iVar4 + iVar3) = *(undefined4 *)(iVar9 + iVar3);
        *(undefined4 *)(iVar7 + 4) = uVar2;
        iVar3 = iVar3 + -0xb;
        uVar1 = *(undefined1 *)(iVar8 + 10);
        *(undefined2 *)(iVar7 + 8) = *(undefined2 *)(iVar8 + 8);
        *(undefined1 *)(iVar7 + 10) = uVar1;
      } while ((iVar10 + -0xb) - iVar9 != iVar3);
      iVar3 = (iVar10 - iVar9) + iVar4;
    }
    iVar9 = *(int *)(param_1 + 0x3c);
    *(int *)(param_1 + 0x34) = iVar3;
    *(int *)(param_1 + 0x38) = iVar4;
    *(int *)(param_1 + 0x3c) = iVar5 + 0x898;
    if (iVar10 != 0) {
      func_0x0c9c1eac(iVar10,iVar9 - iVar10);
      iVar4 = *(int *)(param_1 + 0x38);
    }
  }
  *(int *)(param_1 + 0x4c) = iVar4;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x44);
  auStack_24[0] = 0;
  uVar2 = func_0x0c287824(_DAT_0c594b54,0,auStack_24,1,0);
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  auStack_24[0] = 0;
  uVar2 = func_0x0c287824(_DAT_0c594b58,0,auStack_24,1,0);
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  auStack_24[0] = 0;
  uVar2 = func_0x0c287824(_DAT_0c594b5c,0,auStack_24,1,0);
  *(undefined4 *)(param_1 + 0x88) = uVar2;
  uVar2 = func_0x0c54f31c(param_1,_DAT_0c594b60,0,4);
  *(undefined4 *)(param_1 + 0x8c) = uVar2;
  auStack_24[0] = 0;
  uVar2 = func_0x0c287824(_DAT_0c594b64,0,auStack_24,1,0);
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  func_0x0c54f0a8(param_1,_DAT_0c594b68,0,0,0);
  func_0x0c54f0a8(param_1,_DAT_0c594c24,0,0,0);
  (**(code **)(**(int **)(param_1 + 4) + 0x2c))
            (*(int **)(param_1 + 4),param_1,_DAT_0c594c28,auStack_24 + 4);
  return 0xffffffff;
}


