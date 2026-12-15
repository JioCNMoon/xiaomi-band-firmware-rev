// FUN_0c6e4860 @ 0xc6e4860  (thumb)

int FUN_0c6e4860(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c597140(param_1,0x2cc73b54,param_3,param_4,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_0c20010c();
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = FUN_0c6e2b74();
      FUN_0c1ffa50(iVar1,0x2cc73b54,uVar2);
      return iVar1;
    }
    iVar1 = func_0x0c597140(param_1,0x2cc73b40);
    if (iVar1 == 0) {
      iVar1 = FUN_0c20010c();
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0c1ffa50(iVar1,0x2cc10f50,uRam201098dc);
      return iVar1;
    }
    iVar1 = func_0x0c597140(param_1,0x2cc4ae08);
    if (iVar1 == 0) {
      iVar1 = FUN_0c20010c();
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = FUN_0c6dfbd4();
      FUN_0c1ffa50(iVar1,0x2cc4ae38,uVar2);
      return iVar1;
    }
  }
  return 0;
}


