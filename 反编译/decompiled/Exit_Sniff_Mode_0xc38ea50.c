/* Exit_Sniff_Mode @ 0xc38ea50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Exit_Sniff_Mode(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = func_0x0c367470();
  if (iVar2 != 0x1f) {
    puVar1 = (undefined4 *)func_0x0c124610();
    func_0x0c130750(*puVar1);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38ea7c,_DAT_0c38ea74,_DAT_0c38ea70);
    return;
  }
  return;
}

