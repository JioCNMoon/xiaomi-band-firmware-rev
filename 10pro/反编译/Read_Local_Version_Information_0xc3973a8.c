// Read_Local_Version_Information @ 0xc3973a8  (FUN_0c3a2658)

void Read_Local_Version_Information(int *param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *param_1;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c1245d4(*(undefined4 *)(iVar1 + 0x1b4),&uStack_18);
  if (*(int *)(iVar1 + 0x48) != *(int *)(iVar1 + 0x4c)) {
    func_0x0c39724c(iVar1,iVar1 + 0x48,iVar1 + 0x58);
  }
  return;
}


