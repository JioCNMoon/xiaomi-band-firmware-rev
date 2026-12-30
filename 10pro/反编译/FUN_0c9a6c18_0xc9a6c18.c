// FUN_0c9a6c18 @ 0xc9a6c18  (thumb)

void FUN_0c9a6c18(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    iVar1 = func_0x0ca00e08(param_1,0,0x10);
    *(int *)(unaff_r7 + 0x10) = iVar1;
    func_0x0ca01370(iVar2,-iVar1);
  }
  return;
}


