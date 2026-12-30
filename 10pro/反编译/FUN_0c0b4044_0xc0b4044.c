// FUN_0c0b4044 @ 0xc0b4044  (thumb)

void FUN_0c0b4044(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 < *(uint *)(param_1 + 0x40)) {
    if (((int)((uint)*(byte *)(param_1 + 0x4c) << 0x1f) < 0) && ((param_3 & 0x100) != 0)) {
      uVar3 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0x3c);
        *(uint *)(iVar1 + uVar3 * 4) = *(uint *)(iVar1 + uVar3 * 4) & 0xfffffeff;
        uVar2 = *(uint *)(param_1 + 0x40);
        if ((uVar3 != 0xffff) && (uVar3 < uVar2)) {
          FUN_0c0b3b24(param_1,uVar3,iVar1,uVar2,param_4);
          uVar2 = *(uint *)(param_1 + 0x40);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    iVar1 = *(int *)(param_1 + 0x3c);
    *(uint *)(iVar1 + param_2 * 4) = *(uint *)(iVar1 + param_2 * 4) | param_3;
    if ((param_2 != 0xffff) && (param_2 < *(uint *)(param_1 + 0x40))) {
      FUN_0c0b3b24(param_1,param_2,iVar1,*(uint *)(param_1 + 0x40),param_4);
    }
    if ((param_3 & 0x400) != 0) {
      FUN_0c0772fc(param_1);
      return;
    }
  }
  return;
}


