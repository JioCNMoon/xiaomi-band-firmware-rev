// FUN_0c27c6e0 @ 0xc27c6e0  (thumb)

void FUN_0c27c6e0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_30 [16];
  
  FUN_0c12b8a4(0x7b,param_1);
  iVar3 = *param_2;
  while (iVar3 != 0) {
    while (((code *)param_2[3] == (code *)0x0 ||
           (iVar3 = (*(code *)param_2[3])(param_1,param_2,param_3,param_4,1), iVar3 == 0))) {
      param_2 = param_2 + 4;
      if (*param_2 == 0) goto LAB_0c27c730;
    }
    FUN_0c12b8a4(0x2c,param_1);
    param_2 = param_2 + 4;
    iVar3 = *param_2;
  }
LAB_0c27c730:
  FUN_0c254ea8(param_1,0x2cb4cf34);
  uVar1 = FUN_0c26a17c();
  FUN_0c240c3c(auStack_30,100000);
  uVar2 = func_0x0c4c85b0(uVar1);
  iVar3 = FUN_0c27c49c(uVar1,uVar2,auStack_30,0);
  if (iVar3 == 0) {
    FUN_0c12b8a4(0x22,param_1);
    iVar3 = FUN_0c240e88(auStack_30);
    if (iVar3 != 0) {
      uVar1 = FUN_0c240e68(auStack_30);
      FUN_0c12b954(uVar1,param_1);
    }
    FUN_0c12b8a4(0x22,param_1);
  }
  FUN_0c240c54(auStack_30);
  FUN_0c254ea8(param_1,0x2cc92860);
  return;
}


