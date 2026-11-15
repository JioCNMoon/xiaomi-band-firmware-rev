// FUN_0c01b4b4 @ 0xc01b4b4  (FUN_0c3a2658)

undefined4 FUN_0c01b4b4(int param_1,uint param_2)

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
    if (*(uint *)(param_1 + 0x254) < uVar3 ||
        uVar3 - *(uint *)(param_1 + 0x254) < (uint)(*(uint *)(param_1 + 0x250) <= param_2 + uVar2))
    {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


