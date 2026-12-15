// FUN_0ca7afc4 @ 0xca7afc4  (thumb)

int FUN_0ca7afc4(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  
  param_1[2] = 1;
  *param_1 = 0;
  param_1[1] = (char)param_2;
  FUN_0ca7d420(param_1 + 4);
  FUN_0ca71764(param_1 + 0x80);
  FUN_0ca7d400(param_1 + 0x8c);
  FUN_0ca7d400(param_1 + 0xb0);
  FUN_0ca71764(param_1 + 0xd4);
  iVar1 = FUN_0ca7f824(param_1 + 4,param_2);
  if (iVar1 != 0) {
    iVar1 = -0x4e80;
  }
  return iVar1;
}


