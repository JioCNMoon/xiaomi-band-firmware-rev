// Set_Min_Encryption_Key_Size @ 0xc397370  (FUN_0c3a2658)

void Set_Min_Encryption_Key_Size(int *param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *param_1;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c1245d4(*(undefined4 *)(iVar1 + 0x1b0),&uStack_18);
  if (*(int *)(iVar1 + 0x3c) != *(int *)(iVar1 + 0x40)) {
    func_0x0c39724c(iVar1,iVar1 + 0x3c,iVar1 + 0x54);
  }
  return;
}


