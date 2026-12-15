// FUN_0c936168 @ 0xc936168  (thumb)

undefined4 FUN_0c936168(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2cce1df4,param_3);
  if (param_3 == 0xaa9) {
    *(undefined4 *)(param_4 + 4) = *(undefined4 *)(**(int **)(param_1 + 0x10) + 0x324);
  }
  else if (param_3 == 0xaaa) {
    func_0x0c595e30(param_4 + 4,**(int **)(param_1 + 0x10) + *(int *)(param_4 + 4) * 0x9c + 0x18);
  }
  else {
    if ((cRam2011b386 == '\0') || (cRam2011b385 == '\0')) {
      FUN_0ca4ef40(3,0,0x2cce1e10,cRam2011b386,cRam2011b385);
      return 0xffffffe7;
    }
    if (param_3 == 0xaa8) {
      FUN_0c9404f0(*(undefined4 *)(param_4 + 4));
    }
    else {
      if (param_3 != 0xaac) {
        return 0xffffffe7;
      }
      iVar1 = *(int *)(param_4 + 4);
      FUN_0ca4ef40(6,0,0x2cce1e48,iVar1);
      if (iVar1 == 1) {
        uRam2011b414 = 0;
        FUN_0c9404a8();
      }
      else if (iVar1 == 2) {
        FUN_0c9404cc();
      }
      else if (iVar1 == 0) {
        uRam2011b414 = 1;
        FUN_0c940484();
      }
    }
  }
  return 0;
}


