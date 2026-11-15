/* OUT_LEFT_MID @ 0xc3f69a8 */

undefined4 OUT_LEFT_MID(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int iVar2;
  undefined1 in_r12;
  
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  *(uint *)(unaff_r7 + 8) = param_4 >> 0x10;
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  *(undefined1 *)(unaff_r7 + 4) = in_r12;
  *(undefined2 *)(unaff_r7 + 0xc) = 0;
  iVar1 = func_0x0c112694();
  if (iVar1 == 0xc) {
    iVar2 = *(int *)(unaff_r5 + 0xc);
    iVar1 = func_0x0c112694();
    if (iVar2 == iVar1) {
      func_0x0c0f9e9c();
      return 0;
    }
    func_0x0c0f9e9c();
  }
  else {
    func_0x0c0f9e9c();
  }
  return 0xffffffff;
}

