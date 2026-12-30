// getOwnPropertyNames @ 0xc0772c2  (thumb)

int * getOwnPropertyNames(int *param_1,int param_2,int param_3,int param_4,int param_5,
                         undefined1 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_1 != (int *)0x0) {
    iVar3 = param_3 - param_2;
    if (param_4 - param_2 < *(int *)(param_5 + 0xc)) {
      iVar2 = *(int *)(param_5 + 0xc) - (param_4 - param_2);
    }
    else {
      iVar2 = 0;
    }
    if ((iVar3 < 1) ||
       (iVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2,iVar3), iVar3 == iVar1)) {
      if (iVar2 != 0) {
        if (iVar2 < 0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)(iVar2 << 1));
          iVar3 = (int)&uStack_34 + 1;
        }
        else {
          uVar4 = iVar2 + 0x10U & 0xfffffff0;
          iVar3 = FUN_0c4916d8(uVar4);
          uStack_34 = uVar4 | 1;
          iStack_30 = iVar2;
          iStack_2c = iVar3;
        }
        func_0x0c4349c0(iVar3,param_6,iVar2);
        *(undefined1 *)(iVar3 + iVar2) = 0;
        iVar3 = iStack_2c;
        if (-1 < (int)(uStack_34 << 0x1f)) {
          iVar3 = (int)&uStack_34 + 1;
        }
        iVar3 = (**(code **)(*param_1 + 0x30))(param_1,iVar3,iVar2);
        if (iVar2 != iVar3) {
          FUN_0c0761d8(&uStack_34);
          return (int *)0x0;
        }
        FUN_0c0761d8(&uStack_34);
      }
      param_4 = param_4 - param_3;
      if ((param_4 < 1) ||
         (iVar3 = (**(code **)(*param_1 + 0x30))(param_1,param_3,param_4), param_4 == iVar3)) {
        *(undefined4 *)(param_5 + 0xc) = 0;
        return param_1;
      }
    }
  }
  return (int *)0x0;
}


