/* haptic_timer_func @ 0xc61cf30 */

void haptic_timer_func(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  
  if (0x43 < param_3) {
    *(undefined4 *)(unaff_r4 + 0x60) = 0x43;
    func_0x0c612044();
    iVar1 = func_0x0c612360();
    iVar5 = *(int *)(*(int *)(iVar1 + 0x14) + 0xc);
    *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0xc) = 0;
    iVar4 = *(int *)(iVar1 + 0x60);
    *(uint *)(iVar1 + 0x60) = (uint)*(ushort *)(iVar1 + 8) + iVar4;
    if (iVar5 != 0) {
      do {
        iVar4 = *(int *)(iVar5 + 0xc);
        func_0x0c61891c(iVar1,iVar5,0x24);
        uVar3 = *(short *)(iVar1 + 8) - 1;
        *(ushort *)(iVar1 + 8) = uVar3;
        iVar5 = iVar4;
      } while (iVar4 != 0);
      iVar4 = *(int *)(iVar1 + 0x60) - (uint)uVar3;
    }
    *(int *)(iVar1 + 0x60) = iVar4;
    return;
  }
  iVar5 = func_0x0c6189f8();
  *(int *)(*(int *)(unaff_r4 + 0x14) + 0xc) = iVar5;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 8) = uVar2;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(short *)(unaff_r4 + 8) = *(short *)(unaff_r4 + 8) + 1;
  return;
}

