/* YV24 @ 0xc9e5c60 */

/* WARNING: Removing unreachable block (ram,0x0c9e5c98) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 YV24(void)

{
  int extraout_r1;
  undefined4 extraout_r1_00;
  int iVar1;
  int in_r3;
  uint unaff_r5;
  undefined4 uVar2;
  int iStack_10;
  
  func_0x0c1241d4(_DAT_0c9e5c74,0x62,0);
  iStack_10 = in_r3;
  if (cRam00000014 != '\x03') {
    iVar1 = 0;
    uVar2 = 0xc9e5cad;
    func_0x0c1241d4(uRam0c9e5cac,0x93);
    uVar2 = func_0x0c9e5668(*(undefined4 *)(iVar1 + 0x28),0,extraout_r1_00,iVar1,&iStack_10,uVar2);
    return uVar2;
  }
  func_0x0c9e56cc(uRam0000003c,*(undefined2 *)(extraout_r1 + in_r3),unaff_r5 >> 0x12);
  if (iRam00000034 != 0) {
    func_0x0c13904c();
  }
  return 0;
}

