// FUN_0c319e68 @ 0xc319e68  (thumb)

uint FUN_0c319e68(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  int unaff_r6;
  int in_r12;
  
  uVar1 = param_3 & 8;
  if (uVar1 != 0) {
    if ((param_2 == in_r12) || (*(char *)(unaff_r6 + in_r12) == '\0')) {
      return param_3;
    }
    uVar1 = 0;
  }
  return uVar1;
}


