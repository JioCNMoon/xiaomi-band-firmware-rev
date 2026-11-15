/* steelblue @ 0xc5f08a4 */

int steelblue(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  
  do {
    if (param_1 != 0) {
      return param_1;
    }
  } while (unaff_r4 == 0xb6);
  *(int *)(unaff_r7 + param_4) = unaff_r4;
  if (unaff_r4 != 0xd4) {
    iVar1 = func_0x0c34477c();
    func_0x0c130d74(3,uRam0c5f08e8,iVar1);
    if (-1 < iVar1) {
      uVar2 = uRam0c5f08ec;
      if (iVar1 != 4) {
        uVar2 = uRam0c5f08f0;
      }
      func_0x0c5ed2f0(uVar2);
      func_0x0c5ed2f0(uRam0c5f08f4);
      return 1;
    }
    return 0;
  }
  func_0x0c5ed2f0();
  return 0xd4;
}

