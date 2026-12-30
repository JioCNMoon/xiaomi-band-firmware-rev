// FUN_0c4843f8 @ 0xc4843f8  (thumb)

void FUN_0c4843f8(int param_1,uint param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  
  *(int *)(param_1 + 8) = unaff_r4;
  *(int *)(param_4 + 8) = unaff_r4;
  sVar1 = *(short *)(param_4 + param_3);
  *(int *)(param_3 + 0x10) = (int)sVar1;
  *(int *)(unaff_r6 + 0xc) = (int)sVar1;
  *(undefined4 *)(param_3 + 0x14) = 0x11;
  iStack_20 = (int)*(short *)(unaff_r4 + (unaff_r6 ^ param_2));
  *(undefined2 *)(iStack_20 + 0x3a) = 0x11;
  iVar2 = (int)*(short *)(param_4 + unaff_r7);
  *(int *)((unaff_r6 ^ param_2) + 0x14) = iStack_20;
  *(int *)(unaff_r5 + 0x18) = iVar2;
  *(int *)(param_3 + 0x1c) = iVar2;
  if (iVar2 == 0) {
    uVar3 = 0x2cbcd084;
  }
  else if (iRam20111700 == 0) {
    uVar3 = 0x2cba5fa4;
  }
  else {
    FUN_0c130d20(6,0x2cba61f8,0x2cba4d94,0x2cd23988);
    uVar3 = FUN_0c125c38(0x2cba5f0c);
    iVar4 = FUN_0c40a6c4(iVar2,uVar3,0,0,0);
    if (iVar4 == 0) {
      uVar3 = 0x2cb32824;
    }
    else {
      func_0x0c4c9188(iVar4,1,0,0);
      *(int *)(iRam20111700 + 0x10) = iVar4;
      iVar4 = FUN_0c9a39bc(iVar2);
      if (iVar4 == 0) {
        uVar3 = 0x2cba5d88;
      }
      else {
        FUN_0c3ff898(iVar4,0x2010d2e8,0xff,0);
        func_0x0c4c9188(iVar4,9,0,0xffffffec);
        FUN_0c9a39d8(iVar4,0x2cba6218);
        *(int *)(iRam20111700 + 0x14) = iVar4;
        iVar5 = FUN_0c483670(iVar2);
        if (iVar5 == 0) {
          uVar3 = 0x2cba6220;
        }
        else {
          uVar3 = FUN_0c125c38(0x2cba622c);
          func_0x0c4c9490(iVar5,uVar3);
          func_0x0c4c8420(iVar5,0x200007d1);
          func_0x0c4c8830(iVar5,2,0);
          func_0x0c4c8ef0(iVar5,iVar4,0xe,0,8);
          *(int *)(iRam20111700 + 0x18) = iVar5;
          iVar6 = func_0x0c4c8d58(iVar2,0);
          if (iVar6 == 0) {
            uVar3 = 0x2cba6244;
          }
          else {
            func_0x0c4c7fa0(iVar6,0x2cba6250);
            func_0x0c4c8ef0(iVar6,iVar5,0x14,5,0xfffffffe);
            func_0x0c4c8960(iVar6,1);
            *(int *)(iRam20111700 + 0x20) = iVar6;
            uStack_30 = 0;
            uStack_2c = 0;
            uStack_28 = 0;
            uStack_24 = 0;
            ROW_REVERSE(&uStack_30);
            iVar7 = FUN_0c3fb858();
            if ((iVar7 == 0xc) || (iVar7 == 0x13)) {
              func_0x0c4c8420(iVar5,0x130);
              func_0x0c4c8ef0(iVar6,iVar5,0x14,0xfffffff6,0xfffffffe);
            }
            iVar5 = FUN_0c4836dc(iVar2);
            if (iVar5 == 0) {
              uVar3 = 0x2cba627c;
            }
            else {
              func_0x0c4c8ef0(iVar5,iVar4,0xb,0,0);
              func_0x0c4c8960(iVar5,1);
              *(int *)(iRam20111700 + 0x1c) = iVar5;
              iVar4 = FUN_0c483614(iVar2,0x2cba6288);
              if (iVar4 == 0) {
                uVar3 = 0x2cba62ac;
              }
              else {
                func_0x0c4c9188(iVar4,4,6,0xfffffffc);
                uStack_38 = CONCAT13(uStack_38._3_1_,0x220000);
                uStack_38 = CONCAT22(uStack_38._2_2_,0x2222);
                func_0x0c4c8cb8(iVar4,uStack_38,0);
                func_0x0c4c83f0(iVar4,&UNK_0c5441c5,7,0);
                *(int *)(iRam20111700 + 0x24) = iVar4;
                iVar2 = FUN_0c483614(iVar2,0);
                if (iVar2 != 0) {
                  func_0x0c4c9188(iVar2,6,0xfffffffa,0xfffffffc);
                  uRam20111709 = 0;
                  func_0x0c4c8cb8(iVar2,0x277af7,0);
                  func_0x0c4c83f0(iVar2,&UNK_0c544b15,7,0);
                  *(int *)(iRam20111700 + 0x28) = iVar2;
                  return;
                }
                uVar3 = 0x2cba62b8;
              }
            }
          }
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23988,uVar3);
  return;
}


