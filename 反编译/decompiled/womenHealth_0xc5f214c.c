/* womenHealth @ 0xc5f214c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 womenHealth(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int unaff_r5;
  
  uVar1 = _DAT_0c5f2194;
  iVar2 = _DAT_0c5f2190;
  if (param_3 == 0) {
    uVar3 = 1;
  }
  else {
    if ((param_4 != 0x46) || (*(char *)(unaff_r5 + 1) != '\0')) goto code_r0x0c5f2172;
    uVar3 = 2;
  }
  *(undefined1 *)(_DAT_0c5f2190 + 0xd) = uVar3;
  iVar2 = func_0x0c5f7b0c(uVar1,iVar2,0x40);
  if (iVar2 == 0) {
    func_0x0c5ed2f0(uRam0c5f2198);
    return 1;
  }
code_r0x0c5f2172:
  func_0x0c5ed2f0(uRam0c5f219c);
  return 1;
}

