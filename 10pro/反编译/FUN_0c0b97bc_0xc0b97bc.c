// FUN_0c0b97bc @ 0xc0b97bc  (thumb)

void FUN_0c0b97bc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  
  reminder_on_unbound(param_1,1);
  uVar7 = *(undefined4 *)(param_1 + 0x34);
  uVar1 = FUN_0c07c4a0(param_1);
  FUN_0c07c21c(uVar7,uVar1);
  FUN_0c07c388(*(undefined4 *)(param_1 + 0x34),0xffffffff);
  FUN_0c0760c4(*(undefined4 *)(param_1 + 0x34),1);
  func_0x0c0c7dd0(param_1,0x21,0);
  iVar8 = *(int *)(param_1 + 0x34);
  if (iVar8 != 0) {
    iVar8 = FUN_0c07c548(iVar8,0);
  }
  FUN_0c0bc55c(iVar8,*(undefined4 *)(param_1 + 0x40));
  FUN_0c077770(*(undefined4 *)(param_1 + 0x34),0x200007d1);
  FUN_0c079ba0(iVar8);
  iVar2 = FUN_0c077b80(*(undefined4 *)(param_1 + 0x34));
  iVar3 = FUN_0c077b80(param_1);
  if ((iVar2 <= iVar3) && ((int)((0x110U >> (*(byte *)(param_1 + 0x54) & 0xf)) << 0x1f) < 0)) {
    uVar7 = *(undefined4 *)(param_1 + 0x34);
    uVar1 = FUN_0c077b80(param_1);
    FUN_0c077770(uVar7,uVar1);
  }
  iVar2 = FUN_0c077b94(iVar8);
  iVar3 = func_0x0c0c7f18(*(undefined4 *)(param_1 + 0x34),0,0x30);
  iVar4 = func_0x0c0c7f18(*(undefined4 *)(param_1 + 0x34),0,0x10);
  iVar5 = func_0x0c0c7f18(*(undefined4 *)(param_1 + 0x34),0,0x11);
  bVar6 = *(byte *)(param_1 + 0x54) & 0xf;
  iVar2 = iVar4 + iVar3 + iVar2 + iVar3 + iVar5;
  if (bVar6 == 8) {
    iVar4 = *(int *)(param_1 + 0x28);
    FUN_0c07cca8();
    iVar3 = FUN_0c07cd2c();
    if (iVar2 + iVar4 <= iVar3) goto LAB_0c0b988e;
    iVar4 = *(int *)(param_1 + 0x20);
    FUN_0c07cca8();
    iVar3 = FUN_0c07cd2c();
    if (iVar4 <= iVar3 - *(int *)(param_1 + 0x28)) {
      FUN_0c07cca8();
      iVar3 = FUN_0c07cd2c();
      iVar3 = (iVar3 - *(int *)(param_1 + 0x28)) + -1;
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      goto LAB_0c0b988e;
    }
    iVar3 = *(int *)(param_1 + 0x20) + -1;
    if (iVar2 <= iVar3) {
      iVar3 = iVar2;
    }
    FUN_0c0777a8(*(undefined4 *)(param_1 + 0x34),iVar3);
    FUN_0c0b8b00(param_1);
code_r0x0c0b9982:
    FUN_0c0795a0(*(undefined4 *)(param_1 + 0x34),param_1,10,0,0);
    goto LAB_0c0b98f8;
  }
  if ((bVar6 == 4) && (iVar3 = *(int *)(param_1 + 0x20), iVar3 < iVar2)) {
    FUN_0c07cca8();
    iVar4 = FUN_0c07cd2c();
    if (iVar4 - *(int *)(param_1 + 0x28) <= iVar3) {
      if (*(int *)(param_1 + 0x20) <= iVar2) {
        iVar2 = *(int *)(param_1 + 0x20);
      }
      goto LAB_0c0b988e;
    }
    FUN_0c07cca8();
    iVar3 = FUN_0c07cd2c();
    iVar3 = iVar3 - *(int *)(param_1 + 0x28);
    if (iVar2 <= iVar3) {
      iVar3 = iVar2;
    }
    FUN_0c0777a8(*(undefined4 *)(param_1 + 0x34),iVar3);
    FUN_0c0b8b00(param_1);
code_r0x0c0b98ea:
    FUN_0c0795a0(*(undefined4 *)(param_1 + 0x34),param_1,0xd,0,0);
  }
  else {
LAB_0c0b988e:
    FUN_0c0777a8(*(undefined4 *)(param_1 + 0x34),iVar2);
    FUN_0c0b8b00(param_1);
    switch(bVar6) {
    case 1:
      FUN_0c0795a0(*(undefined4 *)(param_1 + 0x34),param_1,0x10,0,0);
      break;
    case 2:
      FUN_0c0795a0(*(undefined4 *)(param_1 + 0x34),param_1,0x13,0,0);
      break;
    case 4:
      goto code_r0x0c0b9982;
    case 8:
      goto code_r0x0c0b98ea;
    }
  }
LAB_0c0b98f8:
  FUN_0c079ba0(*(undefined4 *)(param_1 + 0x34));
  if ((*(byte *)(param_1 + 0x54) & 0xf) - 1 < 2) {
    iVar2 = FUN_0c077a8c(*(undefined4 *)(param_1 + 0x34));
    iVar3 = FUN_0c077aec(*(undefined4 *)(param_1 + 0x34));
    FUN_0c07cca8();
    iVar4 = FUN_0c07cd2c();
    if (iVar4 <= iVar3) {
      uVar1 = *(undefined4 *)(param_1 + 0x34);
      FUN_0c07cca8();
      iVar4 = FUN_0c07cd2c();
      FUN_0c0776d8(uVar1,(iVar2 - (iVar3 - iVar4)) + -1);
    }
  }
  iVar2 = func_0x0c0c7ce8(iVar8,0,*(undefined4 *)(param_1 + 0x40));
  if ((iVar2 != 2) && (iVar2 != 3)) {
    __dataset_getter(iVar8,1,0);
    return;
  }
  __dataset_getter(iVar8,iVar2,0);
  return;
}


