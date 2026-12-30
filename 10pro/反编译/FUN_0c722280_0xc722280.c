// FUN_0c722280 @ 0xc722280  (thumb)

void FUN_0c722280(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar4 = FUN_0c714708(0x2cc281a0);
  if (3 < uVar4) {
    FUN_0c6427d0(0x2cc281ac);
  }
  FUN_0c642828(*(undefined4 *)(param_1 + 0x4c));
  iVar3 = *(int *)(*(int *)(param_1 + 0x5c) + 4);
  iVar2 = *(int *)(param_1 + 0x5c);
  while (iVar1 = iVar3, iVar2 != param_1 + 0x58) {
    uVar4 = FUN_0c714708(0x2cc281a0);
    if (uVar4 < 4) {
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    }
    else {
      FUN_0c6427d0(0x2cc281d0,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    }
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0c144f08();
    return;
  }
  FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468,unaff_r7,in_lr);
  return;
}


