// FUN_0c0c0240 @ 0xc0c0240  (FUN_0c3a2658)

void FUN_0c0c0240(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c0c7a00(0x2cce6bd8);
  if (iVar1 == 1) {
    iVar1 = func_0x0c0c8048(param_2);
    iVar2 = func_0x0c0c7db8(param_2);
    if (iVar1 == 0x18) {
      if (*(char *)(iVar2 + 0x53) < '\0') {
        return;
      }
LAB_0c0c0280:
      func_0x0c0bed34();
      func_0x0c0bf948(iVar2,param_2);
      func_0x0c0bf4c8(iVar2,param_2);
      return;
    }
    if (iVar1 == 0x1b) {
      if (*(char *)(iVar2 + 0x53) < '\0') goto LAB_0c0c0280;
    }
    else if (iVar1 == 0x16) {
      func_0x0c0c7b20(param_2,100);
      return;
    }
  }
  return;
}


