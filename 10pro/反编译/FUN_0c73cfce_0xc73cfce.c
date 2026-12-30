// FUN_0c73cfce @ 0xc73cfce  (thumb)

void FUN_0c73cfce(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c7358a4(0);
  if (iVar1 != 0) {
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


