// FUN_0c2b48ec @ 0xc2b48ec  (thumb)

int FUN_0c2b48ec(uint param_1)

{
  int iVar1;
  
  iVar1 = param_1 << 1;
  if (uRam200c919c < param_1) {
    if (iRam200c9198 != 0) {
      FUN_0c070790();
      iRam200c9198 = 0;
    }
    uRam200c919c = param_1;
    iRam200c9198 = FUN_0c071170(iVar1);
    func_0x0c4349c0(iRam200c9198,0,iVar1);
  }
  return iVar1;
}


