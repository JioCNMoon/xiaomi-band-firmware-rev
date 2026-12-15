// FUN_0c77736c @ 0xc77736c  (thumb)

void FUN_0c77736c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int aiStack_28 [4];
  
  iVar2 = 0;
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  FUN_0ca61a5c(2,aiStack_28);
  uVar3 = FUN_0ca4fa14(0);
  iVar1 = *param_1;
  if (iVar1 == 1) {
    FUN_0ca61a5c(2,0x2010e5d0);
    iVar1 = *param_1;
  }
  else if (iVar1 == 2) {
    iVar2 = aiStack_28[0] - iRam2010e5d0;
    iVar1 = 2;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc8ebdc,0x2cca1904,0x2cddd240,iVar1);
    iVar1 = *param_1;
  }
  FUN_0c8fa7bc(iVar1,0x18,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar2,param_1 + 1,0x18);
  return;
}


