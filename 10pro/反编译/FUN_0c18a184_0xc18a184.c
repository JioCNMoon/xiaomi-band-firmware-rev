// FUN_0c18a184 @ 0xc18a184  (thumb)

int FUN_0c18a184(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_60 [64];
  
  iVar1 = FUN_0c189d3c(param_1,param_3,0);
  if (iVar1 == 0) {
    func_0x0c4c8980(auStack_60,0,0x40);
    iVar1 = FUN_0c189d64(param_1,0x40,auStack_60,auStack_60);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1998d0(param_1 + 0x84,auStack_60);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0xe0) = 1;
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(undefined4 *)(param_1 + 0xd0) = 0;
        *(undefined4 *)(param_1 + 0xd4) = 0;
        *(undefined4 *)(param_1 + 0xd8) = 0;
        *(undefined4 *)(param_1 + 0xdc) = 0;
        FUN_0c1996f0(auStack_60,0x40);
        if (*(int *)(param_1 + 0xe0) != 1) {
          return -0x54;
        }
        uVar2 = *(uint *)(param_1 + 0xd0);
        *(uint *)(param_1 + 0xd0) = uVar2 + param_5;
        *(uint *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + (uint)CARRY4(uVar2,param_5);
        iVar1 = FUN_0c199924(param_1 + 0x84,param_4,param_5);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_0c18a018(param_1,param_2,param_6,param_7);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = FUN_0c18a0c8(param_1,param_8);
        return iVar1;
      }
    }
  }
  FUN_0c1996f0(auStack_60,0x40);
  return iVar1;
}


