// FUN_0c28260c @ 0xc28260c  (thumb)

int FUN_0c28260c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_2c [12];
  
  param_4[1] = 0;
  iVar1 = FUN_0ca83188();
  if (iVar1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar2 = FUN_0ca57fd4(param_3);
    if (iVar2 == 0) {
      iVar1 = -0xc;
    }
    else {
      iVar3 = FUN_0ca46f2c(param_2,0x2ccd8730);
      if (iVar3 == 0) {
        iVar1 = -5;
      }
      else {
        FUN_0ca82d14(auStack_2c);
        iVar4 = FUN_0ca82e30(auStack_2c,iVar1,0);
        if (iVar4 == 0) {
          for (iVar4 = FUN_0ca82f04(auStack_2c); iVar4 == 0;
              iVar4 = FUN_0ca82f9c(auStack_2c,iVar2,iVar4)) {
            iVar4 = FUN_0ca47178(iVar2,1,param_3,iVar3);
            if (iVar4 == 0) {
              iVar1 = FUN_0ca83168(iVar1);
              param_4[1] = iVar1;
              iVar1 = FUN_0ca57fd4(iVar1 + 1);
              *param_4 = iVar1;
              if (iVar1 == 0) {
                iVar1 = -0xc;
                goto LAB_0c2826d4;
              }
              iVar1 = FUN_0ca47c1c(iVar3);
              if (iVar1 == 0) {
                iVar1 = FUN_0ca83014(auStack_2c,*param_4);
                if (iVar1 == 0) goto LAB_0c2826d4;
                iVar1 = -0x16;
              }
              else {
                iVar1 = -5;
              }
              FUN_0ca57f88(*param_4);
              *param_4 = 0;
              goto LAB_0c2826d4;
            }
          }
          iVar1 = -0x16;
LAB_0c2826d4:
          FUN_0ca82d28(auStack_2c);
        }
        else {
          iVar1 = -0x16;
        }
        FUN_0ca47014(iVar3);
      }
      FUN_0ca57f88(iVar2);
    }
  }
  return iVar1;
}


