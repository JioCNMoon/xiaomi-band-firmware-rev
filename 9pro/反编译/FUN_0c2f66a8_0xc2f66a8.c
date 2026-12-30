// FUN_0c2f66a8 @ 0xc2f66a8  (thumb)

undefined4 FUN_0c2f66a8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c4349c0(param_2,0,0x60);
  iVar1 = func_0x0c434c78(param_1,0x2c6f0b18);
  if (iVar1 == 0) {
    uVar2 = 0x4124;
  }
  else {
    iVar1 = func_0x0c434c78(param_1,0x2c6f0b04);
    if (iVar1 != 0) {
      return 0xfffffffe;
    }
    uVar2 = 0x8124;
  }
  *(undefined4 *)(param_2 + 8) = uVar2;
  return 0;
}


