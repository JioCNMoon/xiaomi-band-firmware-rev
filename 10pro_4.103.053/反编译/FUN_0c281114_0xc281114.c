// FUN_0c281114 @ 0xc281114  (thumb)

int FUN_0c281114(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c27e970(param_1,param_2,0xc2810a9);
  if (iVar1 == 0) {
    FUN_0ca4ef40(7,0,0x2cbe5e70,0x5b);
    *(undefined4 *)(param_2 + 0x60) = param_3;
    *(int *)param_2 = param_2;
    FUN_0c279918(param_2 + 0x44);
    *(int *)(param_2 + 0x6c) = param_2 + 0x6c;
    *(int *)(param_2 + 0x70) = param_2 + 0x6c;
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbe5e48,0x57,iVar1);
  return iVar1;
}


