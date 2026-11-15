/* cacheimg @ 0xc1660ea */

/* WARNING: Removing unreachable block (ram,0x0c16606e) */
/* WARNING: Removing unreachable block (ram,0x0c166080) */
/* WARNING: Removing unreachable block (ram,0x0c1660be) */
/* WARNING: Removing unreachable block (ram,0x0c1660d0) */
/* WARNING: Removing unreachable block (ram,0x0c1660de) */
/* WARNING: Removing unreachable block (ram,0x0c16608e) */
/* WARNING: Removing unreachable block (ram,0x0c1660a4) */

undefined4 cacheimg(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r4;
  int unaff_r7;
  bool in_CY;
  
  iVar2 = iRam0c1660e8;
  if (in_CY) {
    return 0;
  }
  uVar1 = *(undefined2 *)(unaff_r7 + 0x32);
  if (0xcb < unaff_r4) {
    uVar3 = func_0x0c130d74(2,uRam0c1660ec,0,*(undefined4 *)(param_2 + 0xc),
                            *(undefined4 *)(iRam0c1660e8 + 0x154),
                            *(undefined4 *)(iRam0c1660e8 + 0x158));
    *(undefined1 *)(iVar2 + 0x150) = 0;
    *(undefined1 *)(iVar2 + 0x151) = 0;
    return uVar3;
  }
  *(char *)(iRam0c166120 + 0x151) = (char)param_3;
  func_0x0c130d74(2,uRam0c166124,param_3,param_2,uVar1);
  if (param_3 == 0) {
    func_0x0c4c9594(0);
    func_0x0c165fbc(0,1);
  }
  return 0;
}

