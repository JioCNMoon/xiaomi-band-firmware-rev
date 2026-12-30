// FUN_0c513bf0 @ 0xc513bf0  (thumb)

void FUN_0c513bf0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x48) = param_2;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x44) < 1) {
      uVar2 = 0x100;
    }
    else {
      uVar2 = (param_2 << 8) / *(int *)(iVar1 + 0x44) & 0xffff;
    }
    *(uint *)(iVar1 + 0x50) = uVar2;
    *(uint *)(iVar1 + 0x54) = uVar2;
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x44) < 1) {
        uVar2 = 0x100;
      }
      else {
        uVar2 = (param_2 << 8) / *(int *)(iVar1 + 0x44) & 0xffff;
      }
      *(uint *)(iVar1 + 0x50) = uVar2;
      *(uint *)(iVar1 + 0x54) = uVar2;
    }
    return;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x44) < 1) {
    uVar2 = 0x100;
  }
  else {
    uVar2 = (param_2 << 8) / *(int *)(iVar1 + 0x44) & 0xffff;
  }
  *(uint *)(iVar1 + 0x50) = uVar2;
  *(uint *)(iVar1 + 0x54) = uVar2;
  return;
}


