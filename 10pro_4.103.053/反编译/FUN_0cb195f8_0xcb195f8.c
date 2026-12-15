// FUN_0cb195f8 @ 0xcb195f8  (thumb)

undefined4 FUN_0cb195f8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else if (param_3 == 0) {
    uVar2 = 0;
  }
  else if (param_1 == param_3) {
    uVar2 = 0;
  }
  else {
    if (param_5 == 0) {
      iVar1 = FUN_0cb195d0(param_2,param_4);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = *(uint *)(param_3 + 0xc) & 0xfffffdff;
    }
    else {
      iVar1 = FUN_0cb195b4(param_2);
      uVar3 = *(uint *)(param_3 + 0xc) | 0x200;
    }
    if (((*(uint *)(param_3 + 0xc) & 0x200) == 0) && (*(int *)(param_3 + 0x20) != 0)) {
      (**(code **)(param_4 + 4))();
    }
    *(int *)(param_3 + 0x20) = iVar1;
    *(uint *)(param_3 + 0xc) = uVar3;
    uVar2 = FUN_0cb19578(param_1,param_3);
  }
  return uVar2;
}


