// FUN_0c18a018 @ 0xc18a018  (thumb)

int FUN_0c18a018(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined3 uStack_1c;
  
  if (*(int *)(param_1 + 0xe0) - 1U < 2) {
    if (*(int *)(param_1 + 0xe0) == 1) {
      *(undefined4 *)(param_1 + 0xe0) = 2;
      uVar2 = *(uint *)(param_1 + 0xd0) & 0xf;
      if (uVar2 != 0) {
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        iVar1 = FUN_0c199924(param_1 + 0x84,&uStack_28,0x10 - uVar2);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    uVar2 = *(uint *)(param_1 + 0xd8);
    *(uint *)(param_1 + 0xd8) = uVar2 + param_2;
    *(uint *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + (uint)CARRY4(uVar2,param_2);
    if (*(char *)(param_1 + 0xe4) == '\0') {
      iVar1 = FUN_0c189d64(param_1,param_2,param_3,param_4);
      if (iVar1 == 0) {
        iVar1 = FUN_0c199924(param_1 + 0x84,param_4,param_2);
        return iVar1;
      }
    }
    else {
      iVar1 = FUN_0c199924(param_1 + 0x84,param_3,param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_0c189d64(param_1,param_2,param_3,param_4);
      }
    }
  }
  else {
    iVar1 = -0x54;
  }
  return iVar1;
}


