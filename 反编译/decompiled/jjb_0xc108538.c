/* jjb @ 0xc108538 */

undefined4 jjb(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined8 uVar3;
  
  *(int *)(param_4 + 0x70) = unaff_r4;
  *(int *)(unaff_r4 + 0x74) = unaff_r4;
  *(int *)(param_1 + 0x78) = param_1;
  *(int *)(param_4 + 0x7c) = param_1;
  *(int *)(unaff_r4 + 0x78) = param_1;
  if (param_1 != 0) {
    *(undefined2 *)(param_1 + 10) = 0;
    return 0;
  }
  iVar1 = func_0x0c1241d4(uRam0c108568,0x7cd);
  *(int *)(param_4 + 0x70) = unaff_r4;
  if (iVar1 != 0) {
    func_0x0c13904c();
    return 0;
  }
  iVar1 = func_0x0c1241d4(uRam0c108588,0x767,0);
  *(int *)(param_4 + 0x70) = unaff_r4;
  if (*(int *)(iVar1 + 0x14) != 0) {
    func_0x0c13904c();
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return 0;
  }
  uVar3 = func_0x0c1241d4(uRam0c1085ac,0x620,0);
  *(int *)(param_4 + 0x70) = iVar1;
  iVar1 = *(int *)((int)uVar3 + 0x14);
  if (iVar1 == 0) {
    func_0x0c1241d4(uRam0c1085f4,0x6c8,0);
  }
  else {
    iVar2 = func_0x0c139090(0x10c);
    if (iVar2 != 0) {
      func_0x0c4c8e04(iVar2,iVar1,0x10c);
      *(int *)((int)((ulonglong)uVar3 >> 0x20) + 0x14) = iVar2;
      return 0;
    }
  }
  func_0x0c130d74(3,uRam0c1085fc,uRam0c1085f8);
  return 0xfffffff4;
}

