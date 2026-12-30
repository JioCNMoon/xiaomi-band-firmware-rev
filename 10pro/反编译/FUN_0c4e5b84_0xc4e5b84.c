// FUN_0c4e5b84 @ 0xc4e5b84  (thumb)

void FUN_0c4e5b84(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c9a39bc();
  binary_parse_get_imgarray_num(uVar1,0);
  FUN_0c9a39d8(uVar1,0x2cb2a444);
  FUN_0c9a40c8(uVar1,*(undefined4 *)(param_2 + 0x38));
  uVar2 = FUN_0c9a39bc(param_1);
  binary_parse_get_imgarray_num(uVar2,0);
  FUN_0c9a39d8(uVar2,0x2cb2a444);
  FUN_0c9a40c8(uVar2,*(undefined4 *)(param_2 + 0x40));
  func_0x0c4c9160(uVar1,0);
  func_0x0c4c9160(uVar2,0);
  func_0x0c4c9188(uVar1,1,0x10,0x17c);
  func_0x0c4c9188(uVar2,3,0xfffffff0,0x17c);
  return;
}


