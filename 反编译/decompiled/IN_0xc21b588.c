/* IN @ 0xc21b588 */

undefined4 IN(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r11;
  int in_r12;
  int in_lr;
  int iVar3;
  
  lVar1 = CONCAT44(unaff_r9,param_4);
  while (iVar3 = in_r12, uVar2 = (uint)lVar1 >> 0x1c | (int)((ulonglong)lVar1 >> 0x20) << 4,
        iVar3 < unaff_r5) {
    lVar1 = (ulonglong)*param_2 * (ulonglong)unaff_r6 + CONCAT44(param_3,uVar2);
    *param_1 = (uint)lVar1 & 0xfffffff;
    unaff_r5 = *unaff_r4;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    in_lr = iVar3;
    in_r12 = iVar3 + 1;
  }
  iVar3 = unaff_r8 - (in_lr + 2);
  *param_1 = uVar2;
  if (0 < iVar3) {
    func_0x0c4c89d4(param_1 + 1,0,iVar3 * 4);
  }
  *unaff_r11 = *unaff_r4 + 1;
  app_capability();
  return 0;
}

