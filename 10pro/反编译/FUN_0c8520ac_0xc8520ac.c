// FUN_0c8520ac @ 0xc8520ac  (thumb)

undefined4 FUN_0c8520ac(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    return 0;
  }
  iVar4 = param_1[1];
  uVar3 = iVar4 + param_3;
  if ((uint)param_1[2] < uVar3) {
    if (param_1[3] == 0) {
      uVar6 = (uint)(param_1[2] * 3) >> 1;
      pcVar5 = (code *)param_1[4];
      if (uVar6 < uVar3) {
        uVar6 = uVar3;
      }
      if (pcVar5 == (code *)0x0) {
        pcVar5 = (code *)&UNK_0c912051;
        param_1[4] = (int)&UNK_0c912051;
      }
      iVar1 = (*pcVar5)(param_1[5],*param_1,uVar6);
      if (iVar1 != 0) {
        iVar4 = param_1[1];
        *param_1 = iVar1;
        param_1[2] = uVar6;
        goto LAB_0c8520c6;
      }
      param_1[3] = -1;
    }
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *param_1;
LAB_0c8520c6:
    func_0x0c4c8db0(iVar1 + iVar4,param_2,param_3);
    uVar2 = 0;
    param_1[1] = param_1[1] + param_3;
  }
  return uVar2;
}


