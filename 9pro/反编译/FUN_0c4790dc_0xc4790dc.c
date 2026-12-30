// FUN_0c4790dc @ 0xc4790dc  (thumb)

void FUN_0c4790dc(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bStack_1d;
  undefined1 auStack_1c [8];
  
  iVar3 = *(int *)(param_1 + 0x54);
  bStack_1d = 0;
  if (((*(char *)(iVar3 + 0x75) == -0x1b) &&
      (iVar1 = (**(code **)(*(int *)(iVar3 + 4) + 8))(param_1,0x6d,&bStack_1d), -1 < iVar1)) &&
     (iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x54) + 4) + 8))(param_1,0x3d,&bStack_1d),
     -1 < iVar1)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x54) + 4);
    if ((int)((uint)bStack_1d << 0x1f) < 0) {
      iVar1 = (**(code **)(iVar1 + 8))(param_1,2,auStack_1c);
    }
    else {
      iVar1 = (**(code **)(iVar1 + 0xc))(param_1,0x6e,2,auStack_1c);
    }
    if (-1 < iVar1) {
      for (uVar2 = FUN_0c04b690(param_1); uVar2 != 0; uVar2 = uVar2 >> 1) {
      }
      *(undefined2 *)(iVar3 + 0x62) = 0xffff;
    }
  }
  return;
}


