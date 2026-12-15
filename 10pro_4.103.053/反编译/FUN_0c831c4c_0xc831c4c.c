// FUN_0c831c4c @ 0xc831c4c  (thumb)

void FUN_0c831c4c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  
  func_0x0c595c20();
  FUN_0c909364(param_1,0x20119f5c,0xff,0);
  func_0x0c595b38(param_1,2,0);
  func_0x0c596ca0(param_1,0);
  func_0x0c5964c0(param_1,0x148);
  func_0x0c596670(param_1,0x200007d1);
  func_0x0c5974f0(param_1);
  iVar1 = FUN_0c909348(0x20119f5c);
  iVar1 = *(int *)(iVar1 + 0xc);
  if ((0 < iVar1) && (iVar2 = func_0x0c596fa0(param_1), param_4 < (iVar2 + iVar1 + -1) / iVar1)) {
    FUN_0c909364(param_1,0x20119f44,0xff,0);
    func_0x0c5974f0(param_1);
  }
  iVar1 = func_0x0c596fa0(param_1);
  if (param_3 <= iVar1) {
    iVar1 = param_3;
  }
  iVar1 = param_3 - iVar1;
  if (param_5 == '\0') {
    iVar1 = iVar1 / 2;
  }
  func_0x0c596248(param_1,0x148,param_3);
  func_0x0c596568(param_1,iVar1,0);
  (*(code *)0x1c02ac45)(param_1,4,0x10d,param_4);
  return;
}


