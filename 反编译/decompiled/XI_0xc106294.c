/* XI @ 0xc106294 */

undefined4 XI(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  
  uVar3 = (param_4 - param_3) + param_1;
  if (param_4 <= uVar3) {
    func_0x0c13904c();
    if (unaff_r6 != 0) {
      unaff_r6 = unaff_r6 + 0x3e0;
    }
    uVar1 = func_0x0c136874(unaff_r6);
    return uVar1;
  }
  iVar2 = func_0x0c1390e4(param_1,uVar3);
  if (*(int *)(unaff_r5 + 4) == iVar2) {
    *(uint *)(unaff_r5 + 8) = uVar3;
    return 0;
  }
  func_0x0c1241d4(uRam0c1062dc,0x6e,0);
  func_0x0c130d74(3,uRam0c1062e4,uRam0c1062e0);
  return 0xffffffda;
}

