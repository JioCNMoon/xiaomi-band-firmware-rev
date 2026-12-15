// FUN_0c9cfff8 @ 0xc9cfff8  (thumb)

undefined4 FUN_0c9cfff8(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if ((uint)param_1[3] < param_3) {
    return 1;
  }
  uVar3 = param_1[2];
  param_1[3] = param_1[3] - param_3;
  if (param_2 == 0) {
    if ((int)uVar3 < 1) {
      *param_1 = 0;
      return 0;
    }
    iVar2 = (param_3 + *param_1) - uVar3 * ((param_3 + *param_1) / uVar3);
  }
  else {
    iVar1 = *param_1;
    uVar3 = uVar3 - iVar1;
    if (param_3 < uVar3) {
      func_0x0cbbb388(param_2,param_1[4] + iVar1,param_3,iVar1,param_4);
      *param_1 = *param_1 + param_3;
      return 0;
    }
    iVar2 = param_3 - uVar3;
    func_0x0cbbb388(param_2,param_1[4] + iVar1,uVar3,iVar1,param_4);
    func_0x0cbbb388(param_2 + uVar3,param_1[4],iVar2);
  }
  *param_1 = iVar2;
  return 0;
}


