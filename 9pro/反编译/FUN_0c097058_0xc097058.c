// FUN_0c097058 @ 0xc097058  (thumb)

undefined4 FUN_0c097058(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_2 + 0x10);
  uVar2 = *(uint *)(param_1 + 0x10);
  if (uVar3 < uVar2 || uVar2 - uVar3 < (uint)(*(uint *)(param_2 + 0xc) <= *(uint *)(param_1 + 0xc)))
  {
    if (uVar2 < uVar3 ||
        uVar3 - uVar2 < (uint)(*(uint *)(param_1 + 0xc) <= *(uint *)(param_2 + 0xc))) {
      if (*(uint *)(param_2 + 0x20) < *(uint *)(param_1 + 0x20) ||
          *(uint *)(param_1 + 0x20) - *(uint *)(param_2 + 0x20) <
          (uint)(*(uint *)(param_2 + 0x1c) <= *(uint *)(param_1 + 0x1c))) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


