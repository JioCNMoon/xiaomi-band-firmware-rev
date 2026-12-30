// FUN_0c1bae5c @ 0xc1bae5c  (thumb)

void FUN_0c1bae5c(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short sStack_24;
  short sStack_22;
  
  iVar2 = FUN_0c1bae4e(param_1,0);
  iVar3 = FUN_0c1bae40(param_1,0);
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else if ((iVar2 == 0) && (iVar3 == 0x100)) {
    return;
  }
  sVar1 = *(short *)(param_1 + 0x14);
  sStack_24 = FUN_0c1c427c(param_1,0,0x6e);
  sStack_24 = sStack_24 + sVar1;
  sVar1 = *(short *)(param_1 + 0x16);
  sStack_22 = FUN_0c1c427c(param_1,0,0x6f);
  sStack_22 = sStack_22 + sVar1;
  if (param_3 != 0) {
    iVar2 = (int)(short)-(short)iVar2;
    iVar3 = (int)(short)(0x10000 / iVar3);
  }
  FUN_0c1d8058(param_2,iVar2,iVar3,&sStack_24);
  return;
}


