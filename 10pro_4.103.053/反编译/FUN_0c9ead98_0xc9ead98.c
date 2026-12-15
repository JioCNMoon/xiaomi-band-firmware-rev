// FUN_0c9ead98 @ 0xc9ead98  (thumb)

undefined4 FUN_0c9ead98(int param_1,int param_2)

{
  int iVar1;
  
  func_0x0cbbb510(param_2,0,0x68);
  iVar1 = func_0x0cbbb310(param_1,0x2ccf6d24);
  if ((iVar1 == 0) || (iVar1 = func_0x0cbbb310(param_1,0x2ccf6d2c), iVar1 == 0)) {
    *(undefined4 *)(param_2 + 8) = 0x4124;
  }
  else {
    iVar1 = FUN_0c9ea8c0(param_1 + 8);
    if (iVar1 == 0) {
      return 0xfffffffe;
    }
    *(undefined4 *)(param_2 + 8) = 0x81b6;
  }
  return 0;
}


