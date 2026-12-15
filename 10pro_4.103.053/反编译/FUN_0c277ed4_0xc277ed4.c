// FUN_0c277ed4 @ 0xc277ed4  (thumb)

undefined4 FUN_0c277ed4(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 3) {
    param_2 = 3;
  }
  iVar1 = ps_record_2(param_2,4);
  param_1[3] = iVar1;
  if (iVar1 != 0) {
    param_1[1] = param_2;
    *param_1 = 0;
    param_1[2] = 0;
    return 0;
  }
  return 0xfffffffe;
}


