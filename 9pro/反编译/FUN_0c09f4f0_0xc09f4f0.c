// FUN_0c09f4f0 @ 0xc09f4f0  (thumb)

int FUN_0c09f4f0(int *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  
  if (param_1 != param_2) {
    iVar1 = FUN_0c48468a(param_1,param_2[1],param_3,param_4,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_0c48468a(param_2,param_1[1]);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar4 = *param_1 + 1;
    *param_1 = ((*param_2 + 1U ^ uVar4) & param_3 << 1 ^ uVar4) - 1;
    *param_2 = ((uVar4 ^ *param_2 + 1U) & param_3 << 1 ^ *param_2 + 1U) - 1;
    puVar3 = (uint *)param_1[2];
    if (puVar3 != (uint *)param_2[2]) {
      uVar4 = (int)(-param_3 | param_3) >> 0x1f;
      puVar2 = (uint *)param_2[2] + -1;
      puVar6 = puVar3 + param_1[1];
      for (; puVar6 != puVar3; puVar3 = puVar3 + 1) {
        uVar5 = *puVar3;
        puVar2 = puVar2 + 1;
        *puVar3 = (*puVar2 ^ uVar5) & uVar4 ^ uVar5;
        *puVar2 = (uVar5 ^ *puVar2) & uVar4 ^ *puVar2;
      }
    }
  }
  return 0;
}


