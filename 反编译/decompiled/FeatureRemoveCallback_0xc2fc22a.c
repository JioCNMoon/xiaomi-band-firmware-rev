/* FeatureRemoveCallback @ 0xc2fc22a */

int FeatureRemoveCallback(undefined4 param_1,undefined1 param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined2 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  *(undefined2 *)(unaff_r7 + 8) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 10) = param_2;
  if (param_3 < 4) {
    *(char *)(unaff_r7 + 0xb) = (char)param_3;
    *(undefined4 *)(unaff_r7 + 0xc) = param_4;
    iVar2 = func_0x0c757db0(unaff_r7 + 4);
    if (iVar2 != 0) {
      iVar3 = func_0x0c3042f8(3);
      if (iVar3 != 0) {
        func_0x0c130d74(3,uRam0c2fc274,uRam0c2fc270,iVar2);
      }
      iVar2 = 1;
    }
    return iVar2;
  }
  func_0x0c1241d4(uRam0c2fc278,0x45,0);
  cVar1 = *(char *)(unaff_r5 + unaff_r7);
  *(short *)(extraout_r1 * 2) = (short)cVar1;
  if (cVar1 != 0) {
    iVar2 = func_0x0c757df4((int)cVar1,extraout_r1,0,0,param_4);
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = func_0x0c3042f8(3);
    if (iVar3 != 0) {
      func_0x0c130d74(3,uRam0c2fc2b4,uRam0c2fc2b0,iVar2);
    }
    return 1;
  }
  return 7;
}

