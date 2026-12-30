// FUN_0c9100c0 @ 0xc9100c0  (thumb)

void FUN_0c9100c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x290) + 0x20);
  if ((iVar3 != 0) && (iVar1 = func_0x0ca00f78(), iVar1 != 0)) {
    func_0x0ca00650(iVar1,&iStack_30);
    func_0x0ca002c0(iVar1,&iStack_28);
    iVar4 = *(int *)(param_1 + 0x2a0);
    iVar5 = *(int *)(param_1 + 0x29c);
    iVar1 = func_0x0ca01030(iVar3);
    iVar2 = func_0x0ca00888(iVar3);
    if ((iStack_2c != iVar4) || (iStack_30 != iVar5)) {
      func_0x0ca003e0(iVar3,iVar1 + iStack_28,iVar2 + iStack_24);
    }
  }
  return;
}


