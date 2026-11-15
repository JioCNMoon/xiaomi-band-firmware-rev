/* IH @ 0xc21a21c */

undefined4 IH(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  uint uVar4;
  
  uVar3 = param_4 + param_3;
  if (param_2 < uVar3) {
    if (param_1[3] == 0) {
      uVar4 = param_2 * 3 >> 1;
      if (uVar4 < uVar3) {
        uVar4 = uVar3;
      }
      iVar1 = (*(code *)param_1[4])(param_1[5],*param_1,uVar4);
      if (iVar1 != 0) {
        param_4 = param_1[1];
        *param_1 = iVar1;
        param_1[2] = uVar4;
        goto code_r0x0c21a228;
      }
      param_1[3] = 1;
    }
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *param_1;
code_r0x0c21a228:
    func_0x0c4c8e04(iVar1 + param_4,iVar1 + unaff_r6);
    uVar2 = 0;
    param_1[1] = param_1[1] + unaff_r5;
  }
  return uVar2;
}

