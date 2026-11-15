/* flex_track_place @ 0xc7e17e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * flex_track_place(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r6;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000008 = _DAT_0c7e1820;
  uStack0000000c = _DAT_0c7e181c;
  uStack00000004 = _DAT_0c7e1824;
  uVar4 = 0x4f;
  uStack00000000 = _DAT_0c7e1828;
  func_0x0c8547b0(3,uRam0c7e182c,uRam0c7e1814);
  func_0x0c1241d4(uRam0c7e1830,0x4f);
  uVar3 = (uint)(unaff_r6 >> 0xe) >> 0x12;
  *(uint *)(*(byte *)(~uVar4 + 0x1c) + 0xc) = (uint)*(byte *)(uVar3 + 0x1d);
  piVar2 = (int *)(uint)*(byte *)(uVar3 + 0x1e);
  func_0x0c7ef420();
  iVar1 = iRam0c7e1850;
  piVar2[0x10] = 0;
  *piVar2 = iVar1;
  piVar2[2] = iVar1 + 0x58;
  return piVar2;
}

