// FUN_0c48382c @ 0xc48382c  (thumb)

void FUN_0c48382c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    uVar2 = 0x2cbcd084;
  }
  else if (param_2 == 0) {
    uVar2 = 0x2cba5d60;
  }
  else {
    iVar1 = func_0x0c4c8f30();
    if (iVar1 == 0) {
      uVar2 = 0x2cba5d68;
    }
    else {
      FUN_0c3ff898(iVar1,0x2010ce74,0xff,0);
      uVar2 = FUN_0c125c38(0x2cba5d30);
      func_0x0c4c9490(iVar1,uVar2);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
      func_0x0c4c8a70(iVar1,uStack_1c,0);
      func_0x0c4c9188(iVar1,1,0x10,0x4c);
      *(int *)(param_2 + 4) = iVar1;
      iVar3 = FUN_0c3fb858();
      if ((iVar3 == 4) || (iVar3 == 0x13)) {
        func_0x0c4c8420(iVar1,0x130);
        func_0x0c4c8bf8(iVar1,3);
        iVar1 = FUN_0c9a39bc(param_1);
      }
      else {
        iVar1 = FUN_0c9a39bc(param_1);
      }
      if (iVar1 == 0) {
        uVar2 = 0x2cba5d7c;
      }
      else {
        FUN_0c3ff898(iVar1,0x2010d2e8,0xff,0);
        FUN_0c9a39d8(iVar1,0x2cba5d94);
        func_0x0c4c9188(iVar1,1,0x10,0x7a);
        *(int *)(param_2 + 8) = iVar1;
        iVar1 = func_0x0c4c8f30(param_1);
        if (iVar1 == 0) {
          uVar2 = 0x2cba5da0;
        }
        else {
          FUN_0c3ff898(iVar1,0x2010ce74,0x99,0);
          uVar2 = FUN_0c125c38(0x2cba5d48);
          func_0x0c4c9490(iVar1,uVar2);
          func_0x0c4c9188(iVar1,1,0x10,0xe3);
          *(int *)(param_2 + 0xc) = iVar1;
          iVar1 = FUN_0c9a39bc(param_1);
          if (iVar1 != 0) {
            FUN_0c3ff898(iVar1,0x2010d2e8,0xff,0);
            FUN_0c9a39d8(iVar1,0x2cba5d94);
            func_0x0c4c9188(iVar1,1,0x10,0x111);
            *(int *)(param_2 + 0x10) = iVar1;
            return;
          }
          uVar2 = 0x2cba5db4;
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd237dc,uVar2);
  return;
}


