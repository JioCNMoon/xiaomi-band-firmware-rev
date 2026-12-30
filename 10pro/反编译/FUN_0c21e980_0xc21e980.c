// FUN_0c21e980 @ 0xc21e980  (thumb)

void FUN_0c21e980(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (-1 < **(int **)(param_1 + 0x14) << 0x1f) {
    return;
  }
  uVar3 = X1pG();
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = iVar1 + 0x68;
  fusion_center_page_control_next(iVar2);
  *(undefined8 *)(iVar1 + 0x58) = uVar3;
  FUN_0c21cdc4(iVar2);
  return;
}


