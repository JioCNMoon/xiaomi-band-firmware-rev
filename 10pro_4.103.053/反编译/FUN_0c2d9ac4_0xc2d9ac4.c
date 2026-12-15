// FUN_0c2d9ac4 @ 0xc2d9ac4  (thumb)

void FUN_0c2d9ac4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_30 [16];
  
  FUN_0ca47a88(0x7b,param_1);
  iVar3 = *param_2;
  while (iVar3 != 0) {
    while (((code *)param_2[3] == (code *)0x0 ||
           (iVar3 = (*(code *)param_2[3])(param_1,param_2,param_3,param_4,1), iVar3 == 0))) {
      param_2 = param_2 + 4;
      if (*param_2 == 0) goto LAB_0c2d9b14;
    }
    FUN_0ca47a88(0x2c,param_1);
    param_2 = param_2 + 4;
    iVar3 = *param_2;
  }
LAB_0c2d9b14:
  FUN_0c2b221c(param_1,0x2cbf45f8);
  uVar1 = FUN_0c2c7418();
  FUN_0c29e2c0(auStack_30,100000);
  uVar2 = func_0x0c5975d8(uVar1);
  iVar3 = FUN_0c2d9880(uVar1,uVar2);
  if (iVar3 == 0) {
    FUN_0ca47a88(0x22,param_1);
    iVar3 = FUN_0c29e4f4(auStack_30);
    if (iVar3 != 0) {
      uVar1 = FUN_0c29e4d4(auStack_30);
      FUN_0ca47b3c(uVar1,param_1);
    }
    FUN_0ca47a88(0x22,param_1);
  }
  FUN_0c29e2d8(auStack_30);
  FUN_0c2b0b78(param_1,0xca47a89,0x2cd12d34);
  return;
}


