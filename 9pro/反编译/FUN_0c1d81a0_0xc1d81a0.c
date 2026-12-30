// FUN_0c1d81a0 @ 0xc1d81a0  (thumb)

int FUN_0c1d81a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)(param_1 * param_1) >> 10;
  iVar1 = 0x400 - param_1;
  uVar2 = (uint)(iVar1 * iVar1) >> 10;
  return (param_5 * (uVar3 * param_1 >> 10) >> 10) + (uVar2 * param_1 * param_3 * 3 >> 0x14) +
         (uVar3 * iVar1 * param_4 * 3 >> 0x14) + ((uVar2 * iVar1 >> 10) * param_2 >> 10);
}


