/* Rl @ 0xc0e2646 */

int Rl(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c139110();
  uVar1 = uRam0c0e2684;
  if (iVar2 == 0) {
    iVar2 = -0xc;
  }
  else {
    *(undefined4 *)(iVar2 + 0xc) = uRam0c0e2680;
    iVar3 = func_0x0c0e2880(iVar2,uVar1,8);
    if (iVar3 < 0) {
      func_0x0c13904c(iVar2);
      func_0x0c130d74(3,uRam0c0e268c,uRam0c0e2688);
      return iVar3;
    }
    iVar2 = 0;
  }
  return iVar2;
}

