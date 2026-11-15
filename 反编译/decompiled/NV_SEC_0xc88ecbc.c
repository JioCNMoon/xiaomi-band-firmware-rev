/* NV_SEC @ 0xc88ecbc */

void NV_SEC(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int unaff_r9;
  int *in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar3 = *(uint *)(unaff_r9 + 4);
    uVar1 = uVar3;
    if (unaff_r4 <= uVar3) {
      uVar1 = uVar3 - unaff_r4 * (uVar3 / unaff_r4);
    }
    if (param_2 != uVar1) goto LAB_0c88ec6e;
  }
  else {
LAB_0c88ec6e:
    *(undefined4 *)(unaff_r5 + unaff_r8) = 0;
    if (*param_1 == 0) {
      iVar2 = 0;
      goto code_r0x0c88ec02;
    }
    uVar3 = *(uint *)(*param_1 + 4);
  }
  if (unaff_r4 <= uVar3) {
    uVar3 = uVar3 - unaff_r4 * (uVar3 / unaff_r4);
  }
  if (param_2 != uVar3) {
    *(int **)(*in_r12 + uVar3 * 4) = param_3;
  }
  iVar2 = *param_1;
code_r0x0c88ec02:
  *param_3 = iVar2;
  *param_1 = 0;
  in_r12[3] = in_r12[3] + -1;
  func_0x0c6888b8(param_1,0xc);
  return;
}

