// FUN_0c75e5ac @ 0xc75e5ac  (thumb)

void FUN_0c75e5ac(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 in_stack_ffffffe4;
  
  uVar6 = (undefined1)((uint)in_stack_ffffffe4 >> 0x18);
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb42c,0x2cc8a298,0x2cc52434);
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb408,0x2cc8a298,0x2cc52434);
    return;
  }
  FUN_0c8abb98(0);
  iVar5 = *(int *)(iVar3 + 4);
  if (iVar5 != 0) {
    *(byte *)(iVar5 + 0x18) = *(byte *)(iVar5 + 0x18) & 0xfc | 1;
  }
  if (*(int *)(iVar3 + 0x14) != 0) {
    func_0x0c596cf0(*(int *)(iVar3 + 0x14),1);
  }
  func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x10),1);
  FUN_0c8a9e68(0x2cc8a2b8,0,1);
  uVar1 = FUN_0c5f7db8(*(undefined4 *)(iVar3 + 0x10));
  *(undefined4 *)(iVar3 + 0x18) = uVar1;
  func_0x0c597290(uVar1,2,0,0xb3);
  iVar5 = *(int *)(*(int *)(iVar3 + 0x18) + 0x44);
  if (iVar5 == 0) {
    uVar4 = 0x100;
  }
  else {
    uVar4 = 0x3c00 / iVar5 & 0xffff;
  }
  func_0x0c597708(*(int *)(iVar3 + 0x18),uVar4);
  FUN_0c5f7dd4(*(undefined4 *)(iVar3 + 0x18));
  uVar1 = func_0x0c597170(*(undefined4 *)(iVar3 + 0x10));
  FUN_0c909364(uVar1,0x20119f74,0xff,0);
  func_0x0c5964c0(uVar1,0x144);
  uVar2 = FUN_0ca41974(0x2cc8a2c8);
  func_0x0c595c20(uVar1,uVar2);
  func_0x0c5966a0(uVar1,CONCAT22((short)(CONCAT13(uVar6,0x990000) >> 0x10),0x9999),0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c596ac8(uVar1,*(undefined4 *)(iVar3 + 0x18),0xe,0,8);
  if (*(int *)(iVar3 + 0x2c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb3c4,0x2cc8a298,0x2cc8a2e4);
  }
  else {
    (**(code **)(*(int *)(iVar3 + 0x2c) + 0x14))();
  }
  if (*(int *)(iVar3 + 0x1c) != 0) {
    return;
  }
  uVar1 = func_0x0c596ed8(&UNK_0c75e6a9,3000,iVar3);
  *(undefined4 *)(iVar3 + 0x1c) = uVar1;
  return;
}


