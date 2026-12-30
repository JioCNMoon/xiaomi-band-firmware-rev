// FUN_0c1433c8 @ 0xc1433c8  (thumb)

undefined4 FUN_0c1433c8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000000;
  
  iVar1 = precision_btn(in_stack_00000000);
  if (iVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    uVar2 = FUN_0c143384(param_1,iVar1);
    FUN_0c1235e8(iVar1);
  }
  return uVar2;
}


