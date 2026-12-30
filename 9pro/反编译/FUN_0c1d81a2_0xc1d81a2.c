// FUN_0c1d81a2 @ 0xc1d81a2  (thumb)

int FUN_0c1d81a2(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_r12;
  
  uVar3 = (uint)(param_1 * param_1) >> 10;
  iVar1 = 0x400 - param_1;
  uVar2 = (uint)(iVar1 * iVar1) >> 10;
  return (param_5 * (uVar3 * param_1 >> 10) >> 10) + (uVar2 * param_1 * param_3 * 3 >> 0x14) +
         (uVar3 * iVar1 * in_r12 * 3 >> 0x14) + ((uVar2 * iVar1 >> 10) * param_2 >> 10);
}


