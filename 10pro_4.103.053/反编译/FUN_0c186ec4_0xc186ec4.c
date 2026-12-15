// FUN_0c186ec4 @ 0xc186ec4  (thumb)

void FUN_0c186ec4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int unaff_r5;
  undefined4 uVar7;
  int iVar8;
  
  FUN_0c13d698(param_1,1);
  uVar7 = *(undefined4 *)(param_1 + 0x34);
  uVar1 = FUN_0c143e80(param_1);
  FUN_0c143bfc(uVar7,uVar1);
  FUN_0c143d68(*(undefined4 *)(param_1 + 0x34),0xffffffff);
  FUN_0c13d5f0(*(undefined4 *)(param_1 + 0x34),1);
  func_0x0c196174(param_1,0x24,0);
  iVar8 = *(int *)(param_1 + 0x34);
  if (iVar8 != 0) {
    iVar8 = FUN_0c143f28(iVar8,0);
  }
  FUN_0c1899bc(iVar8,*(undefined4 *)(param_1 + 0x40));
  FUN_0c13f020(*(undefined4 *)(param_1 + 0x34),0x200007d1);
  FUN_0c141060(iVar8);
  iVar2 = FUN_0c13f4c8(*(undefined4 *)(param_1 + 0x34));
  iVar3 = FUN_0c13f4c8(param_1);
  if ((iVar2 <= iVar3) && ((int)((0x110U >> (*(byte *)(param_1 + 0x54) & 0xf)) << 0x1f) < 0)) {
    uVar7 = *(undefined4 *)(param_1 + 0x34);
    uVar1 = FUN_0c13f4c8(param_1);
    FUN_0c13f020(uVar7,uVar1);
  }
  iVar2 = FUN_0c13f4dc(iVar8);
  iVar3 = func_0x0c195d2c(*(undefined4 *)(param_1 + 0x34),0,0x30);
  iVar4 = func_0x0c195d2c(*(undefined4 *)(param_1 + 0x34),0,0x10);
  iVar5 = func_0x0c195d2c(*(undefined4 *)(param_1 + 0x34),0,0x11);
  bVar6 = *(byte *)(param_1 + 0x54) & 0xf;
  iVar2 = iVar4 + iVar3 + iVar2 + iVar3 + iVar5;
  if (bVar6 == 8) {
    iVar4 = *(int *)(param_1 + 0x28);
    FUN_0c1446a4();
    iVar3 = FUN_0c144738();
    if (iVar2 + iVar4 <= iVar3) goto LAB_0c186f96;
    iVar4 = *(int *)(param_1 + 0x20);
    FUN_0c1446a4();
    iVar3 = FUN_0c144738();
    if (iVar4 <= iVar3 - *(int *)(param_1 + 0x28)) {
      FUN_0c1446a4();
      iVar3 = FUN_0c144738();
      iVar3 = (iVar3 - *(int *)(param_1 + 0x28)) + -1;
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      goto LAB_0c186f96;
    }
    iVar3 = *(int *)(param_1 + 0x20) + -1;
    if (iVar2 <= iVar3) {
      iVar3 = iVar2;
    }
    FUN_0c13f058(*(undefined4 *)(param_1 + 0x34),iVar3);
    FUN_0c1861d0(param_1);
code_r0x0c18707a:
    FUN_0c140a9c(*(undefined4 *)(param_1 + 0x34),param_1,10,0,0);
    goto LAB_0c187000;
  }
  if ((bVar6 == 4) && (iVar3 = *(int *)(param_1 + 0x20), iVar3 < iVar2)) {
    FUN_0c1446a4();
    iVar4 = FUN_0c144738();
    if (iVar4 - *(int *)(param_1 + 0x28) <= iVar3) {
      if (*(int *)(param_1 + 0x20) <= iVar2) {
        iVar2 = *(int *)(param_1 + 0x20);
      }
      goto LAB_0c186f96;
    }
    FUN_0c1446a4();
    iVar3 = FUN_0c144738();
    iVar3 = iVar3 - *(int *)(param_1 + 0x28);
    if (iVar2 <= iVar3) {
      iVar3 = iVar2;
    }
    FUN_0c13f058(*(undefined4 *)(param_1 + 0x34),iVar3);
    FUN_0c1861d0(param_1);
code_r0x0c186ff2:
    FUN_0c140a9c(*(undefined4 *)(param_1 + 0x34),param_1,0xd,0,0);
  }
  else {
LAB_0c186f96:
    FUN_0c13f058(*(undefined4 *)(param_1 + 0x34),iVar2);
    FUN_0c1861d0(param_1);
    switch(bVar6) {
    case 1:
      FUN_0c140a9c(*(undefined4 *)(param_1 + 0x34),param_1,0x10,0,0);
      break;
    case 2:
      FUN_0c140a9c(*(undefined4 *)(param_1 + 0x34),param_1,0x13,0,0);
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
    iVar2 = FUN_0c13f3d4(*(undefined4 *)(param_1 + 0x34));
    iVar3 = FUN_0c13f434(*(undefined4 *)(param_1 + 0x34));
    FUN_0c1446a4();
    iVar4 = FUN_0c144738();
    if (iVar4 <= iVar3) {
      uVar1 = *(undefined4 *)(param_1 + 0x34);
      FUN_0c1446a4();
      iVar4 = FUN_0c144738();
      FUN_0c13ef88(uVar1,(iVar2 - (iVar3 - iVar4)) + -1);
    }
  }
  iVar2 = func_0x0c195d9c(iVar8,0,*(undefined4 *)(param_1 + 0x40));
  if ((iVar2 != 2) && (iVar2 != 3)) {
    iVar2 = 1;
  }
  func_0x0c196224(iVar8,iVar2,0);
  iVar2 = func_0x0c195f4c(iVar8,8,&stack0xffffffe4,0);
  if (iVar2 == 1) {
    if (unaff_r5 == 0) goto LAB_0c13f2b6;
  }
  else if (iVar2 != 0) goto LAB_0c13f2b6;
  func_0x0c195ac4(iVar8,0,0);
LAB_0c13f2b6:
  iVar2 = func_0x0c195f4c(iVar8,9,&stack0xffffffe4,0);
  if (iVar2 == 1) {
    if (unaff_r5 == 0) {
      return;
    }
  }
  else if (iVar2 != 0) {
    return;
  }
  func_0x0c195f64(iVar8,0,0);
  return;
}


