/* fitness_read_settings_len @ 0xc608ff8 */

int fitness_read_settings_len(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (param_2 < param_3 - param_4 >> 4) {
    iVar1 = 1;
  }
  else {
    if ((1000000 - param_2 < (param_4 - *(int *)(param_1 + 0x20) >> 4) + 5) ||
       (iVar1 = func_0x0c6125b8(param_1,param_2,0), iVar1 == 0)) {
      return 0;
    }
    param_4 = *(int *)(param_1 + 0xc);
  }
  uVar2 = param_4 + unaff_r5 * 0x10;
  if (*(uint *)(iVar3 + 4) < uVar2) {
    *(uint *)(iVar3 + 4) = uVar2;
  }
  return iVar1;
}

