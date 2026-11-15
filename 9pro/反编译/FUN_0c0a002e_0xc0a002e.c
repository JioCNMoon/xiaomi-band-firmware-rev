// FUN_0c0a002e @ 0xc0a002e  (thumb)

void FUN_0c0a002e(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c09fa98();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar1 = func_0x0c484d3c(param_2,param_2,3);
      if (iVar1 == 0) {
        do {
          if ((-1 < *param_2) || (iVar1 = func_0x0c484b22(param_2,0), iVar1 == 0))
          goto LAB_0c0a005c;
          iVar1 = func_0x0c484cf4(param_2,param_2,param_1 + 4);
        } while (iVar1 == 0);
      }
    }
    else {
      iVar1 = FUN_0c0a0010(param_1,param_2,param_2,param_1 + 0x10);
      if (iVar1 == 0) {
LAB_0c0a005c:
        iVar1 = FUN_0c09fa98(param_1,param_2,param_2,param_3);
        if (iVar1 == 0) {
          FUN_0c0a0010(param_1,param_2,param_2,param_1 + 0x1c);
        }
      }
    }
  }
  return;
}


