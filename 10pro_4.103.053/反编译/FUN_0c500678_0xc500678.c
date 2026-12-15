// FUN_0c500678 @ 0xc500678  (thumb)

void FUN_0c500678(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  int iVar5;
  
  FUN_0c4d9b74(param_1[1],param_1[2],param_3,param_4,param_4);
  iVar1 = *param_1;
  iVar4 = *(int *)(iVar1 + 0x14);
  if (iVar4 == 0) {
    *(undefined1 *)(iVar1 + 0x18) = 1;
  }
  else {
    iVar3 = *(int *)(iVar1 + 4);
    uVar2 = (iVar4 + *(int *)(iVar1 + 0x10)) - 1;
    iVar5 = *(int *)(iVar1 + 8);
    *(undefined1 *)(iVar1 + 0x18) =
         *(undefined1 *)(*(int *)(iVar3 + (uVar2 >> 0xc) * 4) + (uVar2 & 0xfff));
    *(int *)(iVar1 + 0x14) = iVar4 + -1;
    if (iVar5 == iVar3) {
      iVar3 = 0;
    }
    else {
      iVar3 = (iVar5 - iVar3 >> 2) * 0x1000 + -1;
    }
    uVar2 = iVar3 - (iVar4 + -1 + *(int *)(iVar1 + 0x10));
    if (0x1fff < uVar2) {
      FUN_0c9c1eac(*(undefined4 *)(iVar5 + -4),0x1000,iVar3,uVar2,unaff_r4);
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -4;
      return;
    }
  }
  return;
}


