// FUN_0c110ddc @ 0xc110ddc  (thumb)

bool FUN_0c110ddc(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    battery_state(iVar1);
    FUN_0c07bbb2(iVar1);
    *param_1 = 0;
  }
  return iVar1 == 0;
}


