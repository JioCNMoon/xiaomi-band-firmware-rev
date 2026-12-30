// FUN_0c177e78 @ 0xc177e78  (thumb)

int FUN_0c177e78(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int aiStack_24 [2];
  
  iVar2 = *param_2;
  if (iVar2 < (int)(*(uint *)(param_1 + 4) & 0x7fffffff)) {
    aiStack_24[0] = iVar2;
    iVar1 = FUN_0c14b04c(param_1,iVar2);
    if ((iVar1 == 0x2d) || (iVar1 == 0x2b)) {
      aiStack_24[0] = iVar2 + 1;
    }
    iVar2 = FUN_0c177e08(param_1,aiStack_24,param_3);
    if ((iVar2 == 0) && (iVar1 == 0x2d)) {
      iVar1 = *param_3;
      *param_3 = -iVar1;
      param_3[1] = -param_3[1] - (uint)(iVar1 != 0);
    }
    *param_2 = aiStack_24[0];
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


