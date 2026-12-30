// FUN_0c15cbc0 @ 0xc15cbc0  (thumb)

void FUN_0c15cbc0(int *param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  
  FUN_0c129b1c(0x200c8a9c);
  iVar1 = *param_1;
  while (iVar1 == 1) {
    KZp(0x200f71a0,0x200c8a9c);
    iVar1 = *param_1;
  }
  if (*param_1 == 0) {
    *param_1 = 1;
    FUN_0c144f08(0x200c8a9c);
    (*param_3)(param_2);
    FUN_0c129b1c(0x200c8a9c);
    *param_1 = -1;
    FUN_0c144f08(0x200c8a9c);
    FUN_0c144fc0(0x200f71a0);
    return;
  }
  FUN_0c144f08(0x200c8a9c);
  return;
}


