// onmodechanged @ 0xc61717d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onmodechanged(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = _DAT_0c617208;
  if ((param_1 == 0) || (*(char **)(param_1 + 8) == (char *)0x0)) {
    return;
  }
  cVar1 = **(char **)(param_1 + 8);
  func_0x0ca4ef40(6,0,_DAT_0c617210,_DAT_0c61720c,_DAT_0c617208,cVar1);
  if (cVar1 != '\x04') {
    return;
  }
  iVar3 = func_0x0c54c764(_DAT_0c617214,0);
  uVar4 = (uint)(iVar3 != 0);
  func_0x0ca4ef40(6,0,_DAT_0c617218,_DAT_0c61720c,uVar2,uVar4);
  if (iVar3 != 0) {
    func_0x0cb1c184();
    uVar4 = func_0x0cb23acc();
    func_0x0ca4ef40(6,0,_DAT_0c617228,_DAT_0c61720c,uVar2,uVar4);
  }
  func_0x0c616208(_DAT_0c61721c);
  func_0x0c616208(_DAT_0c617220);
  func_0x0ca4ef40(6,0,_DAT_0c617224,_DAT_0c61720c,uVar2,uVar4);
  return;
}


