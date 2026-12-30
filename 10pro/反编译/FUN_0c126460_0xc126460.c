// FUN_0c126460 @ 0xc126460  (thumb)

uint FUN_0c126460(int *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_1[3];
  uVar3 = param_1[2] - uVar1;
  if (param_3 <= param_1[2] - uVar1) {
    uVar3 = param_3;
  }
  iVar2 = uVar1 - param_4 * (uVar1 / param_4);
  param_4 = param_4 - iVar2;
  if (uVar3 <= param_4) {
    param_4 = uVar3;
  }
  func_0x0c4c8db0(param_2,iVar2 + *param_1,param_4);
  func_0x0c4c8db0(param_2 + param_4,*param_1,uVar3 - param_4);
  return uVar3;
}


