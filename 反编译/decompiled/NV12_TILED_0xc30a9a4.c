/* NV12_TILED @ 0xc30a9a4 */

uint NV12_TILED(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 1;
  if (param_4 == 0) {
    do {
      param_1 = param_1 + 1;
      iVar1 = func_0x0c4c956c(param_3,*param_1);
      if (iVar1 == 0) goto code_r0x0c30a9c6;
      uVar2 = uVar2 + 1;
    } while (param_2 != uVar2);
  }
  else {
    do {
      param_1 = param_1 + 1;
      iVar1 = func_0x0c1306b0(param_3,*param_1);
      if ((iVar1 == 0) || (iVar1 = func_0x0c4c956c(param_3,*param_1), iVar1 == 0)) {
code_r0x0c30a9c6:
        return uVar2 & 0xff;
      }
      uVar2 = uVar2 + 1;
    } while (param_2 != uVar2);
  }
  return 0;
}

