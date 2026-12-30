// FUN_0c1dbbdc @ 0xc1dbbdc  (thumb)

void FUN_0c1dbbdc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iStack_5c;
  undefined *puStack_58;
  undefined *puStack_50;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (*(int *)(param_4 + 0xc) == -1) {
    uVar1 = *param_3;
  }
  else {
    uVar1 = *(undefined4 *)(param_4 + 8);
  }
  *(undefined4 *)(param_4 + 4) = uVar1;
  *(undefined4 *)(param_4 + 8) = param_2;
  *param_3 = param_2;
  FUN_0c1d8710(param_4,0);
  FUN_0c1d9218(&iStack_5c);
  puStack_58 = &UNK_0c2573e5;
  uStack_34 = 0x100;
  uStack_3c = 0;
  uStack_38 = 0;
  puStack_50 = &UNK_0c2573f3;
  iStack_5c = param_4;
  uStack_30 = FUN_0c1c427c(param_1,0,100);
  FUN_0c1dbb58(&iStack_5c);
  return;
}


