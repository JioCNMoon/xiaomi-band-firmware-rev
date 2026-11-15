/* Osmall @ 0xc7c5b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Osmall(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = _DAT_0c7c5b68;
  uVar1 = _DAT_0c7c5b64;
  func_0x0c7c3470(1,uRam0c7c5b6c,_DAT_0c7c5b64,0x3fb,_DAT_0c7c5b68,_DAT_0c7c5b64);
  iVar3 = func_0x0c7a1e98();
  if (iVar3 != 0) {
    func_0x0c13904c();
    return;
  }
  func_0x0c7c3494(3,uRam0c7c5b70,uVar1,0x3fe,uVar2,uVar1);
  return;
}

