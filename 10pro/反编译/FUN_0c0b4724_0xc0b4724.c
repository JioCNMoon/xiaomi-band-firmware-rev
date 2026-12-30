// FUN_0c0b4724 @ 0xc0b4724  (thumb)

void FUN_0c0b4724(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  uVar4 = *(byte *)(param_1 + 0x4c) & 1;
  if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
    if ((param_2 & 0x100) != 0) {
      uVar4 = 0;
      goto LAB_0c0b4786;
    }
    uVar4 = 0;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x3c);
    *(uint *)(iVar1 + uVar4 * 4) = *(uint *)(iVar1 + uVar4 * 4) | param_2;
    if ((uVar4 != 0xffff) && (uVar4 < *(uint *)(param_1 + 0x40))) {
      FUN_0c0b3b24(param_1,uVar4,iVar1,*(uint *)(param_1 + 0x40),param_4);
    }
    if ((param_2 & 0x400) == 0) {
      if (*(uint *)(param_1 + 0x40) <= uVar4 + 1) {
        return;
      }
    }
    else {
      FUN_0c0772fc(param_1);
      if (*(uint *)(param_1 + 0x40) <= uVar4 + 1) {
        return;
      }
    }
    uVar4 = uVar4 + 1;
    if (((int)((uint)*(byte *)(param_1 + 0x4c) << 0x1f) < 0) && ((param_2 & 0x100) != 0)) {
LAB_0c0b4786:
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
  } while( true );
}


