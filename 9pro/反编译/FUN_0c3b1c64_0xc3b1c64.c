//  @ 0xc3b1c64  (thumb)

undefined4 FUN_0c3b1c64(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar1 = func_0x0c38e47c();
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar1 = func_0x0c1bf09c(uVar1);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    func_0x0c37db40();
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),0x4000);
    func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x14),0x10);
    uVar1 = func_0x0c1deba0(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x240) = uVar1;
    func_0x0c37db40();
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x240),0x4000);
    func_0x0c37db2e(*(undefined4 *)(param_1 + 0x240));
    iVar2 = func_0x0c1da288(&UNK_0c437fdd,*(undefined4 *)(param_1 + 0x268),param_1);
    *(int *)(param_1 + 0x244) = iVar2;
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
    uVar1 = func_0x0c382d38(param_1);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


