// FUN_0c84b6a4 @ 0xc84b6a4  (thumb)

void FUN_0c84b6a4(int *param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return;
  }
  piVar3 = *(int **)(iVar2 + 0x18);
  func_0x0c596ca0(iVar2,1);
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    return;
  }
  if (iVar2 == *(int *)(iVar1 + 0x1c)) {
    iVar2 = 0;
  }
  else if (iVar2 == *(int *)(iVar1 + 0xec)) {
    iVar2 = 1;
  }
  else if (iVar2 == *(int *)(iVar1 + 0x1bc)) {
    iVar2 = 2;
  }
  else if (iVar2 == *(int *)(iVar1 + 0x28c)) {
    iVar2 = 3;
  }
  else if (iVar2 == *(int *)(iVar1 + 0x35c)) {
    iVar2 = 4;
  }
  else if (iVar2 == *(int *)(iVar1 + 0x42c)) {
    iVar2 = 5;
  }
  else {
    if (*(int *)(iVar1 + 0x4fc) != iVar2) goto LAB_0c84b6f6;
    iVar2 = 6;
  }
  iVar1 = iVar2 * 0xd0 + iVar1;
  *(undefined1 *)(iVar1 + 0xe4) = 0;
LAB_0c84b6f6:
  iVar2 = piVar3[1];
  if (iVar2 == 0) {
    return;
  }
  func_0x0c596708(iVar2,0,0,iVar1,iVar1,unaff_r4,unaff_r7,in_lr);
  *(byte *)(iVar2 + 0x3d) = *(byte *)(iVar2 + 0x3d) & 0xfc | 3;
  return;
}


