/* update_sunset @ 0xc632d94 */

undefined4 update_sunset(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c2e9028();
  if (iVar1 < 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar2 = func_0x0c12bd2c(param_3[1]);
    if (uVar2 < 2) {
      iVar1 = func_0x0c2f0030();
      if (iVar1 == 0) {
        func_0x0c12a864(uRam0c632de0,*param_3);
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffff7;
      }
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}

