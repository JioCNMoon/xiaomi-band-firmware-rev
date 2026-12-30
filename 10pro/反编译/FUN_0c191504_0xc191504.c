// FUN_0c191504 @ 0xc191504  (thumb)

int FUN_0c191504(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = FUN_0c18470c(param_1,0x22);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(iVar1 + 0x84) == 0) {
      iVar4 = iVar1 + 0x44;
      iVar2 = FUN_0c187b38(iVar1,0x11,iVar4,0x11,0x800000);
      func_0x0c4c8980(iVar4,0,0x44);
      uVar3 = *(uint *)(iVar1 + 0x40);
      *(uint *)(iVar1 + 0x40) = uVar3 & 0x1ff;
      *(uint *)(iVar1 + 0x44) = (uVar3 >> 9) + iVar2 * 0x800000;
      FUN_0c187ab8(iVar1,iVar1,iVar4,0x11);
      *(undefined4 *)(iVar1 + 0x44) = 0;
      return 0;
    }
    iVar1 = -0x4f80;
  }
  return iVar1;
}


