// FUN_0c4c11d8 @ 0xc4c11d8  (thumb)

void FUN_0c4c11d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c4349c0(param_3,0,0x38,param_3,param_4);
  func_0x0c4349c0(iVar1 + 0xc,0,0x24);
  puVar2 = (undefined4 *)(iVar1 + 0x2c);
  for (iVar1 = 3; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0x3f800000;
    puVar2 = puVar2 + -4;
  }
  return;
}


