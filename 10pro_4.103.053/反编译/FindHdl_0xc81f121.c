// FindHdl @ 0xc81f121  (thumb)

/* WARNING: Possible PIC construction at 0x0c81f144: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c81f148) */
/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FindHdl(byte param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = _DAT_0c81f164;
  pbVar1 = _DAT_0c81f160;
  *_DAT_0c81f160 = param_1;
  func_0x0c81f03c(uVar3,pbVar1,1);
  iVar4 = _DAT_0c81f168 + (uint)*pbVar1 * 0x48;
  puVar2 = (undefined4 *)func_0x0ca57fd4(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *puVar2 = 0x3f;
    puVar2[1] = iVar4;
    puVar2[2] = 0;
    uVar3 = func_0x0c8f71f0();
    func_0x0ca57f88(puVar2);
  }
  return uVar3;
}


