//  @ 0xc0a05c8  (thumb)

int FUN_0c0a05c8(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_4 + 0x20) == 0) {
LAB_0c0a05e0:
    iVar1 = -0x4f80;
  }
  else {
    iVar3 = param_3 + 0x18;
    iVar2 = func_0x0c484b22(iVar3,0);
    iVar1 = param_4;
    if (iVar2 != 0) {
      iVar2 = func_0x0c484b22(param_4 + 0x18,0);
      iVar1 = param_3;
      if (iVar2 != 0) {
        iVar1 = func_0x0c484b22(param_4 + 0x18,1);
        if (iVar1 == 0) {
          iVar1 = FUN_0c09fa98(param_1,param_5,iVar3,iVar3);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar2 = param_5 + 0xc;
          iVar1 = FUN_0c09fa98(param_1,iVar2,param_5,iVar3);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c09fa98(param_1,param_5,param_5,param_4);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c09fa98(param_1,iVar2,iVar2,param_4 + 0xc);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c09fb38(param_1,param_5,param_5,param_3);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c09fb38(param_1,iVar2,iVar2);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = func_0x0c484b22(param_5,0);
          if (iVar1 == 0) {
            iVar1 = func_0x0c484b22(iVar2,0);
            if (iVar1 == 0) {
              iVar1 = func_0x0c0a03cc(param_1,param_2,param_3,param_5);
              return iVar1;
            }
            iVar1 = FUN_0c09e380(param_2);
            return iVar1;
          }
          iVar1 = FUN_0c09fa98(param_1,param_2 + 0x18,iVar3,param_5);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar3 = param_5 + 0x18;
          iVar1 = FUN_0c09fa98(param_1,iVar3,param_5,param_5);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar4 = param_5 + 0x24;
          iVar1 = FUN_0c09fa98(param_1,iVar4,iVar3,param_5);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c09fa98(param_1,iVar3,iVar3,param_3);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = func_0x0c484776(param_5,iVar3);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = func_0x0c4521b8(param_1,param_5);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c09fa98(param_1,param_2,iVar2,iVar2);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c09fb38(param_1,param_2,param_2,param_5);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c09fb38(param_1,param_2,param_2,iVar4);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c09fb38(param_1,iVar3,iVar3,param_2);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c09fa98(param_1,iVar3,iVar3,iVar2);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c09fa98(param_1,iVar4,iVar4,param_3 + 0xc);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = FUN_0c09fb38(param_1,param_2 + 0xc,iVar3,iVar4);
          return iVar1;
        }
        goto LAB_0c0a05e0;
      }
    }
    iVar1 = FUN_0c09fa6c(param_2,iVar1);
  }
  return iVar1;
}


