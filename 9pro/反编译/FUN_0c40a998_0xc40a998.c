// FUN_0c40a998 @ 0xc40a998  (thumb)

undefined4 FUN_0c40a998(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x38);
  if (uVar2 == 0 && *(int *)(param_1 + 0x3c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x3c) + (uint)CARRY4(param_2,uVar2);
    if (*(uint *)(param_1 + 0x24c) < uVar3 ||
        uVar3 - *(uint *)(param_1 + 0x24c) < (uint)(*(uint *)(param_1 + 0x248) <= param_2 + uVar2))
    {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


