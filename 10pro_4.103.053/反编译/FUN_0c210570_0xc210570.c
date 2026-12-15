// FUN_0c210570 @ 0xc210570  (thumb)

undefined4 FUN_0c210570(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar5;
  uint uVar2;
  
  uVar2 = param_2 & 0x7f;
  uVar1 = (undefined1)uVar2;
  for (param_2 = param_2 >> 7; param_2 != 0; param_2 = param_2 >> 7) {
    FUN_0c276e3c(param_1,uVar2 | 0x80);
    uVar2 = param_2 & 0x7f;
    uVar1 = (undefined1)uVar2;
  }
  iVar4 = param_1[1];
  uVar2 = iVar4 + 1;
  if ((uint)param_1[2] < uVar2) {
    if (param_1[3] == 0) {
      uVar5 = (uint)(param_1[2] * 3) >> 1;
      if (uVar5 < uVar2) {
        uVar5 = uVar2;
      }
      iVar3 = (*(code *)param_1[4])
                        (param_1[5],*param_1,uVar5,(code *)param_1[4],param_4,unaff_r4,unaff_r5);
      if (iVar3 != 0) {
        iVar4 = param_1[1];
        *param_1 = iVar3;
        param_1[2] = uVar5;
        goto LAB_0c276e50;
      }
      param_1[3] = 1;
    }
    return 0xffffffff;
  }
  iVar3 = *param_1;
LAB_0c276e50:
  *(undefined1 *)(iVar3 + iVar4) = uVar1;
  param_1[1] = param_1[1] + 1;
  return 0;
}


