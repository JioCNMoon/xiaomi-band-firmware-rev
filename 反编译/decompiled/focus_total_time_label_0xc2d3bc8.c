/* focus_total_time_label @ 0xc2d3bc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int focus_total_time_label(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r10;
  
  func_0x0c144f5c(0x3c);
  iVar4 = func_0x0c2d09e8(_DAT_0c2d3c14,0xc);
  if (iVar4 == 0) {
    return -1;
  }
  unaff_r4[7] = iVar4;
  iVar4 = func_0x0c110aec();
  if (iVar4 < 0) {
    iVar5 = -2;
  }
  else {
    if ((int *)unaff_r4[7] == (int *)0x0) {
      iVar5 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      *(int *)unaff_r4[7] = iVar4;
      iVar5 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r4[7] + 4) = unaff_r10;
    }
    if (iVar5 != 0) {
      func_0x0c112498();
    }
    uVar3 = func_0x0c10f030(iVar4,1,0);
    func_0x0c10f030(iVar4,8,uVar3 | 1);
    iVar2 = iRam0c2d3c18;
    unaff_r4[2] = iVar4;
    unaff_r4[3] = 0xffffffff;
    unaff_r4[8] = 0;
    unaff_r4[9] = unaff_r6;
    *(undefined4 *)(iVar2 + 0x3c) = 4;
    func_0x0c129b70(iVar2 + 0x20);
    iVar5 = func_0x0c2d378c();
    if (iVar5 == 0) {
      *(undefined4 *)(iVar2 + 0x3c) = 4;
      func_0x0c144f5c(iVar2 + 0x20);
      uVar1 = uRam0c2d3c10;
      unaff_r4[5] = 0;
      *unaff_r4 = uVar1;
      return 0;
    }
    func_0x0c0f9e9c(iVar4);
    *(undefined4 *)(iVar2 + 0x3c) = 4;
    func_0x0c144f5c(iVar2 + 0x20);
    unaff_r4[5] = 0;
  }
  func_0x0c2d1fe8(_DAT_0c2d3c14,unaff_r4[7]);
  return iVar5;
}

