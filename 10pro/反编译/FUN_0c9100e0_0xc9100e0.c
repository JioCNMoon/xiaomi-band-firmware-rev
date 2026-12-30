// FUN_0c9100e0 @ 0xc9100e0  (thumb)

void FUN_0c9100e0(void)

{
  int unaff_r4;
  int iVar1;
  int *unaff_r7;
  int iVar2;
  int iVar3;
  int iVar4;
  
  func_0x0ca002c0();
  iVar1 = *(int *)(unaff_r4 + 0x2a0);
  iVar4 = unaff_r7[1];
  iVar3 = *(int *)(unaff_r4 + 0x29c);
  iVar2 = *unaff_r7;
  func_0x0ca01030();
  func_0x0ca00888();
  if ((iVar4 != iVar1) || (iVar2 != iVar3)) {
    func_0x0ca003e0();
  }
  return;
}


