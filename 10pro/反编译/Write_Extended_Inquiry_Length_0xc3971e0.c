// Write_Extended_Inquiry_Length @ 0xc3971e0  (FUN_0c3a2658)

void Write_Extended_Inquiry_Length(int *param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *param_1;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c1245d4(*(undefined4 *)(iVar1 + 0x80),&uStack_18);
  if (*(int *)(iVar1 + 0x28) != *(int *)(iVar1 + 0x2c)) {
    func_0x0c3970bc(iVar1,iVar1 + 0x28,iVar1 + 0x38);
  }
  return;
}


