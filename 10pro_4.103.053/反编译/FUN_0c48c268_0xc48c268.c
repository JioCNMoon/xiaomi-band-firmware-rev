// FUN_0c48c268 @ 0xc48c268  (thumb)

void FUN_0c48c268(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0xc0);
  iVar1 = func_0x0c596100(uVar4,0,1);
  iVar2 = func_0x0c596100(uVar4,0,2);
  if (iVar2 <= iVar1) {
    iVar1 = iVar2;
  }
  func_0x0c5975c0(uVar4,iVar1,0x30000);
  func_0x0c595bc8(uVar4,iVar1,0x30000);
  func_0x0c596568(uVar4,iVar1,0x30000);
  func_0x0c595d88(uVar4,iVar1,0x30000);
  func_0x0c5974b0(uVar4,iVar1);
  iVar2 = func_0x0c596de8(*(undefined4 *)(param_1 + 8));
  iVar3 = func_0x0c596fa0(*(undefined4 *)(param_1 + 8));
  if (iVar2 < iVar3) {
    iVar2 = func_0x0c596de8();
    *(int *)(param_1 + 0xc4) = iVar1 * 3 - iVar2;
    return;
  }
  iVar2 = func_0x0c596fa0(*(undefined4 *)(param_1 + 8));
  *(int *)(param_1 + 0xc4) = iVar1 * 3 - iVar2;
  return;
}


