// FUN_0c0b52ea @ 0xc0b52ea  (thumb)

uint FUN_0c0b52ea(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  char in_NG;
  char in_OV;
  uint uStack_20;
  int iStack_1c;
  
  if (in_NG == in_OV) {
    iVar2 = 1;
  }
  else {
    iVar2 = -1;
    param_1 = -param_1;
  }
  if (param_2 < 0) {
    iVar2 = -iVar2;
    param_2 = -param_2;
  }
  if ((int)param_3 < 0) {
    param_3 = -param_3;
    iVar2 = -iVar2;
  }
  if (param_3 == 0) {
    param_3 = 0x7fffffff;
  }
  else {
    uVar1 = param_3 >> 1;
    if (0x1fb66 - (param_3 >> 0x11) < (uint)(param_1 + param_2)) {
      FUN_0c0b526c(param_1,param_2,&uStack_20);
      iStack_1c = iStack_1c + (uint)CARRY4(uVar1,uStack_20);
      if (iStack_1c == 0) {
        param_3 = (uVar1 + uStack_20) / param_3;
      }
      else {
        param_3 = FUN_0c0b529e(iStack_1c,uVar1 + uStack_20,param_3);
      }
    }
    else {
      param_3 = (param_2 * param_1 + uVar1) / param_3;
    }
  }
  if (iVar2 == -1) {
    param_3 = -param_3;
  }
  return param_3;
}


