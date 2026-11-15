// bt_discovery_started_callback @ 0xc13cf1c  (thumb)

void bt_discovery_started_callback(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_38 [36];
  
  iVar2 = *(int *)(param_3 * 0xc + param_2 + 0x15c);
  iVar3 = iVar2 + 0x3f0;
  func_0x0c0abaa0(iVar3,auStack_38,0x20);
  func_0x0c0ae69e(iVar2 + 0x8e4);
  func_0x0c0b4c08(iVar2 + 0x69c);
  func_0x0c0b4c08(iVar2 + 0x548);
  func_0x0c09f018(iVar2 + 0x7f0);
  func_0x0c484664(iVar2 + 0x974);
  func_0x0c484664(iVar2 + 0x980);
  if (*(int *)(iVar2 + 0x98c) != 0) {
    func_0x0c0a64c4(*(int *)(iVar2 + 0x98c),*(undefined4 *)(iVar2 + 0x990));
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x98c));
    *(undefined4 *)(iVar2 + 0x98c) = 0;
    *(undefined4 *)(iVar2 + 0x990) = 0;
  }
  if (*(int *)(iVar2 + 0x994) != 0) {
    func_0x0c0a64c4(*(int *)(iVar2 + 0x994),*(undefined4 *)(iVar2 + 0x998));
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x994));
    *(undefined4 *)(iVar2 + 0x994) = 0;
    *(undefined4 *)(iVar2 + 0x998) = 0;
  }
  func_0x0c0afaaa(*(undefined4 *)(iVar2 + 0x958));
  func_0x0c0a64b0(iVar2 + 0x8ec,0xe0);
  if (*(int *)(iVar2 + 0x4b0) != 0) {
    func_0x0c0a64b0(*(int *)(iVar2 + 0x4b0),0x417d);
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x4b0));
    *(undefined4 *)(iVar2 + 0x4b0) = 0;
  }
  if (*(int *)(iVar2 + 0x450) != 0) {
    func_0x0c0a64b0(*(int *)(iVar2 + 0x450),0x417d);
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x450));
    *(undefined4 *)(iVar2 + 0x450) = 0;
  }
  if (*(int *)(iVar2 + 0x43c) != 0) {
    func_0x0c0a6bcc();
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x43c));
  }
  if (*(int *)(iVar2 + 0x430) != 0) {
    func_0x0c0afbf0(iVar3);
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x430));
    func_0x0c0a6bcc(*(undefined4 *)(iVar2 + 0x440));
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x440));
    func_0x0c0afb62(*(undefined4 *)(iVar2 + 0x42c));
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x42c));
  }
  if (*(int *)(iVar2 + 0x428) != 0) {
    func_0x0c0afb62();
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x428));
  }
  iVar4 = *(int *)(iVar2 + 0x4e4);
  if (iVar4 != 0) {
    uVar1 = func_0x0c434888(iVar4);
    func_0x0c0a64c4(iVar4,uVar1);
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x4e4));
  }
  func_0x0c070790(*(undefined4 *)(iVar2 + 0x4ec));
  func_0x0c0a64b0(iVar3,0x158);
  func_0x0c0a7552(iVar2);
  return;
}


