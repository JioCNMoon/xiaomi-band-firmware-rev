// FUN_0c40afac @ 0xc40afac  (thumb)

void FUN_0c40afac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  
  if (*(float *)(param_1 + 0x690) == 0.0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0x19;
  }
  iVar1 = param_1 + 0x44 + iVar2 * 4;
  uVar3 = FUN_0c40a578(iVar1,param_5,param_3,iVar2,param_1,iVar1,param_3);
  *(undefined4 *)(param_1 + 0x68c) = uVar3;
  fVar4 = (float)FUN_0c40a26c(iVar1);
  *(float *)(param_1 + 0x690) = fVar4;
  uVar3 = FUN_0c40a578(param_2,param_5);
  *(undefined4 *)(param_1 + 0x694) = uVar3;
  uVar3 = FUN_0c40a26c(param_2);
  *(undefined4 *)(param_1 + 0x698) = uVar3;
  uVar3 = FUN_0c40a578(param_3,param_5);
  *(undefined4 *)(param_1 + 0x69c) = uVar3;
  uVar3 = FUN_0c40a26c(param_3);
  *(undefined4 *)(param_1 + 0x6a0) = uVar3;
  uVar3 = FUN_0c40a578(param_4,param_5);
  *(undefined4 *)(param_1 + 0x6a4) = uVar3;
  uVar3 = FUN_0c40a26c(param_4);
  *(undefined4 *)(param_1 + 0x6a8) = uVar3;
  return;
}


