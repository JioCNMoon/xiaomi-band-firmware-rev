// FUN_0c30e378 @ 0xc30e378  (thumb)

void FUN_0c30e378(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)*puRam200d4e84;
    if (iVar2 != 0) {
      if (param_2 == 0) {
        uVar1 = *(uint *)(iVar2 + 0x8c) & 0xffffff7f;
      }
      else {
        uVar1 = *(uint *)(iVar2 + 0x8c) | 0x80;
      }
      *(uint *)(iVar2 + 0x8c) = uVar1;
    }
  }
  FUN_0c070790(param_3);
  return;
}


