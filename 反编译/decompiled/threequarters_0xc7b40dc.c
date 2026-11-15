/* threequarters @ 0xc7b40dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void threequarters(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = _DAT_0c7b411c;
  func_0x0c7b3e7c(1,_DAT_0c7b4124,_DAT_0c7b411c,0x47,_DAT_0c7b4120,_DAT_0c7b411c);
  uVar2 = func_0x0c7a2880();
  iVar3 = func_0x0c7a259c(uVar2,uRam0c7b4128);
  if (iVar3 == 0) {
    func_0x0c7b3e50(2,uRam0c7b412c,uVar1,0x4b);
  }
  else if (*(code **)(iVar3 + 4) != (code *)0x0) {
    (**(code **)(iVar3 + 4))();
  }
  return;
}

