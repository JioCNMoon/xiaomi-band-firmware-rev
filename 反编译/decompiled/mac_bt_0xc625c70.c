/* mac_bt @ 0xc625c70 */

undefined4 mac_bt(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_r5;
  
  iVar1 = func_0x0c130864();
  iVar2 = func_0x0c4c8604();
  if (iVar1 != iVar2) {
    func_0x0c60b92c();
  }
  iVar1 = func_0x0c12ae20();
  *unaff_r5 = iVar1;
  if (iVar1 != 0) {
    return 1;
  }
  uVar3 = func_0x0c60c024();
  return uVar3;
}

