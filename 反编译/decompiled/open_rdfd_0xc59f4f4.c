/* open_rdfd @ 0xc59f4f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void open_rdfd(void)

{
  int iVar1;
  uint auStack_14 [2];
  
  iVar1 = *_DAT_0c59f534;
  if (iVar1 == 0) {
    func_0x0c130d74(4,uRam0c59f544,uRam0c59f540,uRam0c59f53c);
  }
  else {
    auStack_14[0] = (uint)*pbRam0c59f538;
    if (auStack_14[0] != 0) {
      *pbRam0c59f538 = 0;
      func_0x0c406b04(iVar1,auStack_14,1,3);
      return;
    }
  }
  return;
}

