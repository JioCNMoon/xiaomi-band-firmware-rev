//  @ 0xc39fb68  (thumb)

undefined4 FUN_0c39fb68(int param_1)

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
    uVar1 = func_0x0c1d1df8(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x240) = uVar1;
    func_0x0c37db40();
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x240),0x4000);
    func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x240),0x10);
    func_0x0c1b913a(*(undefined4 *)(param_1 + 0x240),0x2064);
    func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x240),7,0);
    func_0x0c1c308a(*(undefined4 *)(param_1 + 0x240),1,0);
    func_0x0c1d1e14(*(undefined4 *)(param_1 + 0x240),0);
    *(byte *)(*(int *)(param_1 + 0x240) + 0x3c) =
         *(byte *)(*(int *)(param_1 + 0x240) + 0x3c) & 0xfc | 2;
    func_0x0c1d3a50();
    iVar2 = func_0x0c4916d8(0x38);
    func_0x0c468d5c(iVar2,param_1);
    *(int *)(param_1 + 0x24c) = iVar2;
    func_0x0c1c2d28(*(undefined4 *)(param_1 + 0x240),iVar2 + 0x24,0);
    uVar1 = func_0x0c1d1e50(*(undefined4 *)(param_1 + 0x240));
    iVar2 = *(int *)(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x244) = uVar1;
    if ((int)((uint)*(byte *)(iVar2 + 0x2c) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar2 + 0x34);
    }
    else {
      iVar2 = iVar2 + 0x2d;
    }
    func_0x0c1d1e84(uVar1,iVar2);
    uVar1 = func_0x0c382d38(param_1);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


