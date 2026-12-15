// FUN_0c277e7c @ 0xc277e7c  (thumb)

undefined4
FUN_0c277e7c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = ps_record_2(0x20,4,param_3,param_4,param_4);
  param_1[3] = iVar1;
  if (iVar1 != 0) {
    *param_1 = 0;
    param_1[1] = 0x20;
    param_1[2] = 0;
    return 0;
  }
  return 0xfffffffe;
}


