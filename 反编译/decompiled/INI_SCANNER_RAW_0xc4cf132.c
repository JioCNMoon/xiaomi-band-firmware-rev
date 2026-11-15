/* INI_SCANNER_RAW @ 0xc4cf132 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void INI_SCANNER_RAW(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_r4;
  
  func_0x0c130d74(param_1,_DAT_0c4cf16c,_DAT_0c4cf168);
  piVar1 = piRam0c4cf170;
  func_0x0c130d74(6,uRam0c4cf174,_DAT_0c4cf168,uRam0c4cf164);
  func_0x0c4c8d2c(uRam0c4cf178,0);
  piVar2 = piRam0c4cf180;
  iVar3 = *piVar1;
  *piRam0c4cf17c = unaff_r4;
  *piVar2 = unaff_r4;
  if (iVar3 != 0) {
    func_0x0c13904c();
    *piVar1 = unaff_r4;
  }
  return;
}

