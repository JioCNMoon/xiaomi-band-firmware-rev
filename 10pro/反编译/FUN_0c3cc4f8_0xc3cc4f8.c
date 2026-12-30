// FUN_0c3cc4f8 @ 0xc3cc4f8  (thumb)

void FUN_0c3cc4f8(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xb4);
  if ((*(char *)(param_1 + 0xab) == '\0') || (uVar2 <= param_2)) {
    FUN_0c130d20(6,0x2cb7d6e8,0x2cb7ce68,*(undefined4 *)(param_1 + 0xb0),uVar2);
    uVar2 = param_2 - *(int *)(param_1 + 0xb4);
    if (((param_3 - param_2) + *(int *)(param_1 + 0xb4)) - *(int *)(param_1 + 0xb0) < 0x2a30) {
      if (uVar2 < 0x259) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = uVar2 < 0xe11;
    }
    if ((*(char *)(param_1 + 0xab) != '\0') && (bVar1)) {
      *(uint *)(param_1 + 0xb4) = param_3;
      *(uint *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + uVar2;
      return;
    }
    *(uint *)(param_1 + 0xb0) = param_2;
    *(uint *)(param_1 + 0xb4) = param_3;
    *(undefined1 *)(param_1 + 0xab) = 1;
  }
  else {
    FUN_0c130d20(4,0x2cb7d6d4,0x2cb7ce68,uVar2,param_2);
    if (param_2 < *(uint *)(param_1 + 0xb0)) {
      *(uint *)(param_1 + 0xb0) = param_2;
    }
    if (*(uint *)(param_1 + 0xb4) < param_3) {
      *(uint *)(param_1 + 0xb4) = param_3;
    }
  }
  return;
}


