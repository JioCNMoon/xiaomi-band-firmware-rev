// FUN_0c8737f0 @ 0xc8737f0  (thumb)

void FUN_0c8737f0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    func_0x0c597748();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x0c597748();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x0c597748();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (param_2 != 0) {
    uVar1 = FUN_0c88d808(param_1);
    func_0x0c5963e8(uVar1,param_2);
    func_0x0c595ed8(uVar1,&iStack_30);
    func_0x0c595e38(uVar1,-iStack_30,-iStack_2c);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    FUN_0c88d8c4(uVar1,0,0x5a0,0,0x1c20);
  }
  if (param_3 == 0) {
    uVar4 = 60000;
  }
  else {
    uVar1 = FUN_0c88d808(param_1);
    func_0x0c5963e8(uVar1,param_3);
    func_0x0c595ed8(uVar1,&iStack_30);
    func_0x0c595e38(uVar1,-iStack_30,-iStack_2c);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    FUN_0c88d8c4(uVar1,0,0xe10,0,0xe10);
    uVar4 = 1000;
  }
  if (param_4 != 0) {
    uVar1 = FUN_0c88d808(param_1);
    func_0x0c5963e8(uVar1,param_4);
    func_0x0c595ed8(uVar1,&iStack_30);
    func_0x0c595e38(uVar1,-iStack_30,-iStack_2c);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    FUN_0c88d8c4(uVar1,0,60000,0,0xe10);
    uVar4 = 1000;
  }
  if (uVar4 < *(uint *)(param_1 + 0x40)) {
    *(uint *)(param_1 + 0x40) = uVar4;
    func_0x0c596bf0(*(undefined4 *)(param_1 + 0x44));
  }
  if (((*(int *)(param_1 + 0x34) == 0) && (*(int *)(param_1 + 0x38) == 0)) &&
     (*(int *)(param_1 + 0x3c) == 0)) {
    func_0x0c595ea0(*(undefined4 *)(param_1 + 0x44));
  }
  else {
    func_0x0c596148();
  }
  iVar2 = FUN_0ca61a5c(1,&iStack_30);
  if (iVar2 == 0) {
    piVar3 = (int *)FUN_0ca52f6c(&iStack_30);
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3 * 1000;
      if (*(uint *)(param_1 + 0x40) < 1000) {
        iVar2 = iVar2 + iStack_28 / 1000000;
      }
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_0c88d840(*(int *)(param_1 + 0x3c),iVar2);
      }
      if (*(int *)(param_1 + 0x38) != 0) {
        FUN_0c88d840(*(int *)(param_1 + 0x38),*piVar3 + piVar3[1] * 0x3c);
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        FUN_0c88d840(*(int *)(param_1 + 0x34),piVar3[1] + piVar3[2] * 0x3c);
      }
      return;
    }
    uVar1 = 0x11d;
    uVar5 = 0x2ccc147c;
  }
  else {
    uVar1 = 0x117;
    uVar5 = 0x2ccc1464;
  }
  func_0x0c596c78(3,0x2ccc1410,uVar1,0x2cdf9fec,uVar5);
  return;
}


