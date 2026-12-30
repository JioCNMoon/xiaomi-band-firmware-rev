// FUN_0c21e98a @ 0xc21e98a  (thumb)

void FUN_0c21e98a(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = X1pG();
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = iVar1 + 0x68;
  fusion_center_page_control_next(iVar2);
  *(undefined8 *)(iVar1 + 0x58) = uVar3;
  FUN_0c21cdc4(iVar2);
  return;
}


