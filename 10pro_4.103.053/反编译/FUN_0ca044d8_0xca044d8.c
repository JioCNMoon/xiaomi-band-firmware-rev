// FUN_0ca044d8 @ 0xca044d8  (thumb)

undefined4 FUN_0ca044d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(int *)(param_2 + 0x18) + 1;
  if (((*(uint *)(param_1 + 0x18) >> 5 | *(int *)(param_1 + 0x1c) << 0x1b) - 1 & uVar3) == 0) {
    uVar1 = *(uint *)(param_2 + 0x10);
    iVar4 = *(int *)(param_2 + 8);
    *(uint *)(param_2 + 0x10) = uVar1 + 1;
    *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + (uint)(0xfffffffe < uVar1);
    if (iVar4 == 0 && *(int *)(param_2 + 0xc) == 0) {
      if (*(ushort *)(param_1 + 0x66) <= uVar3) {
        return 0xffffffe4;
      }
    }
    else {
      uVar1 = FUN_0ca9dcb8(uVar3,0,*(uint *)(param_1 + 0x18) >> 5 | *(int *)(param_1 + 0x1c) << 0x1b
                           ,*(int *)(param_1 + 0x1c) >> 5,param_4);
      if ((*(byte *)(param_1 + 0x6d) - 1 & uVar1) == 0) {
        uVar3 = FUN_0ca043c0(param_1,iVar4);
        if (uVar3 < 2) {
          return 0xffffffe4;
        }
        if (*(int *)(param_1 + 0x50) + 2U <= uVar3) {
          return 0xffffffe4;
        }
        *(uint *)(param_2 + 8) = uVar3;
        *(undefined4 *)(param_2 + 0xc) = 0;
        if (uVar3 - 2 < *(uint *)(param_1 + 0x50)) {
          uVar3 = (uVar3 - 2) * (uint)*(byte *)(param_1 + 0x6d);
          iVar2 = uVar3 + *(uint *)(param_1 + 0x38);
          iVar4 = *(int *)(param_1 + 0x3c) + (uint)CARRY4(uVar3,*(uint *)(param_1 + 0x38));
        }
        else {
          iVar2 = -0x16;
          iVar4 = -1;
        }
        uVar3 = 0;
        *(int *)(param_2 + 0x10) = iVar2;
        *(int *)(param_2 + 0x14) = iVar4;
      }
    }
  }
  *(uint *)(param_2 + 0x18) = uVar3;
  return 0;
}


