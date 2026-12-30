// animationName @ 0xc9cf0b0  (FUN_0c3a2658)

void animationName(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  
  if (*(int *)(param_2 + 0x54) != 0) {
    iVar2 = *(int *)(*(int *)(param_2 + 0x54) + 4);
    if (iVar2 != 0) {
      func_0x0c4061e8(iVar2);
      if (*(int *)(param_2 + 0x54) == 0) goto LAB_0c9cf0cc;
    }
    func_0x0c4061e8();
  }
LAB_0c9cf0cc:
  iVar2 = *(int *)(param_2 + 0x48);
  if (iVar2 != 0) {
    if (((int)((uint)*(byte *)(iVar2 + 0x44) << 0x1a) < 0) &&
       ((uVar1 = *(ushort *)(iVar2 + 0x44) & 0x7f80, uVar1 == 0x1c00 || (uVar1 == 0x1b80)))) {
      func_0x0c9d54f4(*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x34),
                      *(undefined4 *)(iVar2 + 0x54),iVar2,param_4);
    }
    func_0x0c9d54f4(*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x34),
                    *(undefined4 *)(param_2 + 0x38));
  }
  if (*(int *)(param_2 + 0x4c) != 0) {
    func_0x0c9c7308();
    *(undefined4 *)(param_2 + 0x4c) = 0;
  }
  return;
}


