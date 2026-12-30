// FUN_0c09f48c @ 0xc09f48c  (thumb)

int FUN_0c09f48c(int *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c48468a(param_1,param_2[1],param_3,param_4,param_4);
  if (iVar1 == 0) {
    *param_1 = ((*param_2 + 1U ^ *param_1 + 1U) & param_3 << 1 ^ *param_1 + 1U) - 1;
    if (param_1[2] != param_2[2]) {
      FUN_0c09f38c(param_2[1],param_1[2],param_2[2],param_3);
    }
    for (uVar2 = param_2[1]; uVar2 < (uint)param_1[1]; uVar2 = uVar2 + 1) {
      *(uint *)(param_1[2] + uVar2 * 4) =
           *(uint *)(param_1[2] + uVar2 * 4) & ~((int)(-param_3 | param_3) >> 0x1f);
    }
  }
  return iVar1;
}


