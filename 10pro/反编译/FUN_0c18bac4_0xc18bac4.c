// FUN_0c18bac4 @ 0xc18bac4  (thumb)

int FUN_0c18bac4(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c18470c(param_1,param_2[1]);
  if (iVar1 == 0) {
    *param_1 = ((*param_2 + 1U ^ *param_1 + 1U) & param_3 << 1 ^ *param_1 + 1U) - 1;
    FUN_0c1876fc(param_1[2],param_2[2],param_2[1],param_3);
    uVar2 = param_2[1];
    if (uVar2 < (uint)param_1[1]) {
      do {
        *(uint *)(param_1[2] + uVar2 * 4) =
             *(uint *)(param_1[2] + uVar2 * 4) & ~((int)(-param_3 | param_3) >> 0x1f);
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)param_1[1]);
      return 0;
    }
  }
  return iVar1;
}


