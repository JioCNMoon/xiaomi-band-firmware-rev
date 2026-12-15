// FUN_0c18711c @ 0xc18711c  (thumb)

void FUN_0c18711c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  undefined4 uVar5;
  int unaff_r5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int aiStack_1c [2];
  
  uVar2 = FUN_0c1675f4();
  iVar3 = FUN_0c167b68();
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x4c);
code_r0x0c13fc14:
    iVar3 = FUN_0c13e878();
    iVar7 = *(int *)(param_1 + 0x20);
    iVar6 = *(int *)(param_1 + 0x24);
    iVar9 = *(int *)(param_1 + 0x1c);
    iVar8 = *(int *)(param_1 + 0x28);
    FUN_0c143e98(param_1);
    iVar1 = FUN_0c1454bc();
    if (iVar1 != 0) {
      iStack_30 = iVar9 - iVar3;
      iStack_2c = iVar7 - iVar3;
      iStack_28 = iVar6 + iVar3;
      iStack_24 = iVar3 + iVar8;
      iVar3 = FUN_0c13fabc(param_1,&iStack_30);
      if (iVar3 != 0) {
        FUN_0c172dd4(&iStack_30,5);
        uVar2 = FUN_0c143e98(param_1);
        func_0x0c195c84(uVar2,&iStack_30);
        return;
      }
    }
    return;
  }
  iVar3 = FUN_0c13d740(*(undefined4 *)(param_1 + 0x34),1);
  if (iVar3 == 0) {
    FUN_0c13d6d4(param_1,1);
    *(undefined4 *)(param_1 + 0x50) = 0xffff;
    FUN_0c13d544(*(undefined4 *)(param_1 + 0x34),1);
    func_0x0c196174(param_1,0x25,0);
    iVar3 = *(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x4c) != iVar3) {
      *(int *)(param_1 + 0x4c) = iVar3;
      aiStack_1c[0] = iVar3;
      iVar3 = func_0x0c196174(param_1,0x21,aiStack_1c);
      if (iVar3 != 1) {
        return;
      }
      FUN_0c13fc14(param_1);
    }
    iVar3 = FUN_0c167678(uVar2);
    if (iVar3 != 4) {
      return;
    }
    iVar3 = FUN_0c13d798(param_1);
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x1c) << 0x1e)) {
      return;
    }
    *(byte *)(iVar3 + 0x1c) = *(byte *)(iVar3 + 0x1c) & 0xfd;
    if ((*(int **)(iVar3 + 0xc) != (int *)0x0) && (param_1 = **(int **)(iVar3 + 0xc), param_1 != 0))
    {
      iVar1 = FUN_0c1675d0(0);
      if (iVar1 == 0) {
LAB_0c13c656:
        iVar3 = func_0x0c196174(param_1,0x12,iVar1);
      }
      else {
        iVar6 = 0;
        do {
          iVar7 = FUN_0c167678(iVar1);
          if (iVar7 == 1) goto LAB_0c13c656;
          iVar7 = FUN_0c167698(iVar1);
          if (iVar3 == iVar7) {
            iVar6 = iVar1;
          }
          iVar1 = FUN_0c1675d0(iVar1);
        } while (iVar1 != 0);
        iVar3 = func_0x0c196174(param_1,0x12,iVar6);
      }
      if (iVar3 == 1) goto code_r0x0c13fc14;
    }
    return;
  }
  aiStack_1c[0] = unaff_r5;
  FUN_0c13d698(param_1,1);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = FUN_0c143e80(param_1);
  FUN_0c143bfc(uVar5,uVar2);
  FUN_0c143d68(*(undefined4 *)(param_1 + 0x34),0xffffffff);
  FUN_0c13d5f0(*(undefined4 *)(param_1 + 0x34),1);
  func_0x0c196174(param_1,0x24,0);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    iVar3 = FUN_0c143f28(iVar3,0);
  }
  FUN_0c1899bc(iVar3,*(undefined4 *)(param_1 + 0x40));
  FUN_0c13f020(*(undefined4 *)(param_1 + 0x34),0x200007d1);
  FUN_0c141060(iVar3);
  iVar1 = FUN_0c13f4c8(*(undefined4 *)(param_1 + 0x34));
  iVar6 = FUN_0c13f4c8(param_1);
  if ((iVar1 <= iVar6) && ((int)((0x110U >> (*(byte *)(param_1 + 0x54) & 0xf)) << 0x1f) < 0)) {
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = FUN_0c13f4c8(param_1);
    FUN_0c13f020(uVar5,uVar2);
  }
  iVar1 = FUN_0c13f4dc(iVar3);
  iVar6 = func_0x0c195d2c(*(undefined4 *)(param_1 + 0x34),0,0x30);
  iStack_24 = iVar6;
  iVar7 = func_0x0c195d2c(*(undefined4 *)(param_1 + 0x34),0,0x10);
  iStack_24 = iVar7;
  iStack_24 = func_0x0c195d2c(*(undefined4 *)(param_1 + 0x34),0,0x11);
  bVar4 = *(byte *)(param_1 + 0x54) & 0xf;
  iVar1 = iVar7 + iVar6 + iVar1 + iVar6 + iStack_24;
  if (bVar4 == 8) {
    iVar7 = *(int *)(param_1 + 0x28);
    FUN_0c1446a4();
    iVar6 = FUN_0c144738();
    if (iVar1 + iVar7 <= iVar6) goto LAB_0c186f96;
    iVar7 = *(int *)(param_1 + 0x20);
    FUN_0c1446a4();
    iVar6 = FUN_0c144738();
    if (iVar7 <= iVar6 - *(int *)(param_1 + 0x28)) {
      FUN_0c1446a4();
      iVar6 = FUN_0c144738();
      iVar6 = (iVar6 - *(int *)(param_1 + 0x28)) + -1;
      if (iVar6 <= iVar1) {
        iVar1 = iVar6;
      }
      goto LAB_0c186f96;
    }
    iVar6 = *(int *)(param_1 + 0x20) + -1;
    if (iVar1 <= iVar6) {
      iVar6 = iVar1;
    }
    FUN_0c13f058(*(undefined4 *)(param_1 + 0x34),iVar6);
    FUN_0c1861d0(param_1);
code_r0x0c18707a:
    iStack_30 = 0;
    FUN_0c140a9c(*(undefined4 *)(param_1 + 0x34),param_1,10);
    goto LAB_0c187000;
  }
  if ((bVar4 == 4) && (iVar6 = *(int *)(param_1 + 0x20), iVar6 < iVar1)) {
    FUN_0c1446a4();
    iVar7 = FUN_0c144738();
    if (iVar7 - *(int *)(param_1 + 0x28) <= iVar6) {
      if (*(int *)(param_1 + 0x20) <= iVar1) {
        iVar1 = *(int *)(param_1 + 0x20);
      }
      goto LAB_0c186f96;
    }
    FUN_0c1446a4();
    iVar6 = FUN_0c144738();
    iVar6 = iVar6 - *(int *)(param_1 + 0x28);
    if (iVar1 <= iVar6) {
      iVar6 = iVar1;
    }
    FUN_0c13f058(*(undefined4 *)(param_1 + 0x34),iVar6);
    FUN_0c1861d0(param_1);
code_r0x0c186ff2:
    iStack_30 = 0;
    FUN_0c140a9c(*(undefined4 *)(param_1 + 0x34),param_1,0xd);
  }
  else {
LAB_0c186f96:
    FUN_0c13f058(*(undefined4 *)(param_1 + 0x34),iVar1);
    FUN_0c1861d0(param_1);
    switch(bVar4) {
    case 1:
      iStack_30 = 0;
      FUN_0c140a9c(*(undefined4 *)(param_1 + 0x34),param_1,0x10);
      break;
    case 2:
      iStack_30 = 0;
      FUN_0c140a9c(*(undefined4 *)(param_1 + 0x34),param_1,0x13);
      break;
    case 4:
      goto code_r0x0c18707a;
    case 8:
      goto code_r0x0c186ff2;
    }
  }
LAB_0c187000:
  FUN_0c141060(*(undefined4 *)(param_1 + 0x34));
  if ((*(byte *)(param_1 + 0x54) & 0xf) - 1 < 2) {
    iVar1 = FUN_0c13f3d4(*(undefined4 *)(param_1 + 0x34));
    iVar6 = FUN_0c13f434(*(undefined4 *)(param_1 + 0x34));
    FUN_0c1446a4();
    iVar7 = FUN_0c144738();
    if (iVar7 <= iVar6) {
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      FUN_0c1446a4();
      iVar7 = FUN_0c144738();
      FUN_0c13ef88(uVar2,(iVar1 - (iVar6 - iVar7)) + -1);
    }
  }
  iVar1 = func_0x0c195d9c(iVar3,0,*(undefined4 *)(param_1 + 0x40));
  if ((iVar1 != 2) && (iVar1 != 3)) {
    iVar1 = 1;
  }
  func_0x0c196224(iVar3,iVar1,0);
  iVar1 = func_0x0c195f4c(iVar3,8,aiStack_1c,0);
  if (iVar1 == 1) {
    if (aiStack_1c[0] == 0) goto LAB_0c13f2b6;
  }
  else if (iVar1 != 0) goto LAB_0c13f2b6;
  func_0x0c195ac4(iVar3,0,0);
LAB_0c13f2b6:
  iVar1 = func_0x0c195f4c(iVar3,9,aiStack_1c,0);
  if (iVar1 == 1) {
    if (aiStack_1c[0] == 0) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c195f64(iVar3,0,0);
  return;
}


