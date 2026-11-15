/* ENT_SUBSTITUTE @ 0xc4cc270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ENT_SUBSTITUTE(void)

{
  ushort uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r5;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  
  uRam0000000d = 0xd;
  uVar1 = (ushort)((uint)_DAT_0c4cc4a4 >> 0x11);
  uRam00000011 = unaff_r5;
  *(ushort *)(_DAT_0c4cc4a4 + 6) = uVar1;
  *(ushort *)(unaff_r6 + 6) = uVar1;
  piVar2 = piRam0c4cc420;
  *piRam0c4cc420 = (int)&stack0x00000090;
  piVar2[1] = (int)piVar2;
  piVar2[2] = unaff_r7;
  iVar6 = iRam0c4cc2c0 + 200;
  iVar4 = iRam0c4cc2c0;
  do {
    uVar3 = func_0x0c125c8c(*(undefined4 *)(iVar4 + 4));
    *(undefined4 *)(iVar4 + 8) = uVar3;
    uVar3 = func_0x0c125c8c(*(undefined4 *)(iVar4 + 0xc));
    iVar5 = iVar4 + 0x14;
    *(undefined4 *)(iVar4 + 0x10) = uVar3;
    iVar4 = iVar5;
  } while (iVar5 != iVar6);
  return;
}

