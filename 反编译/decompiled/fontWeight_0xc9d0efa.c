/* fontWeight @ 0xc9d0efa */

undefined4 fontWeight(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  int iVar3;
  int *unaff_r6;
  int unaff_r7;
  int in_r12;
  char in_ZR;
  
  while (in_ZR == '\0') {
    param_2 = param_2 + 1;
    if (param_2 == param_4) goto LAB_0c9d0f1c;
    iVar1 = in_r12 * 4;
    in_r12 = in_r12 + 3;
    in_ZR = param_3 == *(int *)(unaff_r5 + iVar1);
  }
  if (param_2 < param_4) {
    iVar3 = unaff_r5 + param_2 * 0xc;
    uVar2 = *(undefined4 *)(iVar3 + 4);
    **(undefined4 **)(unaff_r7 + 0x18) = uVar2;
    iVar1 = func_0x0c9d0938(param_1,uVar2,*(undefined4 *)(iVar3 + 8));
    *unaff_r6 = iVar1;
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar3 + 8);
    }
    func_0x0c130d74(3,uRam0c9d0f48,uRam0c9d0f40,uRam0c9d0f3c);
  }
  else {
LAB_0c9d0f1c:
    func_0x0c130d74(3,uRam0c9d0f44,uRam0c9d0f40,uRam0c9d0f3c);
  }
  return 0xffffffff;
}

