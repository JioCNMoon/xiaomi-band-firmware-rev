// FUN_0ca95210 @ 0xca95210  (thumb)

int FUN_0ca95210(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  *param_1 = param_2;
  if (*param_2 != 0x3030303) {
    return -0x5e80;
  }
  param_1[0x30] = 0;
  iVar1 = ps_record_2(1,0x417d);
  param_1[0x18] = iVar1;
  if (iVar1 != 0) {
    iVar1 = ps_record_2(1,0x417d);
    param_1[0x30] = iVar1;
    if (iVar1 != 0) {
      FUN_0ca936ac(param_1);
      iVar1 = FUN_0ca94e34(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0ca9525a;
    }
  }
  iVar1 = -0x7f00;
LAB_0ca9525a:
  FUN_0ca57f88(param_1[0x18]);
  FUN_0ca57f88(param_1[0x30]);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *param_1 = 0;
  param_1[0x1a] = 0;
  param_1[0x1e] = 0;
  param_1[0x32] = 0;
  param_1[0x36] = 0;
  return iVar1;
}


