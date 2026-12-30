// FUN_0c852184 @ 0xc852184  (thumb)

undefined4 FUN_0c852184(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  
  iVar1 = func_0x0c4c85b0(param_2);
  if (iVar1 != 0) {
    iVar4 = param_1[1];
    uVar3 = iVar1 + iVar4;
    if ((uint)param_1[2] < uVar3) {
      if (param_1[3] != 0) {
        return 0xffffffff;
      }
      uVar6 = (uint)(param_1[2] * 3) >> 1;
      pcVar5 = (code *)param_1[4];
      if (uVar6 < uVar3) {
        uVar6 = uVar3;
      }
      if (pcVar5 == (code *)0x0) {
        pcVar5 = (code *)&UNK_0c912051;
        param_1[4] = (int)&UNK_0c912051;
      }
      iVar2 = (*pcVar5)(param_1[5],*param_1,uVar6);
      if (iVar2 == 0) {
        param_1[3] = -1;
        return 0xffffffff;
      }
      iVar4 = param_1[1];
      *param_1 = iVar2;
      param_1[2] = uVar6;
    }
    else {
      iVar2 = *param_1;
    }
    func_0x0c4c8db0(iVar2 + iVar4,param_2,iVar1);
    param_1[1] = param_1[1] + iVar1;
  }
  return 0;
}


