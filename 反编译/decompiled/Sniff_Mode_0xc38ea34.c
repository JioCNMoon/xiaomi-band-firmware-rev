/* Sniff_Mode @ 0xc38ea34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Sniff_Mode(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r5;
  
  func_0x0c130d74(6,_DAT_0c38ea80,_DAT_0c38ea74,_DAT_0c38ea70);
  iVar2 = func_0x0c367470(unaff_r5 + 0x4c,unaff_r5 + 0x718,0x1f);
  if (iVar2 != 0x1f) {
    puVar1 = (undefined4 *)func_0x0c124610();
    func_0x0c130750(*puVar1);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38ea7c,_DAT_0c38ea74,_DAT_0c38ea70);
    return;
  }
  return;
}

