// FUN_0c913f5c @ 0xc913f5c  (thumb)

undefined4 FUN_0c913f5c(int param_1)

{
  undefined4 uVar1;
  uint uStack_14;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x29c) = 0;
    *(undefined4 *)(param_1 + 0x2a0) = 0;
    *(undefined4 *)(param_1 + 0x2a4) = 0;
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar1 = FUN_0c8cdfd0();
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar1 = func_0x0ca01348(uVar1,0);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    func_0x0ca000c0(uVar1,1);
    func_0x0ca000e8(*(undefined4 *)(param_1 + 0x14),9,0);
    func_0x0ca00250(*(undefined4 *)(param_1 + 0x14),0);
    func_0x0ca00e18(*(undefined4 *)(param_1 + 0x14),0);
    uStack_14 = uStack_14 & 0xff000000;
    func_0x0ca000a0(*(undefined4 *)(param_1 + 0x14),uStack_14,0);
    func_0x0ca00f90(*(undefined4 *)(param_1 + 0x14),0xff,0);
    func_0x0ca003b0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x274),
                    *(undefined4 *)(param_1 + 0x278));
    func_0x0ca002d0(*(undefined4 *)(param_1 + 0x14),&UNK_0c9d06a5,0,param_1);
    uVar1 = FUN_0c8c91e4(param_1);
    tv_zone_create(param_1 + 0x228);
    return uVar1;
  }
  return 3;
}


