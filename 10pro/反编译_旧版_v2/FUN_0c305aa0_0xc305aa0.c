// FUN_0c305aa0 @ 0xc305aa0  (FUN_0c3a2658)

undefined4 FUN_0c305aa0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = func_0x0c12bcd8(*param_3);
  if (uVar1 < 8) {
    iVar2 = *(int *)(uVar1 * 0x10 + 0x20104d80);
    if (iVar2 != 0) {
      iVar2 = func_0x0c2f0464(iVar2,0);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffff7;
      }
      return uVar3;
    }
    func_0x0c12a810(0x2cb58c04,uVar1);
  }
  else {
    func_0x0c12a810(0x2cb58be0,uVar1);
  }
  return 0xfffffffc;
}


