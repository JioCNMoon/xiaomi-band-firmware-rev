// FUN_0c0520a0 @ 0xc0520a0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0c0520a0(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  iVar1 = (int)param_1 + *param_1;
  switch(param_2) {
  case 0xfa9:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0xd];
      return 0;
    }
    break;
  default:
    return 0xfffffffb;
  case 0xfbc:
    func_0x0c0c7e28(param_1 + 0xc,0,0x28);
    FUN_0c060e34(iVar1,0xfbc);
    FUN_0c063558((int)param_1 + iVar2);
    param_1[0xc] = param_1[2];
    param_1[0x10] = param_1[3] / 400;
    return 0;
  case 0xfbd:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[3];
      return 0;
    }
    break;
  case 0xfbf:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x13];
      return 0;
    }
    break;
  case 0xfc1:
    if (param_3 != (int *)0x0) {
      if (param_1[0xf] != 0x3ea) {
        *param_3 = param_1[9];
        return 0;
      }
      FUN_0c060e34(iVar1,0xfc1);
      return 0;
    }
    break;
  case 0xfc2:
    if (param_3 + 0x2000 < (int *)0x10000) {
      param_1[10] = (int)param_3;
      return 0;
    }
    break;
  case 0xfc7:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[0x12];
      return 0;
    }
    break;
  case 0xfcd:
    if (param_3 != (int *)0x0) {
      *param_3 = param_1[10];
      return 0;
    }
    break;
  case 0xfce:
    if (param_3 < (int *)0x2) {
      FUN_0c060e34(iVar1,0xfce);
      return 0;
    }
    break;
  case 0xfcf:
    if (param_3 != (int *)0x0) {
      FUN_0c060e34(iVar1,0xfcf);
      return 0;
    }
  }
  return 0xffffffff;
}


