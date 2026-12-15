// FUN_0c289c68 @ 0xc289c68  (thumb)

uint FUN_0c289c68(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1[1];
  if (uVar2 <= param_3) {
    param_3 = uVar2;
  }
  if (param_3 != 0) {
    param_1[1] = uVar2 - param_3;
    func_0x0c595e30(param_2,*param_1,param_3,uVar2 - param_3,param_4);
    if (*(int *)(param_1[7] + 0x18) == 1) {
      iVar1 = FUN_0c2895e0(param_1[0xc],param_2,param_3);
      param_1[0xc] = iVar1;
    }
    else if (*(int *)(param_1[7] + 0x18) == 2) {
      iVar1 = FUN_0c289ab0(param_1[0xc],param_2,param_3);
      param_1[0xc] = iVar1;
    }
    *param_1 = *param_1 + param_3;
    param_1[2] = param_1[2] + param_3;
  }
  return param_3;
}


