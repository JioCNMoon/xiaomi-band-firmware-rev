// FUN_0c6cff80 @ 0xc6cff80  (thumb)

void FUN_0c6cff80(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar5 = param_2 + 4;
  iVar2 = param_1;
  iVar4 = param_1 + 4;
  do {
    uStack_34 = *(undefined4 *)(iVar2 + 4);
    uStack_38 = *(undefined4 *)(iVar4 + -4);
    FUN_0c6cfef0(&uStack_38,param_5 + 0x1820,param_3,&uStack_30);
    *(undefined4 *)(iVar4 + -4) = uStack_30;
    *(undefined4 *)(iVar2 + 4) = uStack_2c;
    uStack_38 = *(undefined4 *)(iVar5 + -4);
    uStack_34 = *(undefined4 *)(param_2 + 4);
    FUN_0c6cfef0(&uStack_38,param_5 + 0x1820,param_4,&uStack_30);
    *(undefined4 *)(iVar5 + -4) = uStack_30;
    *(undefined4 *)(param_2 + 4) = uStack_2c;
    *(float *)(iVar4 + -4) = *(float *)(iVar4 + -4) + *(float *)(iVar5 + -4);
    pfVar1 = (float *)(param_2 + 4);
    iVar3 = iVar2 + 8;
    param_2 = param_2 + 8;
    iVar5 = iVar5 + 8;
    *(float *)(iVar2 + 4) = *(float *)(iVar2 + 4) + *pfVar1;
    iVar2 = iVar3;
    iVar4 = iVar4 + 8;
  } while (iVar3 != param_1 + 0x400);
  return;
}


