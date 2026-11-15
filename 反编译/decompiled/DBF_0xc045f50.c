/* DBF @ 0xc045f50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DBF(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r7;
  
  iVar1 = _DAT_0c046164 * 0x80000;
  func_0x0c04cd50(iVar1,param_2,_DAT_0c045fdc,_DAT_0c046164,_DAT_0c046164,unaff_r7 << 0x13);
  if (iVar1 == 0) {
    while (iVar1 = func_0x0c04cca0(iVar1), iVar1 != 0) {
      while (*(int *)(iVar1 + 0x2fc) != 0) {
        func_0x0c045714();
        iVar1 = func_0x0c04cca0(iVar1);
        if (iVar1 == 0) {
          return;
        }
      }
    }
  }
  else if (*(int *)(iVar1 + 0x2fc) != 0) {
    func_0x0c045714();
  }
  return;
}

