// FUN_0ca7eefc @ 0xca7eefc  (thumb)

int FUN_0ca7eefc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = FUN_0ca717a4(param_1,0x22);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0x84) == 0) {
      iVar4 = iVar1 + 0x44;
      iVar2 = FUN_0ca74ad0(iVar1,0x11,iVar4,0x11,0x800000);
      func_0x0cbbb510(iVar4,0,0x44);
      uVar3 = *(uint *)(iVar1 + 0x40);
      *(uint *)(iVar1 + 0x40) = uVar3 & 0x1ff;
      *(uint *)(iVar1 + 0x44) = (uVar3 >> 9) + iVar2 * 0x800000;
      FUN_0ca74a50(iVar1,iVar1,iVar4,0x11);
      *(undefined4 *)(iVar1 + 0x44) = 0;
      return 0;
    }
    iVar1 = -0x4f80;
  }
  return iVar1;
}


