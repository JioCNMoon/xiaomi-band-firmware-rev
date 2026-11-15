/* countryOrRegion @ 0xc2fbea0 */

int countryOrRegion(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r6;
  int unaff_r7;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  ushort uStack_14;
  undefined1 uStack_12;
  
  *(char *)(unaff_r6 + unaff_r7) = (char)param_1;
  if (param_1 != (undefined4 *)0x0) {
    uStack_12 = *(undefined1 *)((int)param_1 + 10);
    uStack_1c = *param_1;
    uStack_18 = param_1[1];
    uStack_14 = (ushort)((*(ushort *)(param_1 + 2) & 0xff) << 8) | *(ushort *)(param_1 + 2) >> 8;
    iVar1 = func_0x0c757988(&uStack_1c);
    if (iVar1 != 0) {
      iVar2 = func_0x0c3042f8(3);
      if (iVar2 != 0) {
        func_0x0c130d74(3,uRam0c2fbef0,uRam0c2fbeec,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}

