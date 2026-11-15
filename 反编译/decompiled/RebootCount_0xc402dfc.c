/* RebootCount @ 0xc402dfc */

void RebootCount(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r5;
  int *unaff_r7;
  
  func_0x0c130d74();
  func_0x0c130d74(6,uRam0c402db8,uRam0c402d8c,uRam0c402d88);
  if (*pcRam0c402d9c != '\0') {
    iVar5 = *unaff_r5;
    *pcRam0c402d9c = '\0';
    func_0x0c4027f4(iVar5);
  }
  iVar5 = func_0x0c4c8e44(uRam0c402d94);
  if (iVar5 != 0) {
    iVar5 = func_0x0c4c90a4(uRam0c402d94);
    if ((iVar5 != 0) && (iVar5 = func_0x0c4c8ca4(uRam0c402d94), iVar5 != 0)) {
      *unaff_r5 = iVar5;
      func_0x0c130d74(6,uRam0c402dac,uRam0c402d8c,uRam0c402da8);
      func_0x0c4c8984();
      iVar3 = iRam0c402db0;
      unaff_r7[4] = iRam0c402db4;
      unaff_r7[9] = 0;
      unaff_r7[10] = -0x80000000;
      unaff_r7[0xb] = 200;
      unaff_r7[0xc] = 200;
      *unaff_r7 = iVar5;
      unaff_r7[1] = iVar3;
      func_0x0c4c7d34();
      return;
    }
    func_0x0c130d74(3,uRam0c402dc0,uRam0c402d8c,uRam0c402de8);
  }
  uVar4 = uRam0c402dc0;
  uVar2 = uRam0c402da8;
  uVar1 = uRam0c402d8c;
  *unaff_r5 = 0;
  func_0x0c130d74(3,uVar4,uVar1,uVar2);
  return;
}

