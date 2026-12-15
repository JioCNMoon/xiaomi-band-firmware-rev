// FUN_0c529810 @ 0xc529810  (thumb)

undefined4 FUN_0c529810(int *param_1,undefined4 param_2,int param_3)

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
        pcVar5 = (code *)0xc5297d1;
        param_1[4] = 0xc5297d1;
      }
      iVar1 = (*pcVar5)(param_1[5],*param_1,uVar6);
      if (iVar1 != 0) {
        iVar4 = param_1[1];
        *param_1 = iVar1;
        param_1[2] = uVar6;
        goto LAB_0c52982a;
      }
      param_1[3] = -1;
    }
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *param_1;
LAB_0c52982a:
    func_0x0c595e30(iVar1 + iVar4,param_2,param_3);
    uVar2 = 0;
    param_1[1] = param_1[1] + param_3;
  }
  return uVar2;
}


