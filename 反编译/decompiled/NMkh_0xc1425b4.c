/* NMkh @ 0xc1425b4 */

int NMkh(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r5;
  uint uVar5;
  
  if (param_4 + -7 <= unaff_r5) {
    return param_1;
  }
  *(int *)(unaff_r4 + 0x2c0) = unaff_r5 + 5;
  iVar2 = async_apply_pm_operation(*(undefined4 *)(unaff_r4 + 700),(unaff_r5 + 5) * 4);
  *(int *)(unaff_r4 + 700) = iVar2;
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = func_0x0c1241d4(uRam0c142604,0x66,0);
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (iVar2 != 0) {
    iVar4 = *(int *)(*piRam0c142660 + 8);
    if (iVar4 == 0) goto code_r0x0c142648;
    iVar2 = func_0x0c14250c(iVar4,iVar2);
    if (iVar2 < 0) {
      iVar4 = -iVar2;
      goto code_r0x0c142648;
    }
    iVar2 = func_0x0c130c04(*(undefined4 *)(*(int *)(iVar4 + 700) + iVar2 * 4),0x3d);
    if (iVar2 != 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5 & 0xff);
      }
      return iVar2 + 1;
    }
  }
  iVar4 = 0x16;
code_r0x0c142648:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar5 & 0xff);
  }
  piVar3 = (int *)func_0x0c124610();
  *piVar3 = iVar4;
  return 0;
}

