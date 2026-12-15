// FUN_0c2d7ef8 @ 0xc2d7ef8  (thumb)

int FUN_0c2d7ef8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_70 [80];
  
  iVar1 = FUN_0c2bcc38(param_1,param_4,param_6);
  if (((param_6 != 0) && (*(int *)(param_2 + 0x14) != 0)) && (iVar1 == 0)) {
    FUN_0c2b0b2c(auStack_70,0x50,0x2cbf3b48,param_3);
    iVar3 = *param_5;
    if (iVar3 != 0) {
      do {
        if ((param_5[1] & ~param_6) == 0) {
          param_6 = param_6 & ~param_5[1];
          if (param_6 == 0) {
            iVar3 = FUN_0c2cc0a0(0x20101874,0x2cbf3b74,auStack_70,iVar3,0x2cbf3a94);
            if (iVar3 == 0) {
              return 0;
            }
            goto LAB_0c2d7f8e;
          }
          iVar3 = FUN_0c2cc0a0(0x20101874,0x2cbf3b74,auStack_70,iVar3,0x2cbdd830);
          if (iVar3 != 0) goto LAB_0c2d7f8e;
          uVar2 = func_0x0c5975d8(auStack_70);
          FUN_0c2b0b2c(auStack_70,0x50,0x2cbf3b64,uVar2,0x2ccef414);
        }
        param_5 = param_5 + 2;
        iVar3 = *param_5;
      } while (iVar3 != 0);
      if (param_6 == 0) {
        return 0;
      }
    }
    iVar3 = FUN_0c2cc0a0(0x20101874,0x2cbf3b68,auStack_70,param_6);
    if (iVar3 != 0) {
LAB_0c2d7f8e:
      iVar1 = iVar3;
    }
  }
  return iVar1;
}


