/* JC @ 0xc023ec0 */

uint JC(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int unaff_r6;
  
  func_0x0c029560(0x29,param_3);
  uVar3 = func_0x0c028d3c();
  do {
    iVar4 = func_0x0c0291f0(0);
  } while (iVar4 == 0);
  iVar4 = 0;
  *(uint *)(iRam0c023f10 + 0xac) = *(uint *)(iRam0c023f10 + 0xac) | 0x200;
  do {
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + 1;
    func_0x0c0238d4(*(undefined1 *)(unaff_r6 + iVar1),0);
  } while (iVar4 != 6);
  func_0x0c029204(0);
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar3 & 0xff);
  }
  return uVar3 & 0xff;
}

