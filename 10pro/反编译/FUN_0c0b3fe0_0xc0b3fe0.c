// FUN_0c0b3fe0 @ 0xc0b3fe0  (thumb)

void FUN_0c0b3fe0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if (param_2 < uVar1) {
    if ((*(uint *)(param_1 + 0x48) == 0xffff) || (uVar1 <= *(uint *)(param_1 + 0x48))) {
      *(uint *)(param_1 + 0x48) = param_2;
    }
    else {
      FUN_0c0b3b24();
      *(uint *)(param_1 + 0x48) = param_2;
    }
    if ((param_2 != 0xffff) && (param_2 < *(uint *)(param_1 + 0x40))) {
      FUN_0c0b3b24(param_1,param_2);
      return;
    }
  }
  else if ((param_2 == 0xffff) && (*(uint *)(param_1 + 0x48) != 0xffff)) {
    if (*(uint *)(param_1 + 0x48) < uVar1) {
      FUN_0c0b3b24();
      *(undefined4 *)(param_1 + 0x48) = 0xffff;
      return;
    }
    *(undefined4 *)(param_1 + 0x48) = 0xffff;
    return;
  }
  return;
}


