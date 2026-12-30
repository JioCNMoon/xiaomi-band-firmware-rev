// FUN_0c30e010 @ 0xc30e010  (thumb)

void FUN_0c30e010(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) && (iVar1 = *(int *)*puRam200d4e84, iVar1 != 0)) {
    if (param_2 << 0x1f < 0) {
      uVar2 = *(uint *)(iVar1 + 0x8c) | 0x4000000;
    }
    else {
      uVar2 = *(uint *)(iVar1 + 0x8c) & 0xfbffffff;
    }
    *(uint *)(iVar1 + 0x8c) = uVar2;
  }
  return;
}


