//  @ 0xc45b88e  (thumb)

int FUN_0c45b88e(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  func_0x0c03c47c(param_4);
  if (param_3 != (undefined4 *)0x0) {
    param_3 = (undefined4 *)*param_3;
  }
  func_0x0c03bacc();
  uVar6 = *(undefined4 *)(param_4 + 8);
  uVar5 = *(undefined4 *)(param_4 + 0xc);
  uVar1 = *(undefined1 *)(param_4 + 1);
  uVar2 = func_0x0c03a9c0();
  iVar3 = func_0x0c071140(0xb0);
  if (iVar3 == 0) {
    iVar3 = -1;
    iVar4 = -0xc;
  }
  else {
    *(undefined2 *)(iVar3 + 0x1e) = 0;
    iVar4 = func_0x0c03ff34(iVar3,param_1,uVar1,uVar5,uVar6,param_2,param_5,uVar2);
    if (iVar4 < 0) {
      func_0x0c0707a4(iVar3);
    }
    else if ((param_3 == (undefined4 *)0x0) || (iVar4 = func_0x0c03ac6a(iVar3,param_3), -1 < iVar4))
    {
      iVar4 = *(int *)(iVar3 + 0xc);
      func_0x0c03c7d4(iVar3);
      if (-1 < iVar4) {
        iVar3 = iVar4;
        if (iVar4 == 0) {
          iVar3 = -1;
        }
        func_0x0c03c874(iVar4,param_4);
        iVar4 = 0;
        goto LAB_0c45b938;
      }
    }
    else {
      func_0x0c03f938(iVar3);
    }
    iVar3 = -1;
  }
LAB_0c45b938:
  if (iVar4 == 0) {
    iVar4 = iVar3;
  }
  func_0x0c03b900();
  return iVar4;
}


