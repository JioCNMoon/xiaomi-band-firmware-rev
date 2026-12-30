// FUN_0c1d378a @ 0xc1d378a  (thumb)

int FUN_0c1d378a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = param_4;
  for (iVar2 = *(int *)(param_1 + 0x34); iVar2 != 0; iVar2 = *(int *)(iVar2 + param_4 + 4)) {
    iVar1 = FUN_0c1d3760(param_1,iVar2,param_3,param_4,iVar4);
    if (iVar3 < *(short *)(iVar1 + 8)) {
      iVar3 = (int)*(short *)(iVar1 + 8);
    }
    param_4 = *(int *)(param_1 + 0x30);
  }
  return iVar3;
}


