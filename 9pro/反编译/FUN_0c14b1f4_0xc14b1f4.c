// FUN_0c14b1f4 @ 0xc14b1f4  (thumb)

void FUN_0c14b1f4(undefined4 param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_3 + 0x28);
  iVar3 = *(int *)(param_3 + 0x2c);
  if (*(int *)(param_3 + 0x30) != 0) {
    FUN_0c14b15c();
    param_2 = extraout_r1;
  }
  if (iVar2 != 0) {
    if (iVar3 != 0) {
      for (iVar1 = 0; iVar1 < *(int *)(iVar2 + 0x44); iVar1 = iVar1 + 1) {
        param_2 = *(int *)(iVar3 + iVar1 * 4);
        if ((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 5) << 0x1f) < 0)) {
          (*param_5)(param_1);
          param_2 = extraout_r1_00;
        }
      }
    }
    FUN_0c14b15c(param_1,param_2,iVar2,0xfffffffe,param_5);
  }
  return;
}


