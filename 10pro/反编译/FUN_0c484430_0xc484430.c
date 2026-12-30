// FUN_0c484430 @ 0xc484430  (thumb)

void FUN_0c484430(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    uVar1 = 0x2cbcd084;
  }
  else if (iRam20111700 == 0) {
    uVar1 = 0x2cba5fa4;
  }
  else {
    FUN_0c130d20(6,0x2cba61f8,0x2cba4d94,0x2cd23988);
    uVar1 = FUN_0c125c38(0x2cba5f0c);
    iVar2 = FUN_0c40a6c4(param_1,uVar1,0,0,0);
    if (iVar2 == 0) {
      uVar1 = 0x2cb32824;
    }
    else {
      func_0x0c4c9188(iVar2,1,0,0);
      *(int *)(iRam20111700 + 0x10) = iVar2;
      iVar2 = FUN_0c9a39bc(param_1);
      if (iVar2 == 0) {
        uVar1 = 0x2cba5d88;
      }
      else {
        FUN_0c3ff898(iVar2,0x2010d2e8,0xff,0);
        func_0x0c4c9188(iVar2,9,0,0xffffffec);
        FUN_0c9a39d8(iVar2,0x2cba6218);
        *(int *)(iRam20111700 + 0x14) = iVar2;
        iVar3 = FUN_0c483670(param_1);
        if (iVar3 == 0) {
          uVar1 = 0x2cba6220;
        }
        else {
          uVar1 = FUN_0c125c38(0x2cba622c);
          func_0x0c4c9490(iVar3,uVar1);
          func_0x0c4c8420(iVar3,0x200007d1);
          func_0x0c4c8830(iVar3,2,0);
          func_0x0c4c8ef0(iVar3,iVar2,0xe,0,8);
          *(int *)(iRam20111700 + 0x18) = iVar3;
          iVar4 = func_0x0c4c8d58(param_1,0);
          if (iVar4 == 0) {
            uVar1 = 0x2cba6244;
          }
          else {
            func_0x0c4c7fa0(iVar4,0x2cba6250);
            func_0x0c4c8ef0(iVar4,iVar3,0x14,5,0xfffffffe);
            func_0x0c4c8960(iVar4,1);
            *(int *)(iRam20111700 + 0x20) = iVar4;
            uStack_30 = 0;
            uStack_2c = 0;
            uStack_28 = 0;
            uStack_24 = 0;
            ROW_REVERSE(&uStack_30);
            iVar5 = FUN_0c3fb858();
            if ((iVar5 == 0xc) || (iVar5 == 0x13)) {
              func_0x0c4c8420(iVar3,0x130);
              func_0x0c4c8ef0(iVar4,iVar3,0x14,0xfffffff6,0xfffffffe);
            }
            iVar3 = FUN_0c4836dc(param_1);
            if (iVar3 == 0) {
              uVar1 = 0x2cba627c;
            }
            else {
              func_0x0c4c8ef0(iVar3,iVar2,0xb,0,0);
              func_0x0c4c8960(iVar3,1);
              *(int *)(iRam20111700 + 0x1c) = iVar3;
              iVar2 = FUN_0c483614(param_1,0x2cba6288);
              if (iVar2 == 0) {
                uVar1 = 0x2cba62ac;
              }
              else {
                func_0x0c4c9188(iVar2,4,6,0xfffffffc);
                uStack_38 = CONCAT13(uStack_38._3_1_,0x220000);
                uStack_38 = CONCAT22(uStack_38._2_2_,0x2222);
                func_0x0c4c8cb8(iVar2,uStack_38,0);
                func_0x0c4c83f0(iVar2,&UNK_0c5441c5,7,0);
                *(int *)(iRam20111700 + 0x24) = iVar2;
                iVar2 = FUN_0c483614(param_1,0);
                if (iVar2 != 0) {
                  func_0x0c4c9188(iVar2,6,0xfffffffa,0xfffffffc);
                  uRam20111709 = 0;
                  func_0x0c4c8cb8(iVar2,0x277af7,0);
                  func_0x0c4c83f0(iVar2,&UNK_0c544b15,7,0);
                  *(int *)(iRam20111700 + 0x28) = iVar2;
                  return;
                }
                uVar1 = 0x2cba62b8;
              }
            }
          }
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23988,uVar1);
  return;
}


