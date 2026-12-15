// FUN_0c75e6a8 @ 0xc75e6a8  (thumb)

void FUN_0c75e6a8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0xc);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb3f4,0x2cc8a298,0x2cc52434);
    return;
  }
  FUN_0c72cf18(iVar5 + 0x1c);
  func_0x0c596cf0(*(undefined4 *)(iVar5 + 0x10),1);
  FUN_0c8abb98(1);
  iVar4 = *(int *)(iVar5 + 4);
  if (iVar4 != 0) {
    *(byte *)(iVar4 + 0x18) = *(byte *)(iVar4 + 0x18) & 0xfc | 2;
  }
  FUN_0c72cf30(iVar5 + 0x24);
  uVar1 = FUN_0c89e6c8(*(undefined4 *)(iVar5 + 8));
  func_0x0c5964b8(uVar1,1);
  *(undefined4 *)(iVar5 + 0x24) = uVar1;
  uVar2 = func_0x0c5965a8(uVar1);
  func_0x0c5963e8(uVar2,0x2cc73dd0);
  func_0x0c597290(uVar2,2,0,0x8c);
  uVar1 = func_0x0c597170(uVar1);
  FUN_0c909364(uVar1,0x20119f8c,0xff,0);
  func_0x0c5964c0(uVar1,0x148);
  uVar3 = FUN_0ca41974(0x2cc8a2f4);
  func_0x0c595c20(uVar1,uVar3);
  func_0x0c5966a0(uVar1,0xffffff,0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c596ac8(uVar1,uVar2,0xe,0,0x18);
  if (*(int *)(iVar5 + 0x20) != 0) {
    return;
  }
  uVar1 = func_0x0c596ed8(0xc75e5f1,3000,iVar5);
  *(undefined4 *)(iVar5 + 0x20) = uVar1;
  return;
}


