// FUN_0c6d3fc0 @ 0xc6d3fc0  (thumb)

void FUN_0c6d3fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  func_0x0c596670(param_2,0x200007d1);
  func_0x0c5974f0(param_2);
  iVar1 = func_0x0c596fa0(param_2);
  if (iVar1 < 0x154) {
    iVar1 = 0x154;
  }
  func_0x0c596670(param_2,iVar1);
  func_0x0c5974f0(param_2);
  func_0x0c596ac8(param_3,param_2,0xe,0,0x18);
  iVar2 = func_0x0c596490(param_3,1);
  if (iVar2 == 0) {
    iVar1 = iVar1 + 0x88;
  }
  else {
    iVar1 = iVar1 + 0x30;
  }
  func_0x0c595c08(param_1,0x10,0x1e0 < iVar1);
  (*(code *)0x1c02eca5)(param_1,0);
  return;
}


