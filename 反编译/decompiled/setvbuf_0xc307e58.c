/* setvbuf @ 0xc307e58 */

undefined4 setvbuf(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];
  
  if (0 < param_2) {
    iVar1 = func_0x0c2e9028(*param_3,auStack_18);
    if (iVar1 < 0) {
      uVar2 = 0xfffffffb;
    }
    else {
      iVar1 = func_0x0c2f107c(param_1,auStack_18);
      if (iVar1 == 0) {
        func_0x0c12a864(uRam0c307ea4,*param_3);
        uVar2 = 0;
      }
      else {
        uVar2 = 0xfffffff7;
      }
    }
    return uVar2;
  }
  return 0xfffffffa;
}

