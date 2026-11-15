/* borderBottomColor @ 0xc9cfbfe */

undefined4
borderBottomColor(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = func_0x0c9d0234(*param_1,param_3);
    uVar2 = param_1[1];
    if (iVar1 == 0) {
      uVar2 = *param_1;
    }
    uVar2 = func_0x0c9d068c(uVar2,param_2,param_3,param_4);
  }
  else {
    func_0x0c130d74(3,uRam0c9cfc4c,uRam0c9cfc48,uRam0c9cfc44);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

