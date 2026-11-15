/* adapter_on_le_disabled @ 0xc2fba12 */

undefined4 adapter_on_le_disabled(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c7575b4();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042f8(3);
  if (iVar2 != 0) {
    func_0x0c130d74(3,uRam0c2fba44,uRam0c2fba40,iVar1,in_r3);
  }
  return 1;
}

