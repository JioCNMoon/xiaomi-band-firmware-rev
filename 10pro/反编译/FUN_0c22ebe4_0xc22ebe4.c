// FUN_0c22ebe4 @ 0xc22ebe4  (FUN_0c3a2658)

undefined4 FUN_0c22ebe4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x1f];
LAB_0c22ebf0:
  if (param_1[0x1c] == 0) {
    iVar1 = func_0x0c22e9f4(param_1);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    if (param_1[0x1c] == 0) {
      func_0x0c22e958(param_1,0xfffffffb,0x2cb400f0);
      *param_1 = iVar3 - param_1[0x1f];
      param_1[1] = param_1[0x1e] + (param_1[0x1f] - iVar3);
      return 0;
    }
  }
  iVar1 = func_0x0c22fe20(param_1 + 0x1b,0);
  switch(iVar1) {
  case -4:
    func_0x0c22e958(param_1,0xfffffffc,0x2cb4f760,iVar1 + 4,param_4);
    break;
  case -3:
    iVar3 = param_1[0x21];
    if (iVar3 == 0) {
      iVar3 = 0x2cb400d8;
    }
    func_0x0c22e958(param_1,0xfffffffd,iVar3,0x2cb400d8,param_4);
    break;
  case -2:
  case 2:
    func_0x0c22e958(param_1,0xfffffffe,0x2cb40108,iVar1 + 4,param_4);
    break;
  default:
    iVar2 = param_1[0x1f];
    if (iVar2 != 0) goto code_r0x0c22ec26;
    *param_1 = iVar3;
    param_1[1] = param_1[0x1e] - iVar3;
    if (iVar1 != 1) {
      return 0;
    }
    goto LAB_0c22ec36;
  }
  return 0xffffffff;
code_r0x0c22ec26:
  if (iVar1 == 1) {
    *param_1 = iVar3 - iVar2;
    param_1[1] = param_1[0x1e] + (iVar2 - iVar3);
LAB_0c22ec36:
    param_1[0xc] = 0;
    return 0;
  }
  goto LAB_0c22ebf0;
}


