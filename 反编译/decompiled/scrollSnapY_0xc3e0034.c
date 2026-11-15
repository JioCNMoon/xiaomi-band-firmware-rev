/* scrollSnapY @ 0xc3e0034 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollSnapY(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  
  uVar2 = func_0x0c360ef0(param_1,_DAT_0c3e007c,0,3);
  *unaff_r4 = uVar2;
  piVar1 = piRam0c3e0068;
  if (*piRam0c3e0068 < 0) {
    iVar3 = func_0x0c360ef0();
    *piVar1 = iVar3;
  }
  func_0x0c130d74(6,uRam0c3e0070,uRam0c3e006c);
  iVar3 = func_0x0c6e5250();
  if (iVar3 == 2) {
    func_0x0c130d74(6,uRam0c3e0084,uRam0c3e006c);
  }
  func_0x0c360e68();
  func_0x0c360e68();
  return;
}

