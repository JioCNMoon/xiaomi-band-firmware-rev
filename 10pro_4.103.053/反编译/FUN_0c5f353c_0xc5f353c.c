// FUN_0c5f353c @ 0xc5f353c  (thumb)

int FUN_0c5f353c(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_158 [64];
  undefined1 auStack_118 [256];
  
  if ((((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == 0)) ||
     ((param_4 == 0 || (*(int *)(param_1 + 8) == 0)))) {
    iVar1 = -6;
  }
  else {
    iVar1 = FUN_0c5f31ac(*param_2,param_2[1],*(undefined4 *)(param_1 + 0xc),auStack_158,0x40);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_0c5f2630(*(undefined4 *)(param_1 + 8),auStack_158,auStack_118,0x100), iVar1 == 0
       )) {
      iVar1 = FUN_0c5f2718(auStack_118,param_3,param_4);
      if (iVar1 == 0) {
        FUN_0c5f3004(param_1,param_2,auStack_158);
        return 0;
      }
    }
    else {
      iVar1 = -3;
    }
  }
  return iVar1;
}


