// FUN_0c898840 @ 0xc898840  (thumb)

undefined4 FUN_0c898840(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_r4;
  int *unaff_r6;
  
  iVar1 = *unaff_r6;
  if (*(int *)(iVar1 + 0x14) != 0) {
    return 3;
  }
  if (*(int *)(iVar1 + 0x34) == 0) {
    uVar2 = FUN_0c8cdfd0(iVar1,unaff_r4 >> 0x10,unaff_r6[1],0,unaff_r6[2]);
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x34) + 0x14);
  }
  uVar2 = func_0x0c4c7fc8(uVar2);
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  func_0x0c4c7eb8();
  func_0x0c4c8960(*(undefined4 *)(iVar1 + 0x14),2);
  func_0x0c4c8960(*(undefined4 *)(iVar1 + 0x14),0x4000);
  func_0x0c4c8490(*(undefined4 *)(iVar1 + 0x14),1,0);
  iVar3 = func_0x0c4c7f38(*(undefined4 *)(iVar1 + 0xbc),*(undefined4 *)(iVar1 + 0xc0),0x10,0);
  *(int *)(iVar1 + 0x25c) = iVar3;
  if (iVar3 != 0) {
    func_0x0c4c8b60(iVar3,0);
    func_0x0c4c8fe8(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x25c));
    func_0x0c4c92f0(*(undefined4 *)(iVar1 + 0x14),1);
    uVar2 = FUN_0c8c91e4(iVar1);
    return uVar2;
  }
  return 1;
}


